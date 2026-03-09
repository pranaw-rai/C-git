#include<stdio.h>
int main()
{
    printf("Text Logger\n");
    printf("------------------------------------------------------------------------");

    // Inputs a message
    char msg[200];
    printf("Type your message: \n");
    fgets(msg, sizeof(msg), stdin);

    // Input whether ot append or overwrite
    char choice;
    printf("Do you want to overwrite or append? (w/a): ");
    scanf(" %c", &choice);

    // Opening a file with given choice
    FILE *fpt;
    fpt = fopen("log.txt", choice == 'w' ? "w" : "a");
    
    // Adding int messag to file
    fputs(msg, fpt);
    fclose(fpt);

    // Ropening for reading
    fpt = fopen("log.txt", "r");

    char message[500];
    while(fgets(message, sizeof(message), fpt) != NULL) {
        printf("%s", message);
    }

    // Reading the message from file
    fclose(fpt);
    return 0;


}