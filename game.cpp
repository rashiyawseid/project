#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int user, computer;
    char choice;

    srand(time(0));

    do {
        cout << "\n1 = Rock, 2 = Paper, 3 = Scissors\n";
        cout << "Enter your choice: ";
        cin >> user;

        computer = rand() % 3 + 1;

        cout << "Computer chose: " << computer << endl;

        if (user == computer)
            cout << "Draw!\n";
        else if ((user == 1 && computer == 3) ||
                 (user == 2 && computer == 1) ||
                 (user == 3 && computer == 2))
            cout << "You win!\n";
        else
            cout << "You lose!\n";

        cout << "Continue? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Game ended.\n";
    return 0;
}
