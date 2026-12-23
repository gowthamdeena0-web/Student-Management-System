#include "student.h"

void stud_sort(ST *hptr)
{
    if (hptr == NULL)
    {
        printf("No Records Available To Sort...\n");
        return;
    }

    char choice;

    printf("\n====================================\n");
    printf(" SORT RECORDS MENU\n");
    printf("====================================\n");
    printf("N/n : Sort By Name (Ascending)\n");
    printf("P/p : Sort By Percentage (Descending)\n");
    printf("B/b : Back To Main Menu\n");
    printf("====================================\n");

    printf("Enter Your Choice : ");
    scanf(" %c", &choice);

    if (choice == 'B' || choice == 'b')
    {
        printf("Returning To Main Menu...\n");
        return;
    }

    if (choice != 'N' && choice != 'n' &&
        choice != 'P' && choice != 'p')
    {
        printf("Invalid Choice...\n");
        return;
    }

    int count = 0;
    ST *temp = hptr;

    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    ST *arr = malloc(count * sizeof(ST));

    if (arr == NULL)
    {
        printf("Memory Allocation Failed...\n");
        return;
    }

    temp = hptr;

    for (int i = 0; i < count; i++)
    {
        arr[i] = *temp;
        temp = temp->next;
    }

    ST swap;

    if (choice == 'N' || choice == 'n')
    {
        for (int i = 0; i < count - 1; i++)
        {
            for (int j = i + 1; j < count; j++)
            {
                if (strcmp(arr[i].name, arr[j].name) > 0)
                {
                    swap = arr[i];
                    arr[i] = arr[j];
                    arr[j] = swap;
                }
            }
        }

        printf("\nRecords Sorted By Name Successfully...\n");
    }

    else if (choice == 'P' || choice == 'p')
    {
        for (int i = 0; i < count - 1; i++)
        {
            for (int j = i + 1; j < count; j++)
            {
                if (arr[i].percentage < arr[j].percentage)
                {
                    swap = arr[i];
                    arr[i] = arr[j];
                    arr[j] = swap;
                }
            }
        }

        printf("\nRecords Sorted By Percentage Successfully...\n");
    }

    printf("\n=========================================================\n");
    printf("%-10s %-20s %-15s\n",
           "Roll No", "Name", "Percentage");
    printf("=========================================================\n");

    for (int i = 0; i < count; i++)
    {
        printf("%-10d %-20s %-15.2f\n",
               arr[i].roll,
               arr[i].name,
               arr[i].percentage);
    }

    printf("=========================================================\n");

    free(arr);
}
