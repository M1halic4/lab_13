#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES

#include <stdio.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>

int task1();
int task2();

int main()
{
	setlocale(LC_ALL, "RUS");

	task2();

	return 0;
}
task1()
{
	char name[50];
	char greeting[100];
	puts("Пожалуйста, введите ваше имя: ");
	scanf("%49s", name);
	strcpy(greeting, "Привет, ");
	strcat(greeting, name);
	puts(greeting);
	puts("\n");

	for (int i = 0; name[i] != '\0'; i++)
	{
		name[i] = toupper(name[i]);
	}
	strcpy(greeting, "Привет, ");
	strcat(greeting, name);
	puts(greeting);
	puts("\n");

	strcpy(greeting, "Привет, ");
	strcat(greeting, name);

	int len = strlen(greeting);
	while (len <= 40)
	{
		greeting[len] = '!';
		len++;
	}
	greeting[len] = '\0';
	puts(greeting);
	return 0;

}

task2()
{
    char name[50];
    char res[200];
    int len, i, j;

    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);
    len = strlen(name);

    strcpy(res, name);
    if (len > 0) {
        res[len] = name[len - 1];
        res[len + 1] = '\0';
    }
    printf("1) Привет, %s!\n", res);

    strcpy(res, name);
    if (len > 0) {
        res[0] = tolower(res[0]);
        for (i = 1; i < len; i++) {
            res[i] = toupper(res[i]);
        }
    }
    printf("2) Привет, %s!\n", res);

    strcpy(res, name);
    if (len >= 2) {
        char tmp = res[0];
        res[0] = res[1];
        res[1] = tmp;
    }
    printf("3) Привет, %s!\n", res);

    if (len > 0) {
        strncpy(res, name, len - 1);
        res[len - 1] = '_';
        res[len] = name[len - 1];
        res[len + 1] = '\0';
    }
    else {
        res[0] = '\0';
    }
    printf("4) Привет, %s!\n", res);

    for (i = 0; i < len; i++) {
        res[i] = name[len - 1 - i];
    }
    res[len] = '\0';
    printf("5) Привет, %s!\n", res);

    if (len >= 2) {
        res[0] = name[0];
        strcpy(res + 1, name + 2);
    }
    else {
        strcpy(res, name);
    }
    printf("6) Привет, %s!\n", res);

    strcpy(res, name);
    for (i = 0; i < len; i++) {
        if (i < len / 2) {
            res[i] = toupper(res[i]);
        }
        else {
            res[i] = tolower(res[i]);
        }
    }
    printf("7) Привет, %s!\n", res);

    if (len > 3) {
        strncpy(res, name, 3);
        res[3] = '\0';
        strcat(res, "...");
    }
    else {
        strcpy(res, name);
        strcat(res, "...");
    }
    printf("8) Привет, %s!\n", res);

    j = 0;
    for (i = 0; i < len; i++) {
        res[j++] = name[i];
        res[j++] = ' ';
    }
    res[j] = '\0';
    printf("9) Привет, %s!\n", res);

    strcpy(res, name);
    for (i = 0; i < len; i++) {
        if (res[i] == 'a' || res[i] == 'A') {
            res[i] = '@';
        }
    }
    printf("10) Привет, %s!\n", res);

    strcpy(res, name);
    if (len >= 2) {
        res[len - 2] = '-';
    }
    printf("11) Привет, %s!\n", res);

    j = 0;
    for (i = 0; i < len; i++) {
        res[j++] = name[i];
        if (isupper(name[i])) {
            res[j++] = name[i];
            res[j++] = name[i];
        }
    }
    res[j] = '\0';
    printf("12) Привет, %s!\n", res);

    return 0;
}