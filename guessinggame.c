#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main() {
    int secretNumber[10];
    int guess, round, score, attempts, maxAttempts, difficulty;
    char fullName[30], Section[30];
    char playAgain;

    do {
        score = 0;

        printf("Enter your Name: ");
        fgets(fullName, sizeof(fullName), stdin);

        printf("Enter your Section: ");
        fgets(Section, sizeof(Section), stdin);

        fullName[strcspn(fullName, "\n")] = 0;
        Section[strcspn(Section, "\n")] = 0;

        printf("\nSelect Difficulty:\n");
        printf("[1] EASY   - (15 ATTEMPTS PER ROUND)\n");
        printf("[2] NORMAL - (10 ATTEMPTS PER ROUND)\n");
        printf("[3] HARD   - (5 ATTEMPTS PER ROUND)\n");
        printf("Enter your CHOICE: ");
        scanf("%d", &difficulty);

        if (difficulty == 1) {
            maxAttempts = 15;
            printf("\nDifficulty set to EASY\n");
        } else if (difficulty == 2) {
            maxAttempts = 10;
            printf("\nDifficulty set to NORMAL\n");
        } else {
            maxAttempts = 5;
            printf("\nDifficulty set to HARD\n");
        }

        printf("\nNumber Guessing Game (10 Rounds, %d Attempts Each)\n", maxAttempts);

        srand(time(0));
        for (int i = 0; i < 10; i++) {
            secretNumber[i] = rand() % 100 + 1;
        }

        for (round = 1; round <= 10; round++) {
            int correct = 0;
            attempts = 0;

            printf("\n--- Round %d ---\n", round);

            while (attempts < maxAttempts && !correct) {
                printf("Enter your guess (1-100): ");
                scanf("%d", &guess);
                attempts++;

                if (guess > secretNumber[round - 1]) {
                    printf("Too high!\n");
                } else if (guess < secretNumber[round - 1]) {
                    printf("Too low!\n");
                } else {
                    printf("Correct!\n");
                    score++;
                    correct = 1;
                }
            }

            if (!correct) {
                printf("Out of attempts! The correct number was %d.\n", secretNumber[round - 1]);
            }
        }

        printf("\n--- GAME OVER ---\n");
        printf("Player: %s\n", fullName);
        printf("Section: %s\n", Section);
        printf("Total Score: %d / 10\n", score);

        if (score >= 7) {
            printf("Result: You Pass!\n");
        } else {
            printf("Result: You Fail!\n");
        }

        printf("\nYou wanna play again? (Y/N): ");
        scanf(" %c", &playAgain);
        getchar(); 
        
        if (playAgain == 'N' || playAgain == 'n') {
            printf("\nGGWP\n");
        }

        system("cls"); 
    } while (playAgain == 'Y' || playAgain == 'y');

    return 0;
}
