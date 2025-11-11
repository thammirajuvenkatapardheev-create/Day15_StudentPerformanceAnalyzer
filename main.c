#include <stdio.h>
int main() {
    int n, i = 0, sum = 0;
    int A1 = 0, A2 = 0, B = 0, C = 0, D = 0, F = 0;
    float avg;
    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n > 10) {
        printf("Maximum 10 students allowed.\n");
        return 0;
    }
    int marks[n];
    printf("\nEnter marks of %d students:\n", n);
    while (i < n) {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
        if (marks[i] < 0 || marks[i] > 100) {
            printf("Invalid marks! Must be between 0 and 100.\n");
            return 0;
        }
        if (marks[i] >= 90) A1++;
        else if (marks[i] >= 80) A2++;
        else if (marks[i] >= 70) B++;
        else if (marks[i] >= 60) C++;
        else if (marks[i] >= 50) D++;
        else F++;
        sum += marks[i];
        i++;
    }
    avg = (float)sum / n;
    printf("\n===== STUDENT MARKS =====\n");
    i = 0;
    while (i < n) {
        printf("Student %d Marks: %d\n", i + 1, marks[i]);
        i++;
    }
    printf("\n===== GRADE REPORT =====\n");
    printf("A1 (90-100): %d\n", A1);
    printf("A2 (80-89):  %d\n", A2);
    printf("B  (70-79):  %d\n", B);
    printf("C  (60-69):  %d\n", C);
    printf("D  (50-59):  %d\n", D);
    printf("F  (<50):    %d\n", F);
    int high = marks[0], low = marks[0];
    i = 1;
    while (i < n) {
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
        i++;
    }
    printf("\nAverage Marks = %.2f\n", avg);
    printf("Highest Marks = %d\n", high);
    printf("Lowest Marks  = %d\n", low);
    return 0;
}
