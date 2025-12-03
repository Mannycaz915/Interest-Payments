// Emmanuel Cazeau
// Project1/ejc0065_Emmanuel_Cazeau.cpp
//  I looked up on ChatGPT how to use cin.fail
//  I asked ChatGPT to provide me the math to do the code
//  I asked chat to help me with adding the dollar signs on the chart
//  My output was not uniform when I ran it I asked ChatGPT on how to move it more uniform (setw())
// I watched brocode on youtube to teach me of some of the basics of coding in C++
// How to compile: g++ -std=c++11 -o Interest Interest.cpp
// How to run code: ./Interest
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{

    double LoanAmount;
    double InterestRate;
    double MonthlyPayments;
    double balance;
    double payment;
    double rate;
    double principal;
    int month;

    cout << "Loan Amount: ";
    cin >> LoanAmount;

    if (cin.fail() || LoanAmount < 0)
    {
        cout << "Invalid Loan Amount";
        return 0;
    }

    cout << "Interest Rate (\% per year): ";
    cin >> InterestRate;

    if (cin.fail() || InterestRate < 0)
    {
        cout << "Invalid Interest Rate";
        return 0;
    }

    cout << "Monthly Payments: ";
    cin >> MonthlyPayments;

    if (cin.fail() || MonthlyPayments < 0)
    {
        cout << "Invalid Monthly Payments";
        return 0;
    }

    rate = InterestRate / 12 / 100;

    balance = LoanAmount;
    month = 0;
    double totalInterest = 0;
    double Interest = InterestRate;

    cout << fixed << setprecision(2);

    cout << "**********************************************************" << endl;
    cout << "Amortization Table" << endl;
    cout << "**********************************************************" << endl;
    cout << left << setw(8) << "Month"
         << setw(12) << "Balance"
         << setw(10) << "Payment"
         << setw(8) << "Rate"
         << setw(12) << "Interest"
         << setw(12) << "Principal" << endl;

    cout << left << setw(8) << month
         << "$" << setw(11) << balance
         << setw(10) << "N/A"
         << setw(8) << "N/A"
         << setw(12) << "N/A"
         << setw(12) << "N/A" << endl;

    while (balance > 0)
    {
        Interest = balance * rate;

        if (MonthlyPayments <= Interest)
        {
            cout << "Insufficient payment";
            return 0;
        }

        payment = MonthlyPayments;
        principal = payment - Interest;

        if (payment > balance + Interest)
        {
            payment = balance + Interest;
            principal = balance;
        }

        balance -= principal;
        totalInterest += Interest;
        month++;

        cout << left << setw(8) << month
             << "$" << setw(11) << balance
             << "$" << setw(9) << payment
             << setw(7) << (rate * 100)
             << "$" << setw(11) << Interest
             << "$" << setw(11) << principal << endl;
    }

    cout << "**********************************************************" << endl;
    cout << "It takes " << month << " months to pay off the loan." << endl;
    cout << "Total interest paid is: $" << totalInterest << endl;

    return 0;
}