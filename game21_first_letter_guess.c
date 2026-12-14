#include <stdio.h>

int main(void) {
    printf("Pranav Solanki\n");
    char g;
    const char word[] = "elephant";
    (void)word;
    puts("Clue: A large animal with a trunk.");
    printf("First letter: ");
    scanf(" %c", &g);
    if (g == 'e' || g == 'E') puts("Correct! It is elephant.");
    else puts("Not correct. It is elephant.");
    return 0;
}
