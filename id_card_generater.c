#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Function to generate a random number between min and max
int generateRandomNumber(int min, int max) {
    return rand() % (max - min + 1) + min;}
void main() 
{   char name[50], religion[20], father_name[50], country[50], job[50];
    int age;
    time_t now;
    struct tm *local;
    int randomNumber;

    // Seed the random number generator
    srand(time(NULL));

    // Get current date and time
    now = time(NULL);
    local = localtime(&now);

    // Input user details
    printf("Enter your name:\n ");
    scanf("%s", name);
    printf("Enter your age:\n ");
    scanf("%d", &age);
    printf("Enter your religion:\n ");
    scanf("%s", religion);
    printf("Enter your father's name:\n ");
    scanf("%s", father_name);
    printf("Enter your country:\n ");
    scanf("%s", country);
    printf("Enter your job:\n ");
    scanf("%s", job);
    // Generate random number according to the specified pattern
    randomNumber = generateRandomNumber(1,33);

    // Output the generated number
    printf("-------------------\n");
    printf("|Name    :%s.\n",name);printf("|");
    printf("|Age     :%d.\n",age);printf("|");
    printf("|Religion:%s.\n",religion);printf("|");
    printf("|Country :%s.\n",country);printf("|");
    printf("|Job     :%s.\n",job);printf("|");
    printf("\nGenerated number: 03%d36\n",randomNumber);printf("|");
}