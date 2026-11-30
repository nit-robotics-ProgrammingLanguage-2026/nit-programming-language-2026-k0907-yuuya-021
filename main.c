#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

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

int is_palindrome(char str[])
{
    int left = 0;
    int right = (int)strlen(str) - 1;
    while (left < right)
    {
        while (left < right && !isalnum((unsigned char)str[left]))
        {
            left++;
        }
        while (left < right && !isalnum((unsigned char)str[right]))
        {
            right--;
        }
        if (tolower((unsigned char)str[left]) != tolower((unsigned char)str[right]))
        {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}
