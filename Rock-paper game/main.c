#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, computerChoice;


    srand(time(NULL));

    printf("Welcome to Rock-Paper-Scissors!\n");
    printf("Enter your choice:\n");
    printf("1 = Rock\n2 = Paper\n3 = Scissors\n");
    printf("Your choice: ");
    scanf("%d", &userChoice);


    computerChoice = (rand() % 3) + 1;

    printf("Computer chose: %d\n", computerChoice);


    if (userChoice == computerChoice) {
        printf("It's a tie!\n");
    } else if ((userChoice == 1 && computerChoice == 3) ||
               (userChoice == 2 && computerChoice == 1) ||
               (userChoice == 3 && computerChoice == 2)) {
        printf("You win!\n");
    } else {
        printf("Computer wins!\n");
    }

    return 0;
}

