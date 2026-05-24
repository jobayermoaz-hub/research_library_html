#include <stdio.h>

int main() {
    char x;
    printf("What is your favourite fruit?\n");
   scanf(" %c", &x);
   if (x == 'a' || x=='A' ) {
        printf("Apple");
    }
    else if (x == 'b' || x=='B') {
        printf("Banana");
    }
    else if (x == 'm' || x=='M') {
        printf("Mango");
    }
    else {
        printf("Jani na");
    }

    return 0;
}
