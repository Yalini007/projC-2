//Banking Management Systems
#include<iostream>
using namespace std;
class Bank{
    public:
    int bal=5000,amount,pin;
    string name;
    void createacc(string name,int pin)
    {
        this->name=name;
        this->pin=pin;
        cout << "Account Created Successfully!" << endl;
        cout << "Welcome " << name << endl;
    }
    bool verifyPin() {
        int cpin;
        cout << "Enter PIN: ";
        cin >> cpin;

        if (pin == cpin)
            return true;

        cout << "Incorrect PIN!" << endl;
        return false;
    }
    void deposit() {
        if (!verifyPin())
            return;

        cout << "Enter Amount to Deposit: ";
        cin >> amount;

        bal += amount;
        cout << "Balance = " << bal << endl;
    }

    void withdraw() {
        if (!verifyPin())
            return;

        cout << "Enter Amount to Withdraw: ";
        cin >> amount;

        if (amount > bal)
            cout << "Insufficient Balance" << endl;
        else {
            bal -= amount;
            cout << "Balance = " << bal << endl;
        }
    }

    void showBalance() {
        if (!verifyPin())
            return;

        cout << "Current Balance = " << bal << endl;
    }
};

int main()
{
    int choice;
    Bank b;
    string name;
    int pin;
    cout<<"Enter Name: ";
    cin>>name;
    cout<<"Enter Pin: ";
    cin>>pin;

    b.createacc(name,pin);

    while (1) {
        cout<<"==== Welcome to our Bank ====";
        cout<<"\n1. To Deposit";
        cout<<"\n2. To Withdraw";
        cout<<"\n3. To know Balance";
        cout<<"\n4. To Exit";
        cout<<"\nEnter your choice: ";
        cin>>choice;

        switch (choice) {
            case 1:
                b.deposit();
                break;

            case 2:
                b.withdraw();
                break;

            case 3:
                b.showBalance();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid Choice..Please provide any one of the above choices\n");
        }
    }
}