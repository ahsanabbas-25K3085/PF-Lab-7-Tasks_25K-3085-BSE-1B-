#include <stdio.h>

int main()
 {
    int marks, pass[10], fail[10];
    int i = 0, p = 0, f = 0;
    float passSum = 0, failSum = 0;

    printf("Enter marks (-1 to stop):\n");
    while (i < 10) 
	{
        scanf("%d", &marks);
        if (marks == -1)
            break;
        if (marks >= 5 && marks <= 10) {
            pass[p++] = marks;
            passSum += marks;
        } else if (marks >= 0 && marks < 5) {
            fail[f++] = marks;
            failSum += marks;
        }
        i++;
    }

    printf("\nPass marks: ");
    for (i = 0; i < p; i++)
        printf("%d ", pass[i]);
    if (p > 0)
        printf("\nAverage (pass): %.2f", passSum / p);

    printf("\n\nFail marks: ");
    for (i = 0; i < f; i++)
        printf("%d ", fail[i]);
    if (f > 0)
        printf("\nAverage (fail): %.2f", failSum / f);

    return 0;
}

