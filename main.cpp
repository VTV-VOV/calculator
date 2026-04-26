#include <iostream>
#include <limits>
#include "Calculator.h"
using namespace std;

void displayMenu() {
    cout << "\n--- C++ Calculator ---\n";
    cout << "1. Addition (+)\n";
    cout << "2. Subtraction (-)\n";
    cout << "3. Multiplication (*)\n";
    cout << "4. Division (/)\n";
    cout << "5. Exit\n";
    cout << "Select an option: ";
}

double getValidatedNumber(const string& prompt) {
    double num;
    while (true) {
        cout << prompt;
        if (cin >> num) {
            return num;
        }
        cout << "Invalid input. Please enter a numeric value.\n";
        cin.clear();
        cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
    }
}

int main() {
    Calculator calc;
    int choice;
    bool running = true;

    while (running) {
        displayMenu();

        if (!(std::cin >> choice)) {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (choice == 5) {
            cout << "Exiting calculator. Goodbye!\n";
            break;
        }

        if (choice < 1 || choice > 4) {
            cout << "Invalid choice. Please select between 1 and 5.\n";
            continue;
        }

        double num1 = getValidatedNumber("Enter first number: ");
        double num2 = getValidatedNumber("Enter second number: ");

        try {
            switch (choice) {
                case 1:
                    cout << "Result: " << num1 << " + " << num2 << " = " << calc.add(num1, num2) << "\n";
                    break;
                case 2:
                    cout << "Result: " << num1 << " - " << num2 << " = " << calc.subtract(num1, num2) << "\n";
                    break;
                case 3:
                    cout << "Result: " << num1 << " * " << num2 << " = " << calc.multiply(num1, num2) << "\n";
                    break;
                case 4:
                    cout << "Result: " << num1 << " / " << num2 << " = " << calc.divide(num1, num2) << "\n";
                    break;
                default:
                    break;
            }
        } catch (const exception& e) {
            cerr << "Error: " << e.what() << "\n";
        }
    }

    return 0;
}
