/*
 * Name: Magda Hussein
 * Date: 01/18/2026
 * Program: Lab Activities - User Defined Functions
 * Assignment: Geometric Calculations with Function Overloading
 */
#include <iostream>
#include <iomanip>

using namespace std;
// use of constant variable
const double PI = 3.14159;

// Circle area calculation function
double calculateArea(const double radius) {
return PI * radius * radius;
}
// Rectangle area calculation function
double calculateArea(const double length, const double width) {
return length * width;
}
// Circle perimeter calculation function
double calculatePerimeter(const double radius) {
return 2 * PI * radius;
}
// Rectangle perimeter calculation function
double calculatePerimeter(const double length, const double width) {
return 2 * (length + width);
}

// Selection Menu
int menu() {
    int choice;
    cout << endl << " *** Make a choice to use geometry calculator ***" << endl;
    cout << "1. Area of a Circle" << endl;
    cout << "2. Perimeter of a Circle" << endl;
    cout << "3. Area of a Rectangle" << endl;
    cout << "4. Perimeter of a Rectangle" << endl;
    cout << "5. Quit" << endl;
    cout << "Enter your choice (1-5): ";
    // Data validation for the menu selection
    while (!(cin >> choice) || choice < 1 || choice > 5) {
    cin.clear();
    cin.ignore(100, '\n');
    cout << "Invalid input! Please enter a number between 1 and 5: ";
    }
    return choice;
    }
// Data validation to allow only positive value
    double getPositiveInput() {
        double value;
        cin >> value;
        while (value <= 0) {
        cin.clear();
        cin.ignore(100, '\n');
        cout << "This is not a positive number, enter a positive number: ";
        cin >> value;
        }
        return value;
        }

int main() {
    int choice;
    double radius, length, width;
    cout << fixed << setprecision(2);
    do {
    choice = menu();

        switch (choice) {                  // Use of switch statement
            case 1: {
                cout << "Enter the radius of the circle: ";
                radius = getPositiveInput();
                double area = calculateArea(radius);
                cout << "Area of circle with radius " << radius << " = " << area << endl;
                break;
            }
            case 2: {
                cout << "Enter the radius of the circle: ";
                radius = getPositiveInput();
                double perimeter = calculatePerimeter(radius);
                cout << "Perimeter of circle with radius " << radius << " = " << perimeter << endl;
                break;
            }
            case 3: {
                cout << "Enter the length of the rectangle: ";
                length = getPositiveInput();
                cout << "Enter the width of the rectangle: ";
                width = getPositiveInput();
                double area = calculateArea(length, width);
                cout << "Area of rectangle " << length << " x " << width << " = " << area << endl;
                break;
            }
            case 4: {
                cout << "Enter the length of the rectangle: ";
                length = getPositiveInput();
                cout << "Enter the width of the rectangle: ";
                width = getPositiveInput();
                double perimeter = calculatePerimeter(length, width);
                cout << "Perimeter of rectangle " << length << " by " << width << " = " << perimeter << endl;
                break;
            }
            case 5: {
                cout << "The program has ended!" << endl;
                break;
            }
            default:
                cout << "Invalid choice! Please try again." << endl;
                break;

        }
    } while (choice != 5);

    return 0;
}
















