#include <iostream>
using namespace std;

int main() {
    double amount, rate;
    int years;

    cout << "Loan amount: $";
    cin >> amount;
    cout << "Annual interest rate (%): ";
    cin >> rate;
    cout << "Years: ";
    cin >> years;

    double total = amount + (amount * rate * years) / 100.0;
    cout << "Total repayment: $" << total << endl;
    return 0;
}
