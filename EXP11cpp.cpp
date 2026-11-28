#include <iostream>

using namespace std;

// Unit tags
struct Meter {};
struct Kilometer {};
struct Centimeter {};

// Distance class template
template <typename Unit>
class Distance
{
private:
    double value;

public:
    constexpr explicit Distance(double val) : value(val) {}
    constexpr double getValue() const { return value; }
};

// Conversion factor traits
template <typename From, typename To>
struct ConversionFactor;

template <> struct ConversionFactor<Meter, Meter> { static constexpr double value = 1.0; };
template <> struct ConversionFactor<Meter, Kilometer> { static constexpr double value = 0.001; };
template <> struct ConversionFactor<Meter, Centimeter> { static constexpr double value = 100.0; };

// Compile-time conversion function
template <typename To, typename From>
constexpr Distance<To> convert(Distance<From> d)
{
    return Distance<To>(d.getValue() * ConversionFactor<From, To>::value);
}

int main()
{
    // Test Case 2: Fractional value + compile-time evaluation check
    constexpr Distance<Meter> distance(2.5);

    constexpr auto km = convert<Kilometer>(distance);
    constexpr auto cm = convert<Centimeter>(distance);

    static_assert(km.getValue() == 0.0025, "Compile-time km conversion failed");
    static_assert(cm.getValue() == 250.0, "Compile-time cm conversion failed");

    cout << "Distance in Meters: "
         << distance.getValue() << " m" << endl;

    cout << "Distance in Kilometers: "
         << km.getValue() << " km" << endl;

    cout << "Distance in Centimeters: "
         << cm.getValue() << " cm" << endl;

    return 0;
}