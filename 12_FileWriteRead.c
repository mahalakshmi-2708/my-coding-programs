#include <stdio.h>
int main() {
    FILE *fptr;
    char data[100];
    fptr = fopen("sample.txt", "w");
    if(fptr == NULL) {
        printf("Error opening file!");
        return 1;
    }
    printf("Enter text to write into file: ");
    fgets(data, sizeof(data), stdin);
    fprintf(fptr, "%s", data);
    fclose(fptr);
    fptr = fopen("sample.txt", "r");
    printf("\nReading from file:\n");
    while(fgets(data, sizeof(data), fptr))
        printf("%s", data);
    fclose(fptr);
    return 0;
}