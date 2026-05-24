#include <stdio.h>
#include <string.h>

int main() {
    char word[] = "programming";
    char guess[20];
    char ch;
    int i, wrong = 0;

    for(i = 0; i < strlen(word); i++) {
        guess[i] = '_';
    }
    guess[strlen(word)] = '\0';

    printf("Hangman Game Start!\n");

    while(wrong < 6) {

        printf("\nWord: %s\n", guess);
        printf("Guess a letter: ");
        scanf(" %c", &ch);

        int found = 0;

        for(i = 0; i < strlen(word); i++) {
            if(word[i] == ch) {
                guess[i] = ch;
                found = 1;
            }
        }

        if(found == 0) {
            wrong++;
            printf("Wrong! Left: %d\n", 6 - wrong);
        }

        if(strcmp(word, guess) == 0) {
            printf("\nYou Win! Word is: %s\n", word);
            break;
        }
    }

    if(wrong == 6) {
        printf("\nYou Lose! Word was: %s\n", word);
    }

    return 0;
}
