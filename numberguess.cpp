
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));   // Seed random number generator

    int number = rand() % 100 + 1;
    int guess;
    int attempts = 0;

    cout << "Welcome to Number Guessing Game!" << endl;
    cout << "Guess a number between 1 and 100" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > number)
            cout << "Too High!" << endl;
        else if (guess < number)
            cout << "Too Low!" << endl;
        else
            cout << "Correct! You guessed the number in "
                 << attempts << " attempts." << endl;

    } while (guess != number);

    return 0;
}
