#include <iostream>
#include <string>
using namespace std;

/**
 * Super Smash Bros themed console application.
 * This program prompts three players to enter their name and choose a fighter.
 * It then displays each player's selection and finally announces the start of the fight.
 */

int main() {
    // Variables to store player name and chosen fighter
    string nameInput, questInput;
    // Array to hold the chosen fighters for all three players
    string results[3];

    cout << "=== Super Smash Bros Character Select ===" << endl;

    // Loop to prompt each player for their name and fighter choice
    for (int i = 1; i <= 3; i++) {
        cout << "\n";
        cout << "Player " << i << ", enter your name: ";
        getline(cin, nameInput);

        cout << "Player " << i << ", choose your fighter: ";
        getline(cin, questInput);

        // Store the chosen fighter in the results array for later summary
        results[i-1] = questInput;

        // Immediately display the player's selection
        cout << nameInput << " has chosen: " << questInput << endl;
    }

    // Output a summary of all players' chosen fighters
    cout << "\n=== Final Character Select ===" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Player " << (i+1) << ": " << results[i] << endl;
    }

    // Announce the start of the fight round
    cout << "\nRound 1......FIGHT!" << endl;
    return 0;
}