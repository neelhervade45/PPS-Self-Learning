
#include <stdio.h>

int main(void) {
    const int n = 3;
    int rollNo;
    int i;  // Declare loop variable before the for loop
    char name[50];
    float marks;
    char buffer[150];
    FILE *file;

    // Open file in write mode
    file = fopen("class_records.txt", "w");

    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // Accept details of 3 students
    for (i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        if (scanf("%d", &rollNo) != 1) {
            printf("Invalid roll number.\n");
            fclose(file);
            return 1;
        }

        printf("Enter Name (one word): ");
        if (scanf("%49s", name) != 1) {
            printf("Invalid name.\n");
            fclose(file);
            return 1;
        }

        printf("Enter Marks: ");
        if (scanf("%f", &marks) != 1) {
            printf("Invalid marks.\n");
            fclose(file);
            return 1;
        }

        // Write student details into the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close file after writing
    fclose(file);

    printf("\nAll 3 records saved to class_records.txt!\n");

    // Open file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display saved student records
    printf("\n--- Reading Records from class_records.txt ---\n");

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close file after reading
    fclose(file);

    return 0;
}

