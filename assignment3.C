#include <stdio.h>

int main(void) {
    int rollNo;
    char name[50];
    float marks;
    char buffer[150];

    FILE *file = fopen("class_records.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for 3 Students ---\n");

    for (int i = 0; i < 3; i++) {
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

        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    fclose(file);
    printf("\nAll 3 records saved to class_records.txt!\n\n");

    file = fopen("class_records.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from class_records.txt ---\n");
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);
    return 0;
}