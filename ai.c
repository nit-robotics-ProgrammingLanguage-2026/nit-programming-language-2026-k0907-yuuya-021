#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(const char *str)
{
    char clean[256];
    int len = 0;
    int i;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalnum((unsigned char)str[i]))
        {
            clean[len++] = (char)tolower((unsigned char)str[i]);
        }
    }
    for (i = 0; i < len / 2; i++)
    {
        if (clean[i] != clean[len - 1 - i])
        {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    char str[256];
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        str[strcspn(str, "\r\n")] = '\0';
        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }
    return 0;
}
