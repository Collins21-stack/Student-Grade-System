#include<stdio.h>
#include<string.h>

int main(){

char names[10][50];
float marks[10];
int n,i;
float total = 0,average,highest,lowest;
char grade;

printf("===\nSTUDENT GRADE SYSTEM\n===");
printf("How many students? (max 10): ");
scanf("%d", &n);
for (i=1;i<n;i++){
    printf("\n Student %d name: ", i+1);
    scanf("%s",names[i]);
    printf("Marks for %s (0-100): ",names[i]);
    scanf("%f", &marks[i]);
    total = total + marks[i];
}

average = total / n;
highest = marks[0];
lowest = marks[0];

printf("\n === RESULTS ===\n");
for (i=0;i<n;i++){
    if (marks[i]>= 70) grade = 'A';
    else if (marks[i]>= 60) grade = 'B';
    else if (marks[i]>= 50) grade = 'C';
    else if (marks[i]>=40) grade = 'D';
    else grade = 'E';

    printf("%s - %.1f  -  Grade %c \n", names[i], marks[i], grade);

    if (marks[i] > highest) highest = marks[i];
    if (marks[i] < lowest)  lowest = marks[i];
}

printf("\n Average : %.2f\n", average);
printf("Highest : %.1f\n",highest);
printf("Lowest : %.1f\n", lowest);
    return 0;
}