#include <stdio.h>
#include <ctype.h>

char changeCase(char ch) {
    if (islower(ch))
        return toupper(ch);
    else if (isupper(ch))
        return tolower(ch);
    else
        return ch; // not an alphabet
}

int main() {
    char c;
    printf("Enter a character: ");
    scanf(" %c", &c);
    printf("Changed case: %c\n", changeCase(c));
    return 0;
}