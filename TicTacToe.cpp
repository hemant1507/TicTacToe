#include <iostream>
using namespace std;

const int SIZE = 3;
char board[SIZE][SIZE];

void initBoard() {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            board[i][j] = '-';
}

void printBoard() {
    cout << "\n    1   2   3\n";
    for (int i = 0; i < SIZE; i++) {
        cout << i + 1 << " ";
        for (int j = 0; j < SIZE; j++) {
            cout << " " << board[i][j];
            if (j < SIZE - 1)
                cout << " |";
        }
        cout << "\n";
        if (i < SIZE - 1)
            cout << "   -----------\n";
    }
    cout << "\n";
}

bool checkWin(char player) {
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;

        if (board[0][i] == player && board[1][i] == player && board[2][i] == player)
            return true;
    }

    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;

    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;

    return false;
}

bool isBoardFull() {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            if (board[i][j] == '-')
                return false;

    return true;
}

int main() {
    initBoard();

    int currentPlayer = 1;
    char symbol;

    cout << "========== TIC TAC TOE ==========\n";
    cout << "Player 1 : X\n";
    cout << "Player 2 : O\n";
    cout << "Enter row (1-3) and column (1-3).\n";

    while (true) {
        printBoard();

        symbol = (currentPlayer == 1) ? 'X' : 'O';

        int row, col;

        cout << "Player " << currentPlayer << " (" << symbol << ") - Enter row and column: ";

        if (!(cin >> row >> col)) {
            cout << "Invalid input. Exiting.\n";
            break;
        }

        row--;
        col--;

        if (row < 0 || row >= SIZE || col < 0 || col >= SIZE) {
            cout << "Invalid position! Enter values between 1 and 3.\n";
            continue;
        }

        if (board[row][col] != '-') {
            cout << "That cell is already taken! Try again.\n";
            continue;
        }

        board[row][col] = symbol;

        if (checkWin(symbol)) {
            printBoard();
            cout << "Player " << currentPlayer << " (" << symbol << ") wins! Congratulations!\n";
            break;
        }

        if (isBoardFull()) {
            printBoard();
            cout << "It's a draw! Good game.\n";
            break;
        }

        currentPlayer = (currentPlayer == 1) ? 2 : 1;
    }

    cout << "\nThanks for playing!\n";

    return 0;
}
