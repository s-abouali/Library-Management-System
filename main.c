#include <stdio.h>
#include <string.h>

struct Book {
    char title[50];
    char author[50];
    char category;
    int id;
};

void addBook(struct Book books[], int index) {
    printf("\nEnter book title: ");
    scanf(" %[^\n]", books[index].title);

    printf("Enter author name: ");
    scanf(" %[^\n]", books[index].author);

    printf("Enter category character (F=Fiction, S=Science, H=History): ");
    scanf(" %c", &books[index].category);

    printf("Enter book ID: ");
    scanf("%d", &books[index].id);
}

void displayBooks(struct Book books[], int size) {
    printf("\n===== BOOK LIST =====\n");

    for (int i = 0; i < size; i++) {
        printf("\nBook %d\n", i + 1);
        printf("Title    : %s\n", books[i].title);
        printf("Author   : %s\n", books[i].author);
        printf("Category : %c\n", books[i].category);
        printf("Book ID  : %d\n", books[i].id);
    }
}

void searchBook(struct Book books[], int size, int searchID) {
    int found = 0;

    for (int i = 0; i < size; i++) {
        if (books[i].id == searchID) {
            printf("\nBook Found!\n");
            printf("Title  : %s\n", books[i].title);
            printf("Author : %s\n", books[i].author);
            printf("Category : %c\n", books[i].category);

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nBook not found.\n");
    }
}

int main() {
    struct Book books[3];
    int searchID;

    for (int i = 0; i < 3; i++) {
        printf("\n--- Enter details for Book %d ---\n", i + 1);
        addBook(books, i);
    }

    displayBooks(books, 3);

    // Search for a book
    printf("\nEnter Book ID to search: ");
    scanf("%d", &searchID);

    searchBook(books, 3, searchID);

    return 0;
}
