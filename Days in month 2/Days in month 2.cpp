// Days in month.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    double distance{};
    int weight{};
    double rate;
    int DistancePerMile = 500;
    distance >= 10 && distance <= 3000;
    weight <= 20;
    cout << "Please enter distance here: ";
    cin >> distance;
    cout << "Please enter weight of container here: ";
    cin >> weight;
    cout << "Please enter the rate here: ";
    cin >> rate;
    double ShippingCost = distance / DistancePerMile + rate;

    cout << fixed << showpoint << setprecision(2) << "The shipping cost is: " << ShippingCost << endl;
    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file