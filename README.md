# Set Union Intersection

Enter lengths n and m (0–50 each), followed by n integers for A and m integers for B, all on one line. Sets remove duplicates. Union contains any member; intersection contains only shared members. Outputs are ascending.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic main.cpp -o sets
printf '%s\n' '3 4 1 2 3 2 3 4 4' | ./sets
```

Expected output:

```text
Union: 1 2 3 4
Intersection: 2 3
```

Original beginner console practice program.
