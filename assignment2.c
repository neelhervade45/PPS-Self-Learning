#include <stdio.h>

int main(void) {
    int rollNo;
    char name[50];
    char buffer[100];
    FILE *file;

    printf("Enter Roll Number: ");
    if (scanf("%d", &rollNo) != 1) {
        printf("Invalid roll number.\n");
        return 1;
    }

    printf("Enter Name (one word): ");
    if (scanf("%49s", name) != 1) {
        printf("Invalid name.\n");
        return 1;
    }

    file = fopen("student.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);
    fclose(file);
    printf("\nData successfully written to student.txt!\n");

    file = fopen("student.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }
     
     printf("\n--- Reading from student.txt ---\n");
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);
    return 0;
}
