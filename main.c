#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char name[50];
    char author[50];
    int copies;
} books[100];

int count = 0;

void addBook() {
    printf("Enter Book ID: ");
    scanf("%d", &books[count].id);
    printf("Enter Book Name: ");
    scanf(" %[^\n]", books[count].name);
    printf("Enter Author Name: ");
    scanf(" %[^\n]", books[count].author);
    printf("Enter Number of Copies: ");
    scanf("%d", &books[count].copies);
    count++;
    printf("Book Added!\n");
}

void displayBooks() {
    printf("\n--- All Books ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Author: %s | Copies: %d\n",
               books[i].id, books[i].name, books[i].author, books[i].copies);
    }
}

void searchBook() {
    int id;
    printf("Enter Book ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            printf("Found: %s by %s | Copies: %d\n",
                   books[i].name, books[i].author, books[i].copies);
            return;
        }
    }
    printf("Book not found!\n");
}

void issueBook() {
    int id;
    printf("Enter Book ID to issue: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            if (books[i].copies > 0) {
                books[i].copies--;
                printf("Book Issued!\n");
            } else {
                printf("No copies available!\n");
            }
            return;
        }
    }
    printf("Book not found!\n");
}

void returnBook() {
    int id;
    printf("Enter Book ID to return: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            books[i].copies++;
            printf("Book Returned!\n");
            return;
        }
    }
    printf("Book not found!\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Library Menu ---\n");
        printf("1. Add Book\n2. Display Books\n3. Search Book\n4. Issue Book\n5. Return Book\n6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: return 0;
            default: printf("Invalid Choice!\n");
        }
    }
}
