#include <stdio.h>
#include <string.h>
#include "../include/lib.h"

int main()
{
    char wifi[50];
    char pass[50];
    char invalid;

    printf("Enter the Wifi name after FH_: ");
    scanf("%49s", wifi);

    int len = strlen(wifi);
    for (int i = 0; i < len; i++)
    {
        invalid = map_char(wifi[i]);
        if (invalid == 0)
        {
            printf("Invalid input\n");
            return 1;
        }

        pass[i] = map_char(wifi[i]);
    }
    pass[len] = '\0';

    printf("Generated password: wlan%s\n", pass);

    return 0;
}