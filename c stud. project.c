    #include <stdio.h>
#include <string.h>

struct Student {
    int roll_no;
    char name[50];
    int marks[5];
    int total;
    float average;
};

int main() {
    struct Student s[10];
    int high_marks[5] = {0, 0, 0, 0, 0};
    char high_names[5][50];

    for (int i = 0; i < 10; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].roll_no);
        printf("Name: ");
        scanf("%s", s[i].name);
        
        s[i].total = 0;
        for (int j = 0; j < 5; j++) {
            printf("Subject %d Marks: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
            
            if (s[i].marks[j] > high_marks[j]) {
                high_marks[j] = s[i].marks[j];
                strcpy(high_names[j], s[i].name);
            }

        }
        s[i].average = s[i].total / 5.0;
    }

    printf("\n--- Student Result System ---\n");
    printf("Roll\tName\tS1\tS2\tS3\tS4\tS5\tTotal\tAvg\n");
    for (int i = 0; i < 10; i++) {
        printf("%d\t%s\t%d\t%d\t%d\t%d\t%d\t%d\t%.2f\n", 
               s[i].roll_no, s[i].name, s[i].marks[0], s[i].marks[1], 
               s[i].marks[2], s[i].marks[3], s[i].marks[4], s[i].total, s[i].average);
    }

    for (int i = 0; i < 9; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (s[i].average < s[j].average) {
                struct Student temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\n--- Top 3 Rank Students ---\n");
    for (int i = 0; i < 3; i++) {
        printf("Rank %d: %s (Avg: %.2f)\n", i + 1, s[i].name, s[i].average);
    }

    printf("\n--- Highest Marks per Subject ---\n");
    for (int j = 0; j < 5; j++) {
        printf("Subject %d: %d by %s\n", j + 1, high_marks[j], high_names[j]);
    }

    return 0;
}                        