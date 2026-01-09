#include <stdio.h>
#include <string.h>

struct Student {
    char name[36];
    char trade[25];
    int marks;
    char grade;
};


char getGrade(int marks) {
    if (marks >= 90) return 'A';
    else if (marks >= 80) return 'B';
    else if (marks >= 70) return 'C';
    else if (marks >= 60) return 'D';
    else if (marks >= 45) return 'E';
    else return 'F';
}

int main() {
    int n, i, j;
    struct Student students[10000000];

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input student data
    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Enter name: ");
        scanf("%s", students[i].name);
        printf("Enter trade: ");
        scanf("%s", students[i].trade);
        printf("Enter marks: ");
        scanf("%d", &students[i].marks);
        students[i].grade = getGrade(students[i].marks);
    }

    
    char trades[50][20];
    int tradeCount = 0;
    for (i = 0; i < n; i++) {
        int found = 0;
        for (j = 0; j < tradeCount; j++) {
            if (strcmp(students[i].trade, trades[j]) == 0) {
                found = 1;
                break;
            }
        }
        if (!found) {
            strcpy(trades[tradeCount], students[i].trade);
            tradeCount++;
        }
    }

    
    for (i = 0; i < tradeCount; i++) {
        printf("\n=====================================\n");
        printf("Trade: %s\n", trades[i]);
        printf("=====================================\n");
        printf("| %-14s | %-5s | %-5s |\n", "Name", "Marks", "Grade");
        printf("-------------------------------------\n");

        int sum = 0, count = 0;
        for (j = 0; j < n; j++) {
            if (strcmp(students[j].trade, trades[i]) == 0) {
                printf("| %-14s | %-5d | %-5c |\n",
                       students[j].name,
                       students[j].marks,
                       students[j].grade);
                sum += students[j].marks;
                count++;
            }
        }
        float average = (count > 0) ? (float)sum / count : 0;
        char avgGrade = getGrade((int)average);
        printf("-------------------------------------\n");
        printf("Average Marks: %.2f | Average Grade: %c\n", average, avgGrade);
        printf("=====================================\n");
    }

    return 0;
}
