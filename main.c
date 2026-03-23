#include <stdio.h>
#include <string.h>

int main()
{
    char message[100]="I love programming very much";
    char target;
    int i,count=0;

    // Get target character from user
    printf("Enter the character you are looking for:\n");
    scanf("%c",&target);

    // Count occurrences of the target character
    for(i=0;message[i]!='\0';i++)
    {
        if(message[i]==target)
        {
            count++;
        }
    }
    // Print the result
    printf("The character '%c' appears %d times.",target,count);

    return 0;
}

