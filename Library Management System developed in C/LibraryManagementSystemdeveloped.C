#include <stdio.h>
#include <string.h>

struct Book
{
    int id;
    char name[50];
    char author[50];
};

struct Book books[100];

int count = 0;

void addBook()
{
    printf("\nEnter Book ID: ");
    scanf("%d", &books[count].id);

    printf("Enter Book Name: ");
    scanf("%s", books[count].name);

    printf("Enter Author Name: ");
    scanf("%s", books[count].author);

    count++;

    printf("\nBook Added Successfully!\n");
}

void displayBooks()
{
    int i;

    if(count == 0)
    {
        printf("\nNo Books Available.\n");

        return;
    }

    printf("\n===== BOOK LIST =====\n");

    for(i = 0; i < count; i++)
    {
        printf("\nBook %d\n", i + 1);

        printf("ID     : %d\n", books[i].id);

        printf("Name   : %s\n", books[i].name);

        printf("Author : %s\n", books[i].author);
    }
}

void searchBook()
{
    int id, i;

    printf("\nEnter Book ID to Search: ");

    scanf("%d", &id);

    for(i = 0; i < count; i++)
    {
        if(books[i].id == id)
        {
            printf("\nBook Found!\n");

            printf("ID     : %d\n", books[i].id);

            printf("Name   : %s\n", books[i].name);

            printf("Author : %s\n", books[i].author);

            return;
        }
    }

    printf("\nBook Not Found!\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n===== LIBRARY MANAGEMENT =====\n");

        printf("1. Add Book\n");

        printf("2. Display Books\n");

        printf("3. Search Book\n");

        printf("4. Count Books\n");

        printf("5. Exit\n");

        printf("Enter your choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                addBook();

                break;

            case 2:

                displayBooks();

                break;

            case 3:

                searchBook();

                break;

            case 4:

                printf("\nTotal Books = %d\n", count);

                break;

            case 5:

                return 0;

            default:

                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}