#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Russian");

    char text[200];
    char separators[] = " \t\n,.;:!?";
    char* word;
    int found = 0;

    printf("Введите строку: ");
    fgets(text, sizeof(text), stdin);

    word = strtok(text, separators);

    while (word != NULL) {
        if (word[0] == 'a' || word[0] == 'A' ||
            strncmp(word, "а", 2) == 0 ||
            strncmp(word, "А", 2) == 0) {
            found = 1;
        }

        word = strtok(NULL, separators);
    }

    if (found == 1) {
        printf("В строке есть слово, начинающееся на букву а.\n");
    }
    else {
        printf("В строке нет слов, начинающихся на букву а.\n");
    }

    return 0;
}