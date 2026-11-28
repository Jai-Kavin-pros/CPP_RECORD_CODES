// File: main.cpp
import pipeline;

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    // Test Case 2: Floating-point instantiation (double)
    vector<double> data = {-2.5, 1.5, 0.0, 3.25, -0.1, 4.0};

    vector<double> result = processData(data);

    cout << "Original Data: ";
    for (double value : data)
    {
        cout << value << " ";
    }

    cout << "\nProcessed Data: ";
    for (double value : result)
    {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}