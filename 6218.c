#include <stdio.h>
#include <string.h>

int main()
{
    char data[100];

    printf("Enter Data: ");
    scanf("%s", data);

    int count = strlen(data);

    printf("Framed Data: %d%s\n", count, data);

    return 0;
}









#include <stdio.h>

int main()
{
    char data[100];
    int i;

    printf("Enter Data: ");
    scanf("%s", data);

    printf("Stuffed Frame: F");

    for(i = 0; data[i] != '\0'; i++)
    {
        if(data[i] == 'F' || data[i] == 'E')
            printf("E");

        printf("%c", data[i]);
    }

    printf("F\n");

    return 0;
}







#include <stdio.h>

int main()
{
    char data[100], stuffed[200];
    int i, j = 0, count = 0;

    printf("Enter Binary Data: ");
    scanf("%s", data);

    for(i = 0; data[i] != '\0'; i++)
    {
        stuffed[j++] = data[i];

        if(data[i] == '1')
        {
            count++;

            if(count == 5)
            {
                stuffed[j++] = '0';
                count = 0;
            }
        }
        else
        {
            count = 0;
        }
    }

    stuffed[j] = '\0';

    printf("Stuffed Data: %s\n", stuffed);

    return 0;
}
