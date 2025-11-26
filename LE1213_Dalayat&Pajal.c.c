#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    int n, i;
    char name[100];
    char age[10];
    char course[100];

    fp = fopen("student_records.txt", "w");
    if(fp == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    printf("Writing Student Database:\n");
    printf("How many students do you want to record? ");
    scanf("%d", &n);
    getchar();  

    for(i = 1; i <= n; i++) {
        printf("\nStudent %d\n", i);

        printf("Enter Name: ");
        fgets(name, sizeof(name), stdin);
        
        if(name[strlen(name)-1] == '\n') 
            name[strlen(name)-1] = '\0';

        printf("Enter Age: ");
        fgets(age, sizeof(age), stdin);
        if(age[strlen(age)-1] == '\n') 
            age[strlen(age)-1] = '\0';

        printf("Enter Course: ");
        fgets(course, sizeof(course), stdin);
        if(course[strlen(course)-1] == '\n') 
            course[strlen(course)-1] = '\0';

        fprintf(fp, "Student %d\n", i);
        fprintf(fp, "Name: %s\n", name);
        fprintf(fp, "Age: %s\n", age);
        fprintf(fp, "Course: %s\n", course);
        fprintf(fp, "------------------------------\n");
    }

    fclose(fp);
    printf("\nStudent database successfully saved to file.\n\n");

    fp = fopen("student_records.txt", "r");
    if(fp == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }

    printf("Reading Student Database:\n\n");
    char line[256];
    while(fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}