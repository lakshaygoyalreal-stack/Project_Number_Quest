/*
 * Project: Number Quest - Guess the Secret Number
 * Course: FOCP-I (C Programming)
 * Description: A console-based number guessing game with three difficulty levels.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void clearInputBuffer(void);
void displayMenu(void);
void displayRules(void);
int selectDifficulty(int *maximum, int *attemptLimit);
int generateRandomNumber(int maximum);
void playGame(void);
int askToPlayAgain(void);

int main(void)
{
    int choice;
    int playAgain = 1;

    srand((unsigned int)time(NULL));

    printf("====================================\n");
    printf("          WELCOME TO NUMBER QUEST   \n");
    printf("====================================\n");

    while (playAgain == 1)
    {
        displayMenu();

        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Please enter a number.\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        switch (choice)
        {
            case 1:
                displayRules();
                break;
            case 2:
                playGame();
                break;
            case 3:
                printf("\nThank you for playing Number Quest!\n");
                playAgain = 0;
                break;
            default:
                printf("\nPlease select a valid option (1-3).\n");
        }

        if (playAgain == 1 && choice != 3)
        {
            playAgain = askToPlayAgain();
        }
    }

    return 0;
}

void clearInputBuffer(void)
{
    int character;
    while ((character = getchar()) != '\n' && character != EOF)
    {
        /* Discard extra characters from the input line. */
    }
}

void displayMenu(void)
{
    printf("\n--------------- MAIN MENU ---------------\n");
    printf("1. How to Play\n");
    printf("2. Start Game\n");
    printf("3. Exit\n");
    printf("-----------------------------------------\n");
}

void displayRules(void)
{
    printf("\n--------------- HOW TO PLAY -------------\n");
    printf("1. Choose a difficulty level.\n");
    printf("2. The computer selects a secret number.\n");
    printf("3. Enter guesses before your chances run out.\n");
    printf("4. You will get a hint: too high or too low.\n");
    printf("5. Guess correctly to win!\n");
    printf("-----------------------------------------\n");
}

int selectDifficulty(int *maximum, int *attemptLimit)
{
    int level;

    printf("\nSelect Difficulty:\n");
    printf("1. Easy   (1-50, 10 attempts)\n");
    printf("2. Medium (1-100, 7 attempts)\n");
    printf("3. Hard   (1-200, 5 attempts)\n");
    printf("Enter level: ");

    if (scanf("%d", &level) != 1)
    {
        clearInputBuffer();
        return 0;
    }
    clearInputBuffer();

    switch (level)
    {
        case 1:
            *maximum = 50;
            *attemptLimit = 10;
            return 1;
        case 2:
            *maximum = 100;
            *attemptLimit = 7;
            return 1;
        case 3:
            *maximum = 200;
            *attemptLimit = 5;
            return 1;
        default:
            return 0;
    }
}

int generateRandomNumber(int maximum)
{
    return (rand() % maximum) + 1;
}

void playGame(void)
{
    int maximum;
    int attemptLimit;
    int secretNumber;
    int guess;
    int attempts = 0;
    int won = 0;

    if (selectDifficulty(&maximum, &attemptLimit) == 0)
    {
        printf("Invalid difficulty selection. Returning to menu.\n");
        return;
    }

    secretNumber = generateRandomNumber(maximum);

    printf("\nI have selected a number between 1 and %d.\n", maximum);
    printf("You have %d attempts. Good luck!\n", attemptLimit);

    while (attempts < attemptLimit && won == 0)
    {
        printf("\nAttempt %d of %d - Enter your guess: ",
               attempts + 1, attemptLimit);

        if (scanf("%d", &guess) != 1)
        {
            printf("Invalid input. Please enter a whole number.\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        if (guess < 1 || guess > maximum)
        {
            printf("Please enter a number between 1 and %d.\n", maximum);
            continue;
        }

        attempts++;

        if (guess == secretNumber)
        {
            int score = (attemptLimit - attempts + 1) * 10;
            printf("\nCongratulations! You guessed the number!\n");
            printf("Secret number: %d\n", secretNumber);
            printf("Attempts used: %d\n", attempts);
            printf("Your score: %d points\n", score);
            won = 1;
        }
        else if (guess < secretNumber)
        {
            printf("Too low! Try a higher number.\n");
        }
        else
        {
            printf("Too high! Try a lower number.\n");
        }
    }

    if (won == 0)
    {
        printf("\nGame Over! You have used all your attempts.\n");
        printf("The secret number was %d.\n", secretNumber);
        printf("Your score: 0 points\n");
    }
}

int askToPlayAgain(void)
{
    int choice;

    printf("\nWhat would you like to do next?\n");
    printf("1. Return to Main Menu\n");
    printf("2. Exit\n");
    printf("Enter choice: ");

    if (scanf("%d", &choice) != 1)
    {
        clearInputBuffer();
        printf("Invalid input. Returning to the main menu.\n");
        return 1;
    }
    clearInputBuffer();

    if (choice == 2)
    {
        printf("\nThank you for playing Number Quest!\n");
        return 0;
    }

    if (choice != 1)
    {
        printf("Invalid choice. Returning to the main menu.\n");
    }

    return 1;
}
