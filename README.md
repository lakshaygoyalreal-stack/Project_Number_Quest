# Number Quest – Guess the Secret Number

A simple console-based number guessing game written in C for the **FOCP-I (Fundamentals of Computer Programming-I)** mini project.

The computer chooses a secret number, and the player tries to guess it before the available attempts run out. The game gives a hint after each valid guess.

## Student and Team Information

| Detail | Information |
|---|---|
| Student Name | Lakshay |
| Roll Number | 26CSU066 |
| Team Name | Byte Builders |
| Section | B |
| Team Type | Individual Project |
| Course | FOCP-I (Fundamentals of Computer Programming-I) |
| Programming Language | C |
| Project Name | Number Quest |
| GitHub Username | `lakshaygoyalreal-stack` |
| Repository Name | `Project_Number_Quest` |

**Repository:** [Project_Number_Quest](https://github.com/lakshaygoyalreal-stack/Project_Number_Quest)

## Project Overview

Number Quest is a small command-line game developed as a first-semester B.Tech CSE programming project. It uses a random number selected by the computer and asks the player to find it within a limited number of guesses.

The game has a menu, instructions, difficulty selection, hints, and a result message. It is designed to practise the basic C programming concepts covered in FOCP-I.

## Objective of the Project

The main objective is to create a working number guessing game while practising:

- Writing and calling user-defined functions.
- Using loops and conditional statements.
- Taking input from the user and checking it.
- Generating a random number.
- Organising a program into smaller parts.

## How the Game Works

1. The program displays the main menu.
2. The player can read the rules, start a game, or exit.
3. When a game starts, the player selects a difficulty level.
4. The computer generates a secret number in the selected range.
5. The player enters guesses until the number is found or the attempt limit is reached.
6. After each valid, in-range guess, the game tells the player whether it is too high or too low.
7. The program displays the result and score, then offers a return to the main menu or exit.

## Features of the Game

- Menu with **How to Play**, **Start Game**, and **Exit**.
- Three difficulty levels.
- Random secret number generation.
- Higher and lower hints.
- Limited attempts for each level.
- Score calculation when the player wins.
- Win and game-over messages.
- Option to return to the main menu.
- Basic input validation for menu choices, difficulty selection, and guesses.

## Available Game Modes / Difficulty Levels

The source code implements these three levels:

| Level | Secret Number Range | Attempts |
|---|---:|---:|
| Easy | 1–50 | 10 |
| Medium | 1–100 | 7 |
| Hard | 1–200 | 5 |

There are no separate multiplayer or additional game modes in the current program.

## Rules and Instructions

- Choose a difficulty level before guessing.
- Enter a whole number within the displayed range.
- A guess outside the selected range is rejected and does **not** use an attempt.
- Invalid non-numeric input is rejected and does **not** use an attempt.
- A valid guess that is lower than the secret number gives a “Too low” hint.
- A valid guess that is higher than the secret number gives a “Too high” hint.
- Guess the secret number before the attempt limit to win.
- If all attempts are used, the game reveals the secret number and displays a score of 0.

## C Programming Concepts Used

| Concept | Use in the program |
|---|---|
| Variables and data types | Store the menu choice, secret number, guess, attempts, score, and limits. |
| User-defined functions | Separate the menu, rules, difficulty selection, number generation, and gameplay. |
| Function parameters and return values | Pass difficulty settings through pointers and return status or values from functions. |
| Pointers | `selectDifficulty()` uses pointers to set the maximum number and attempt limit. |
| `if-else` statements | Compare the guess with the secret number and handle conditions. |
| `switch` statements | Process menu choices and difficulty levels. |
| `while` loops | Repeat the menu, input-buffer clearing, and guessing process. |
| Input/output | Use `printf()`, `scanf()`, and `getchar()` for console interaction. |
| Random number functions | Use `rand()` and `srand()` to generate the secret number. |
| Time function | Use `time()` to seed the random number generator. |

## Functions Used in the Program

The following user-defined functions are present in `src/number_quest.c`:

| Function | Purpose |
|---|---|
| `main()` | Seeds the random number generator and controls the main menu and program flow. |
| `clearInputBuffer()` | Reads and discards remaining characters in the input line. |
| `displayMenu()` | Prints the main menu options. |
| `displayRules()` | Displays the instructions for playing the game. |
| `selectDifficulty(int *maximum, int *attemptLimit)` | Reads the difficulty choice and sets the number range and attempt limit using pointer parameters. |
| `generateRandomNumber(int maximum)` | Returns a random number from 1 through the selected maximum. |
| `playGame()` | Starts a round, validates guesses, displays hints, and calculates the result and score. |
| `askToPlayAgain()` | Lets the player return to the main menu or exit after a menu action or game. |

## Input Validation and Error Handling

The program includes basic input checks:

- If a menu choice is not entered as a number, the program reports invalid input and clears the remaining input.
- Invalid difficulty choices are rejected and the game returns to the menu.
- Non-numeric guesses are rejected.
- Guesses outside the selected number range are rejected.
- Invalid guesses do not increase the attempt count.
- An invalid choice in the next-action prompt returns the player to the main menu.

This is basic console input validation; it is not intended to handle every possible input or system error.

## Project Folder Structure

The repository is intended to follow the structure required by the college:

```text
Project_Number_Quest/
├── README.md
├── src/
│   └── number_quest.c
├── Screenshots/
│   ├── 01_main_menu.png
│   ├── 02_gameplay.png
│   └── 03_result.png
└── docs/
    └── Project_Documentation.docx
```

Please keep the source file in `src/`, add the three screenshots as separate PNG files in `Screenshots/`, and place the final documentation file in `docs/` using the filename shown above.

## Software and Tools Required

- A C compiler such as **GCC**.
- A terminal or command prompt.
- A text editor or C IDE (for example, VS Code, Code::Blocks, or another editor).
- Windows with MinGW/GCC, Linux, or macOS with GCC or a compatible compiler.

## How to Compile and Run the Program

Run the commands from the repository's root directory (`Project_Number_Quest/`).

### Windows (GCC / MinGW)

Compile:

```bash
gcc -Wall src/number_quest.c -o number_quest.exe
```

Run in Command Prompt:

```bash
number_quest.exe
```

In PowerShell, use:

```powershell
.\number_quest.exe
```

### Linux / macOS

Compile:

```bash
gcc -Wall src/number_quest.c -o number_quest
```

Run:

```bash
./number_quest
```

The `-Wall` option enables common compiler warnings. The program was checked with GCC using this option.

## Testing and Sample Outputs

The program can be checked by trying the following cases:

| Test | Expected behaviour |
|---|---|
| Select **How to Play** | The game instructions are displayed. |
| Start and select Easy, Medium, or Hard | The corresponding range and attempt limit are used. |
| Enter a guess below the secret number | A “Too low” hint is displayed. |
| Enter a guess above the secret number | A “Too high” hint is displayed. |
| Enter a guess outside the range | The guess is rejected without using an attempt. |
| Enter letters instead of a number | Invalid input is reported and the input is cleared. |
| Guess correctly | A win message, attempts used, and score are displayed. |
| Use all attempts | A game-over message, secret number, and 0-point score are displayed. |

### Screenshot files

Add your actual program screenshots to the `Screenshots/` folder:

- `01_main_menu.png` – main menu.
- `02_gameplay.png` – difficulty selection and guessing.
- `03_result.png` – win or game-over result.

The screenshots included in the project documentation show the menu, gameplay, and result screens. For the GitHub repository, save or export them as separate image files with the names above.

## Project Learning Outcomes

While making this project, I practised:

- Breaking a C program into functions.
- Using `switch`, `if-else`, and `while`.
- Working with user input and basic validation.
- Passing values through pointer parameters.
- Generating random numbers.
- Testing different game conditions and compiling with warnings enabled.

## Academic Integrity / Submission Note

This project is submitted as an individual FOCP-I mini project under the team name **Byte Builders**. The source code and documentation should represent my own work, and I should be able to explain the program logic and the C concepts used during the practical or viva.

The repository should remain public during the evaluation, as required by the project guidelines.
