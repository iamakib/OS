#include <stdio.h>
#include <stdlib.h>

void createFile() {
    char name[100];
    printf("Enter filename to create: ");
    scanf("%s", name);

    FILE *fp = fopen(name, "w");
    if (fp == NULL) {
        printf("Could not create file!\n");
        return;
    }
    printf("File created successfully.\n");
    fclose(fp);
}

void deleteFile() {
    char name[100];
    printf("Enter filename to delete: ");
    scanf("%s", name);

    if (remove(name) == 0)
        printf("File deleted successfully.\n");
    else
        printf("Could not delete file!\n");
}

void copyFile() {
    char src[100], dst[100];
    printf("Enter source file: ");
    scanf("%s", src);
    printf("Enter destination file: ");
    scanf("%s", dst);

    FILE *fs = fopen(src, "r");
    if (fs == NULL) {
        printf("Source file not found!\n");
        return;
    }

    FILE *fd = fopen(dst, "w");
    char ch;
    while ((ch = fgetc(fs)) != EOF)
        fputc(ch, fd);

    fclose(fs);
    fclose(fd);
    printf("File copied successfully.\n");
}

void moveFile() {
    char src[100], dst[100];
    printf("Enter source file: ");
    scanf("%s", src);
    printf("Enter destination file: ");
    scanf("%s", dst);

    if (rename(src, dst) == 0)
        printf("File moved successfully.\n");
    else
        printf("Could not move file!\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- FILE OPERATION SIMULATOR ---\n");
        printf("1. Create File\n");
        printf("2. Delete File\n");
        printf("3. Copy File\n");
        printf("4. Move File\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createFile(); break;
            case 2: deleteFile(); break;
            case 3: copyFile(); break;
            case 4: moveFile(); break;
            case 5: exit(0);
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}


/*
how to run:
gcc 01.c -o 01
./01
*/