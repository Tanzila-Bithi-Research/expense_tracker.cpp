#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    double totalBudget, expense, sum = 0;
    string category;
    
    cout << "--- Personal Expense Tracker ---" << endl;
    cout << "Enter your total budget for today: ";
    cin >> totalBudget;

    char addMore;
    do {
        cout << "Enter expense category (e.g., Food, Transport): ";
        cin >> category;
        cout << "Enter amount: ";
        cin >> expense;
        
        sum += expense;
        
        cout << "Add another expense? (y/n): ";
        cin >> addMore;
    } while (addMore == 'y' || addMore == 'Y');

    cout << "\n--- Expense Summary ---" << endl;
    cout << "Total Spent: " << sum << endl;
    cout << "Remaining Balance: " << (totalBudget - sum) << endl;

    if (sum > totalBudget) {
        cout << "Warning: You are over budget!" << endl;
    } else {
        cout << "Great! You are within your budget." << endl;
    }

    return 0;
}
