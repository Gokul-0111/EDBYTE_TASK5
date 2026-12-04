
#include <iostream>
#include <limits>
using namespace std;

class TrainingAccount {
    long long balance = 0;

public:
    bool deposit(long long amount) {
        if (amount <= 0)
            return false;

        balance += amount;
        return true;
    }

    bool withdraw(long long amount) {
        if (amount <= 0 || amount > balance)
            return false;

        balance -= amount;
        return true;
    }

    long long current() const {
        return balance;
    }
};

int main() {
    TrainingAccount account;

    cout << "Initial balance: " << account.current() << "\n";

    if (account.deposit(1000))
        cout << "Deposit of 1000 successful\n";

    if (account.withdraw(250))
        cout << "Withdrawal of 250 successful\n";

    if (!account.withdraw(2000))
        cout << "Withdrawal of 2000 refused: insufficient balance\n";

    if (!account.deposit(-1))
        cout << "Invalid deposit refused\n";

    cout << "Final balance in minor units: "
         << account.current() << "\n";

    return 0;
}
