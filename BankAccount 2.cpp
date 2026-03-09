#include <iostream>
#include <string>
using namespace std;
class BankAccount {
private:
int AccNo;
string AccHolder;
float Balance;
public:
// Constructor uses 'this' pointer to differentiate member variables from parameters
BankAccount(int accNo, string accHolder, float initialBalance) {
this->AccNo = accNo;
this->AccHolder = accHolder;
this->Balance = initialBalance;
}
// method to deposit money
void deposit(float amount) {
Balance += amount;
cout << "Deposited:$" << amount << endl;
}
// method to withdraw money
void withdraw(float amount) { // Parameter renamed to 'amount' for consistency
if (amount > Balance) {
cout << "Insufficient balance for withdrawal !" << endl;
} else {
Balance -= amount;
cout << "Withdrawn: $" << amount << endl;
}
}
// method to display account details
void displayAccount() {
cout << "AccNo:" << AccNo << endl;
cout << "AccHolder:" << AccHolder << endl;
cout << "Balance:$" << Balance << endl;
cout << "........................." << endl;
}
};
int main() {
// creating 2 BankAccount object
BankAccount acc1(101, "John", 5000.0);
BankAccount acc2(102, "Erick", 10000.0);
cout << "Initial account details" << endl;
acc1.displayAccount();
acc2.displayAccount();
// perform one deposit on acc1
acc1.deposit(1000.0);
// perform one withdrawal on acc1
acc1.withdraw(2000.0);
cout << "\nUpdated account details;" << endl;
acc1.displayAccount();
acc2.displayAccount();
return 0;
}