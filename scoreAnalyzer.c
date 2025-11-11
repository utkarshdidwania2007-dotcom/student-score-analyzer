#include <stdio.h>

// Function to calculate mean of scores
float findMean(int marks[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum = sum + marks[i];
    }
    return (float)sum / n;
}

// Function to find the highest score
int findHighest(int marks[], int n) {
    int highest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
    }
    return highest;
}

// Function to find the lowest score
int findLowest(int marks[], int n) {
    int lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    return lowest;
}

int main() {
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    int scores[n];

    printf("Enter the quiz scores (out of 100):\n");
    for (int i = 0; i < n; i++) {
        printf("Score %d: ", i + 1);
        scanf("%d", &scores[i]);
    }

    float average = findMean(scores, n);
    int highest = findHighest(scores, n);
    int lowest = findLowest(scores, n);

    printf("\n--- Quiz Report ---\n");
    printf("Class Average : %.2f\n", average);
    printf("Highest Score : %d\n", highest);
    printf("Lowest Score  : %d\n", lowest);

    printf("\nThank you for using Student Score Analyzer!\n");

    return 0;
}