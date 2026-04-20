// Days in month.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{

    {
        //Menu choices
        int radius;
        int width;
        int base;
        int height;
        const int circle_area = 1,
            rectangle_area = 2,
            triangle_area = 3,
            quit_area = 4;
        double area;
        int select = 0;
        cout << "\t\Calculate the area menu\n\n"
            << "1. Area of a Circle\n"
            << "2. Area of a rectangle\n"
            << "3. Area of a Triangle\n"
            << "4. Quit\n"
            << "Enter Your Choice Here: ";
        //Set Output
        cout << fixed << showpoint << setprecision(2);
        cin >> select;
        switch (select) {
        case 1:
            cout << "What is the Radius of the circle? ";
            cin >> radius;
            select, area = 3.14 * radius;
            cout << "The area of the circle is: " << area << endl;
            break;
        case 2:
            cout << "What is the width of the rectangle? ";
            cin >> width;
            cout << "What is the height of the rectangle? ";
            cin >> height;
            select, area = width * height;
            cout << "The are of the rectangle is: " << area << endl;
            break;
        case 3:
            cout << "What is the base of the triangle? ";
            cin >> base;
            cout << "What is the height of the triangle? ";
            cin >> height;
            select, area = 0.5 * base * height;
            cout << "The area of the triangle is: " << area << endl;
            break;
        case 4:
            cout << "Program ending.\n";
            break;

        }

    }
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