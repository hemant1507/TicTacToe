# Tic Tac Toe Game (C++)

A simple console-based **Tic Tac Toe** game developed in C++. This project allows two players to play against each other in the terminal with proper input validation and automatic win/draw detection.

## Features

- Two-player gameplay
- Clean console interface
- Input validation
- Prevents overwriting occupied cells
- Automatic win detection
- Draw detection
- Easy to understand and beginner-friendly code

## Technologies Used

- C++
- Standard Library (`iostream`)

## How to Run

1. Compile the program:
   ```bash
   g++ TicTacToe.cpp -o TicTacToe
   ```

2. Run the executable:
   ```bash
   ./TicTacToe
   ```

   On Windows:
   ```bash
   TicTacToe.exe
   ```

## Game Rules

- Player 1 uses **X**
- Player 2 uses **O**
- Enter the row and column numbers (1–3) to place your mark.
- The first player to align three symbols horizontally, vertically, or diagonally wins.
- If all cells are filled and no player wins, the game ends in a draw.

## Project Structure

```
TicTacToe.cpp
```

## Future Improvements

- Single-player mode against the computer
- AI using the Minimax algorithm
- Play Again option
- Scoreboard
- Improved console UI

