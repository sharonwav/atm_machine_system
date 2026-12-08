#include <iostream>
#include <string>
using namespace std;


int verified, is_end, qty, destination_index, user_acc;
string destination_account;
char option, option_menu, withdraw_amount, deposit_amount;
double deposit_total;
double destination_balance;
double value;
bool valid, found, cancelled;
int i;
int j;
int input_pin;
string input_account_number;


class Account {
    private:
        string account_number;
        int pin;
        double balance_amount;
    
    public: 
        Account(string an, int p, double ba) {
            account_number = an;
            pin = p;
            balance_amount = ba;
        }

        string getAccountNumber() {
            return account_number;
        }

        int getPIN() {
            return pin;
        }

        double getBalanceAmount() {
            return balance_amount;
        }

        void setBalanceAmount(double new_balance_amount) {
            double new_balance;
            balance_amount = new_balance;
        }

        void accountValidation(Account account[], string input_account_number, int input_pin) {
            valid = false;
            found = false;

            do {
                cout << "Please enter your account number" << endl;
                cin >> input_account_number;

                for (i=0; i<3; i++) {
                    if (input_account_number == account[i].getAccountNumber()) {
                        cout << "Please wait" << endl;
                        found = true;
                        user_acc = i;

                        do {
                            cout << "Please enter your PIN" << endl;
                            cin >> input_pin;

                            if (input_pin == account[user_acc].getPIN()) {
                                cout << "Please wait" << endl;
                                valid = true;
                                cout << "Processing.." << endl;
                            } else {
                                cout << "Invalid PIN" << endl;
                                cout << "Please try again" << endl;
                            }
                        } while (valid == false);
                    } 
                }

                if (found == false) {
                    cout << "Account not valid" << endl;
                }

            } while (found == false);
        }

        void withdraw(double balance, double value) {
            is_end = 0;

            if (value > balance) {
                cout << "Insufficient balance" << endl;
            } else {
                cout << "Please wait.. Processing" << endl;
                balance -= value;
                cout << "Your balance now is Rp " << balance << endl;
                cout << "Please take your card. Transaction is being processed." << endl;
                cout << "Please take your cash" << endl;
                cout << "Thank you" << endl;
                is_end = 1;
            }
        }

        void deposit(double balance, double value, string account_number) {
            is_end = 0;

            deposit_total = qty * value;
            cout << "Please wait.. Processing" << endl;

            balance += deposit_total;
            setBalanceAmount(balance);

            cout << "Successful" << endl;
            cout << account_number << endl;
            cout << "Your balance amount is Rp " << balance << endl;
            cout << "Please take your card" << endl;
            cout << "Thank you" << endl;
            is_end = 1;
        }

        void transfer(Account account[], double balance, double value, string account_number) {
            is_end = 0;

            cout << "TRANSFER FROM " << account_number << " TO " << account[destination_index].getAccountNumber() << endl;
            cout << "Enter transfer amount" << endl;
            cin >> value;

            if (value > balance) {
                cout << "Insufficient balance" << endl;
            } else {
                balance -= value;
                setBalanceAmount(balance);

                cout << "Please wait.. Processing" << endl;
                destination_balance = account[destination_index].getBalanceAmount();
                destination_balance += value;
                account[destination_index].setBalanceAmount(destination_balance);

                cout << "Transfer Success" << endl;
                cout << "Please take your card" << endl;
                cout << "Thank you" << endl;
                is_end = 1;
            }
        }
};

void transactionCancelled(char option) {
    cancelled = false;

    do {
        cout << "Are you sure you want to cancel?" << endl;
        cout << "YES (y)" << endl;
        cout << "NO (n)" << endl;
        cin >> option;

        if (option == 'y') {
            cout << "Transaction is cancelled" << endl;
            cancelled = true;
        } else if (option == 'n') {
            cout << "" << endl;
        } else {
            cout << "Invalid" << endl;
        }
    } while (option != 'y' && option != 'n');
};

void menu() {
    cout << "What would you like to do?" << endl;
    cout << "(1) WITHDRAW" << endl;
    cout << "(2) DEPOSIT" << endl;
    cout << "(3) TRANSFER" << endl;
    cout << "(c) CANCEL" << endl;
}

void withdrawMenu() {
    cout << "Please choose the amount to withdraw" << endl;
    cout << "(1) Rp 50.000" << endl;
    cout << "(2) Rp 100.000" << endl;
    cout << "(3) Rp 500.000" << endl;
    cout << "(4) Rp 1.000.000" << endl;
    cout << "(c) CANCEL" << endl;
}

void depositMenu() {
    cout << "Choose the deposit amount" << endl;
    cout << "(1) Rp 50.000" << endl;
    cout << "(2) Rp 100.000" << endl;
    cout << "(c) CANCEL" << endl;
}



int main() {
    Account account[3] = {
        Account("394800229182", 302015, 50000),
        Account("200391428573", 632629, 1000000),
        Account("990218592844", 102203, 200000)
    };



    //Start
    cout << "=== ATM MACHINE ===" << endl;

    //berhasil
    account[i].accountValidation(
        account,
        input_account_number, 
        input_pin
    );

    // berhasil
    cout << account[user_acc].getAccountNumber() << endl;

    do {
        menu();
        cin >> option_menu;

        switch (option_menu) {
            case '1': 
                do {
                    withdrawMenu();
                    cin >> withdraw_amount;

                    switch (withdraw_amount) {
                        case '1' :
                            account[user_acc].withdraw(
                                account[user_acc].getBalanceAmount(),
                                50000
                            );
                            break;
                        case '2' :
                            account[user_acc].withdraw(
                                account[user_acc].getBalanceAmount(),
                                100000
                            );
                            break;
                        case '3' :
                            account[user_acc].withdraw(
                                account[user_acc].getBalanceAmount(),
                                500000
                            );
                            break;
                        case '4' :
                            account[user_acc].withdraw(
                                account[user_acc].getBalanceAmount(),
                                1000000
                            );
                            break;
                        case 'c' :
                            transactionCancelled(
                                option
                            );  
                            break;    
                    }
                } while (is_end != 1 && cancelled != true);
            break;
            
            case '2':
                do {
                    depositMenu();
                    cin >> deposit_amount;

                    switch (deposit_amount) {
                        case '1':
                            qty = 0;
                            deposit_total = 0;

                            cout << "Rp 50.000" << endl;
                            cout << "Qty : " << endl;
                            cin >> qty;

                            account[user_acc].deposit(
                                account[user_acc].getBalanceAmount(),
                                50000,
                                account[user_acc].getAccountNumber()
                            );
                            break;
                        case '2':
                            qty = 0;
                            deposit_total = 0;

                            cout << "Rp 100.000" << endl;
                            cout << "Qty : " << endl;
                            cin >> qty;

                            account[user_acc].deposit(
                                account[user_acc].getBalanceAmount(),
                                100000,
                                account[user_acc].getAccountNumber()
                            );
                            break;
                        case 'c' :
                            transactionCancelled(
                                option
                            );  
                            break; 
                    }
                } while (is_end != 1 && cancelled != true);
            break;
            
            case '3' :
                do {
                    cout << "Enter destination account number" << endl;
                    cout << "CANCEL (c)" << endl;
                    cin >> destination_account;

                    verified = 0;

                    if (destination_account == "c") {
                        transactionCancelled(
                            option
                        );
                    } else {
                        if (destination_account == account[user_acc].getAccountNumber()) {
                            cout << "Invalid" << endl;
                        } else {
                            for (j=0; j<3; j++) {
                                if (destination_account == account[j].getAccountNumber()) {
                                    verified = 1;
                                    destination_index = j;
                                }
                            }

                            if (verified == 0) {
                                cout << "Invalid Account" << endl;
                                cout << "Please try again" << endl;
                            }
                        }
                    }

                } while (verified != 1 && cancelled != true);

                if (cancelled == false) {
                    account[user_acc].transfer(
                        account,
                        account[user_acc].getBalanceAmount(),
                        value,
                        account[user_acc].getAccountNumber()
                    );
                } else {
                    cout << "Transaction is cancelled" << endl;
                    cout << "Please take your card" << endl;
                }
                break;
            
            case 'c' :
                transactionCancelled(
                    option
                );  
                break; 
            
            default :
                cout << "" << endl;
                break;
        };
    } while (is_end != 1);

    // cout << "sampai sini berhasil " << endl;

    return 0;
}       