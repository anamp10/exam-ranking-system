# Examination Result Ranking System

A C++ program that ranks students by their exam marks using two sorting algorithms — Selection Sort and Bubble Sort — and compares their performance.

## Features

- Takes student details (name, roll number, marks) as input
- Ranks students in descending order of marks
- Generates percentile for each student automatically
- Benchmarks Selection Sort vs Bubble Sort on the same data
- Tests both algorithms on sample datasets of increasing size (100 to 2000 records) to show how sorting time grows

## Tech Used

- C++ (Structures, Dynamic Memory Allocation, Arrays)
- `ctime` library for timing

## How to Run

Compile:
```
g++ exam_ranking_simple.cpp -o exam_ranking -std=c++11
```

Run:
```
./exam_ranking
```

## Sample Output

```
---- Result using Selection Sort ----
Rank    Name    Roll    Marks   Percentile
1       Rahul   102     90      66.6667%
2       Amit    101     85      33.3333%
3       Sara    103     78      0%

---- Time Taken ----
Selection Sort: 2.2e-05 seconds
Bubble Sort: 0 seconds

===== Testing with Sample Data (different sizes) =====
Size    Selection Sort Time     Bubble Sort Time
100     2.5e-05 sec              9.7e-05 sec
500     0.000394 sec             0.002449 sec
1000    0.001342 sec             0.010023 sec
2000    0.005623 sec             0.042945 sec
```

## Author

Anam P — Registration No: 12404333
