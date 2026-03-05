Q- write a program to perform various operations in the array:
-insertion
-deletion
-display

#include <stdio.h>

#define MAX 100

void display(int arr[], int size) {
    if (size == 0) {
        printf("Array is empty.\n");
        return;
    }

    printf("Array elements are: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insert(int arr[], int *size, int element, int position) {
    if (*size >= MAX) {
        printf("Array is full. Cannot insert.\n");
        return;
    }

    if (position < 0 || position > *size) {
        printf("Invalid position.\n");
        return;
    }

    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position] = element;
    (*size)++;

    printf("Element inserted successfully.\n");
}

void delete(int arr[], int *size, int position) {
    if (*size == 0) {
        printf("Array is empty. Cannot delete.\n");
        return;
    }

    if (position < 0 || position >= *size) {
        printf("Invalid position.\n");
        return;
    }

    for (int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*size)--;

    printf("Element deleted successfully.\n");
}

int main() {
    int arr[MAX];
    int size = 0;
    int choice, element, position;

    while (1) {
        printf("\n--- Array Operations Menu ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &element);
                printf("Enter position (0-based index): ");
                scanf("%d", &position);
                insert(arr, &size, element, position);
                break;

            case 2:
                printf("Enter position to delete (0-based index): ");
                scanf("%d", &position);
                delete(arr, &size, position);
                break;

            case 3:
                display(arr, size);
                break;

            case 4:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}

 Q-write a program to find the arithmetic operation on matrices:
-sum and subtraction
-product of 2 matric
-transpose of a matrix 

#include <stdio.h>

int main() {
    int a[10][10], b[10][10], sum[10][10], sub[10][10];
    int product[10][10], transpose[10][10];
    int r1, c1, r2, c2, i, j, k;

    // Input first matrix
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < r1; i++)
        for(j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    // Input second matrix
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter elements of second matrix:\n");
    for(i = 0; i < r2; i++)
        for(j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    // Sum and Subtraction (only if same order)
    if(r1 == r2 && c1 == c2) {
        for(i = 0; i < r1; i++) {
            for(j = 0; j < c1; j++) {
                sum[i][j] = a[i][j] + b[i][j];
                sub[i][j] = a[i][j] - b[i][j];
            }
        }

        printf("\nSum of matrices:\n");
        for(i = 0; i < r1; i++) {
            for(j = 0; j < c1; j++)
                printf("%d ", sum[i][j]);
            printf("\n");
        }

        printf("\nSubtraction of matrices:\n");
        for(i = 0; i < r1; i++) {
            for(j = 0; j < c1; j++)
                printf("%d ", sub[i][j]);
            printf("\n");
        }
    } else {
        printf("\nAddition and Subtraction not possible (different sizes).\n");
    }

    // Product (if columns of first = rows of second)
    if(c1 == r2) {
        for(i = 0; i < r1; i++) {
            for(j = 0; j < c2; j++) {
                product[i][j] = 0;
                for(k = 0; k < c1; k++) {
                    product[i][j] += a[i][k] * b[k][j];
                }
            }
        }

        printf("\nProduct of matrices:\n");
        for(i = 0; i < r1; i++) {
            for(j = 0; j < c2; j++)
                printf("%d ", product[i][j]);
            printf("\n");
        }
    } else {
        printf("\nMultiplication not possible.\n");
    }

    // Transpose of first matrix
    printf("\nTranspose of first matrix:\n");
    for(i = 0; i < r1; i++) {
        for(j = 0; j < c1; j++) {
            transpose[j][i] = a[i][j];
        }
    }

    for(i = 0; i < c1; i++) {
        for(j = 0; j < r1; j++)
            printf("%d ", transpose[i][j]);
        printf("\n");
    }

    return 0;
}
 Q- write a program to sort the list using 
-bubble sort 
-ouick sort 
-insertion sort 
-merge sort
-heap sort 
also,find the comparision on the basis of time complexity.

#include <stdio.h>

// Function to swap two numbers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// ------------------ Bubble Sort ------------------
void bubbleSort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

// ------------------ Insertion Sort ------------------
void insertionSort(int arr[], int n) {
    for(int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// ------------------ Quick Sort ------------------
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for(int j = low; j < high; j++) {
        if(arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if(low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// ------------------ Merge Sort ------------------
void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;

    int L[n1], R[n2];

    for(int i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for(int j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    int i = 0, j = 0, k = l;

    while(i < n1 && j < n2) {
        if(L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while(i < n1)
        arr[k++] = L[i++];

    while(j < n2)
        arr[k++] = R[j++];
}

void mergeSort(int arr[], int l, int r) {
    if(l < r) {
        int m = (l + r) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

// ------------------ Heap Sort ------------------
void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n && arr[left] > arr[largest])
        largest = left;

    if(right < n && arr[right] > arr[largest])
        largest = right;

    if(largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n) {
    for(int i = n/2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for(int i = n - 1; i >= 0; i--) {
        swap(&arr[0], &arr[i]);
        heapify(arr, i, 0);
    }
}

// ------------------ Display Function ------------------
void display(int arr[], int n) {
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// ------------------ Main ------------------
int main() {
    int n, choice;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nChoose Sorting Method:\n");
    printf("1. Bubble Sort\n");
    printf("2. Insertion Sort\n");
    printf("3. Quick Sort\n");
    printf("4. Merge Sort\n");
    printf("5. Heap Sort\n");
    scanf("%d", &choice);

    switch(choice) {
        case 1: bubbleSort(arr, n); break;
        case 2: insertionSort(arr, n); break;
        case 3: quickSort(arr, 0, n - 1); break;
        case 4: mergeSort(arr, 0, n - 1); break;
        case 5: heapSort(arr, n); break;
        default: printf("Invalid choice"); return 0;
    }

    printf("Sorted array:\n");
    display(arr, n);

    return 0;
}
Q-write a program to search the element using:
-linear search
-binary search
also,find the comparision on the basis of time complexity
#include <stdio.h>

// ------------------ Linear Search ------------------
int linearSearch(int arr[], int n, int key) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == key)
            return i;   // element found
    }
    return -1;  // element not found
}

// ------------------ Binary Search ------------------
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;

    while(low <= high) {
        int mid = (low + high) / 2;

        if(arr[mid] == key)
            return mid;
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1;  // element not found
}

// ------------------ Main Function ------------------
int main() {
    int n, key, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    printf("\nChoose Search Method:\n");
    printf("1. Linear Search\n");
    printf("2. Binary Search (Array must be sorted)\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    int result = -1;

    switch(choice) {
        case 1:
            result = linearSearch(arr, n, key);
            break;

        case 2:
            result = binarySearch(arr, n, key);
            break;

        default:
            printf("Invalid choice\n");
            return 0;
    }

    if(result != -1)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found\n");

    return 0;
}

Q-WRITE A PROGRAM  TO PERFORM ALL OPERATION:
-FORTHE STACK USING AN ARRAY.
-FOR THE QUEUE USINGAN ARRAY.
-FOR THE CIRCULAR QUEUE USING AN ARRAY 
#include <stdio.h>
#define MAX 5

// ================= STACK =================
int stack[MAX], top = -1;

void push() {
    int value;
    if(top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    printf("Enter value to push: ");
    scanf("%d", &value);
    stack[++top] = value;
    printf("Element inserted into stack\n");
}

void pop() {
    if(top == -1) {
        printf("Stack Underflow\n");
        return;
    }
    printf("Deleted element: %d\n", stack[top--]);
}

void displayStack() {
    if(top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements:\n");
    for(int i = top; i >= 0; i--)
        printf("%d\n", stack[i]);
}

// ================= QUEUE =================
int queue[MAX], front = -1, rear = -1;

void enqueue() {
    int value;
    if(rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if(front == -1)
        front = 0;

    printf("Enter value to enqueue: ");
    scanf("%d", &value);
    queue[++rear] = value;
    printf("Element inserted into queue\n");
}

void dequeue() {
    if(front == -1 || front > rear) {
        printf("Queue Underflow\n");
        return;
    }
    printf("Deleted element: %d\n", queue[front++]);
}

void displayQueue() {
    if(front == -1 || front > rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements:\n");
    for(int i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

// ================= CIRCULAR QUEUE =================
int cqueue[MAX], cfront = -1, crear = -1;

void cenqueue() {
    int value;
    if((cfront == 0 && crear == MAX - 1) || (crear + 1) % MAX == cfront) {
        printf("Circular Queue Overflow\n");
        return;
    }

    printf("Enter value to enqueue: ");
    scanf("%d", &value);

    if(cfront == -1) {
        cfront = crear = 0;
    } else {
        crear = (crear + 1) % MAX;
    }

    cqueue[crear] = value;
    printf("Element inserted into circular queue\n");
}

void cdequeue() {
    if(cfront == -1) {
        printf("Circular Queue Underflow\n");
        return;
    }

    printf("Deleted element: %d\n", cqueue[cfront]);

    if(cfront == crear) {
        cfront = crear = -1;
    } else {
        cfront = (cfront + 1) % MAX;
    }
}

void displayCQueue() {
    if(cfront == -1) {
        printf("Circular Queue is empty\n");
        return;
    }

    printf("Circular Queue elements:\n");
    int i = cfront;
    while(1) {
        printf("%d ", cqueue[i]);
        if(i == crear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

// ================= MAIN MENU =================
int main() {
    int choice, subchoice;

    while(1) {
        printf("\nMain Menu\n");
        printf("1. Stack\n");
        printf("2. Queue\n");
        printf("3. Circular Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("\nStack Operations\n");
                printf("1. Push\n2. Pop\n3. Display\n");
                scanf("%d", &subchoice);
                if(subchoice == 1) push();
                else if(subchoice == 2) pop();
                else if(subchoice == 3) displayStack();
                break;

            case 2:
                printf("\nQueue Operations\n");
                printf("1. Enqueue\n2. Dequeue\n3. Display\n");
                scanf("%d", &subchoice);
                if(subchoice == 1) enqueue();
                else if(subchoice == 2) dequeue();
                else if(subchoice == 3) displayQueue();
                break;

            case 3:
                printf("\nCircular Queue Operations\n");
                printf("1. Enqueue\n2. Dequeue\n3. Display\n");
                scanf("%d", &subchoice);
                if(subchoice == 1) cenqueue();
                else if(subchoice == 2) cdequeue();
                else if(subchoice == 3) displayCQueue();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}

Q-write a program to evaluate the postfix notation
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

int stack[MAX];
int top = -1;

// Push operation
void push(int value) {
    stack[++top] = value;
}

// Pop operation
int pop() {
    return stack[top--];
}

// Function to evaluate postfix expression
int evaluatePostfix(char exp[]) {
    int i;
    
    for(i = 0; i < strlen(exp); i++) {

        // If operand, push to stack
        if(isdigit(exp[i])) {
            push(exp[i] - '0');   // Convert char to int
        }
        else {
            // Operator encountered
            int val2 = pop();
            int val1 = pop();

            switch(exp[i]) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
    }
    return pop();
}

// Main function
int main() {
    char exp[MAX];

    printf("Enter postfix expression (single-digit operands): ");
    scanf("%s", exp);

    int result = evaluatePostfix(exp);

    printf("Result = %d\n", result);

    return 0;
}
 Q- write aprogram to convert infix notation into postfix notation 
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Push operation
void push(char x) {
    stack[++top] = x;
}

// Pop operation
char pop() {
    return stack[top--];
}

// Check precedence of operators
int precedence(char x) {
    if(x == '+' || x == '-')
        return 1;
    if(x == '*' || x == '/')
        return 2;
    if(x == '^')
        return 3;
    return 0;
}

// Main function
int main() {
    char infix[MAX], postfix[MAX];
    int i, j = 0;

    printf("Enter Infix Expression: ");
    scanf("%s", infix);

    for(i = 0; i < strlen(infix); i++) {

        // If operand, add to postfix
        if(isalnum(infix[i])) {
            postfix[j++] = infix[i];
        }

        // If '(', push to stack
        else if(infix[i] == '(') {
            push(infix[i]);
        }

        // If ')', pop until '('
        else if(infix[i] == ')') {
            while(top != -1 && stack[top] != '(') {
                postfix[j++] = pop();
            }
            pop();  // Remove '(' from stack
        }

        // If operator
        else {
            while(top != -1 && precedence(stack[top]) >= precedence(infix[i])) {
                postfix[j++] = pop();
            }
            push(infix[i]);
        }
    }

    // Pop remaining operators
    while(top != -1) {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';

    printf("Postfix Expression: %s\n", postfix);

    return 0;
}

