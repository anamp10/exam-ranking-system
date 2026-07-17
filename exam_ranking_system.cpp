#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>
using namespace std;

// student record
struct Student {
    string name;
    int roll;
    int marks;
    int rank;
    float percentile;
};

// user input
void getStudents(Student arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for student " << i + 1 << endl;
        cout << "Name: ";
        cin >> arr[i].name;
        cout << "Roll No: ";
        cin >> arr[i].roll;
        cout << "Marks: ";
        cin >> arr[i].marks;
    }
}

// selection sort
void selectionSort(Student arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int maxPos = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j].marks > arr[maxPos].marks) {
                maxPos = j;
            }
        }
        // swap
        Student temp = arr[i];
        arr[i] = arr[maxPos];
        arr[maxPos] = temp;
    }
}

// bubble sort
void bubbleSort(Student arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].marks < arr[j + 1].marks) {
                // swap
                Student temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// rank + percentile
void giveRankAndPercentile(Student arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i].rank = i + 1;
        arr[i].percentile = ((float)(n - (i + 1)) / n) * 100;
    }
}

// display output
void printResult(Student arr[], int n, string sortName) {
    cout << "\n---- Result using " << sortName << " ----" << endl;
    cout << "Rank\tName\tRoll\tMarks\tPercentile" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i].rank << "\t" << arr[i].name << "\t" << arr[i].roll
             << "\t" << arr[i].marks << "\t" << arr[i].percentile << "%" << endl;
    }
}

// random data
void fillRandomMarks(Student arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i].name = "Student" + to_string(i + 1);
        arr[i].roll = 1000 + i;
        arr[i].marks = rand() % 101;
    }
}

// size vs time test
void testWithSampleData() {
    int sizes[] = {100, 500, 1000, 2000};
    int totalSizes = 4;

    cout << "\n===== Testing with Sample Data (different sizes) =====" << endl;
    cout << "Size\tSelection Sort Time\tBubble Sort Time" << endl;

    for (int k = 0; k < totalSizes; k++) {
        int n = sizes[k];
        Student *sample1 = new Student[n];
        fillRandomMarks(sample1, n);

        Student *sample2 = new Student[n];
        for (int i = 0; i < n; i++) {
            sample2[i] = sample1[i];
        }

        clock_t start1 = clock();
        selectionSort(sample1, n);
        clock_t end1 = clock();
        double time1 = double(end1 - start1) / CLOCKS_PER_SEC;

        clock_t start2 = clock();
        bubbleSort(sample2, n);
        clock_t end2 = clock();
        double time2 = double(end2 - start2) / CLOCKS_PER_SEC;

        cout << n << "\t" << time1 << " sec\t\t" << time2 << " sec" << endl;

        // cleanup
        delete[] sample1;
        delete[] sample2;
    }

    cout << "\nAs dataset size grows, both sorts take more time because" << endl;
    cout << "both are O(n^2) algorithms. The time increases much faster" << endl;
    cout << "than the size, showing why efficient sorting matters for big data." << endl;
}

int main() {
    srand(time(0));

    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student *list1 = new Student[n];
    getStudents(list1, n);

    // copy for bubble sort
    Student *list2 = new Student[n];
    for (int i = 0; i < n; i++) {
        list2[i] = list1[i];
    }

    // timing
    clock_t start1 = clock();
    selectionSort(list1, n);
    clock_t end1 = clock();
    double time1 = double(end1 - start1) / CLOCKS_PER_SEC;

    clock_t start2 = clock();
    bubbleSort(list2, n);
    clock_t end2 = clock();
    double time2 = double(end2 - start2) / CLOCKS_PER_SEC;

    giveRankAndPercentile(list1, n);
    giveRankAndPercentile(list2, n);

    printResult(list1, n, "Selection Sort");
    printResult(list2, n, "Bubble Sort");

    cout << "\n---- Time Taken ----" << endl;
    cout << "Selection Sort: " << time1 << " seconds" << endl;
    cout << "Bubble Sort: " << time2 << " seconds" << endl;

    testWithSampleData();

    // cleanup
    delete[] list1;
    delete[] list2;

    return 0;
}