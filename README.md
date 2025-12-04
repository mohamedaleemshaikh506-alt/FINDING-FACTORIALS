# FINDING-FACTORIALS
Introduction-
The factorial of a number is a fundamental mathematical operation widely used in permutations, combinations, and various algorithms. In C programming, factorials can be computed using loops or recursion. The provided program attempted to compute the factorial recursively using a pointer to modify the value during recursion. However, this caused logical issues because the recursive function changed the original input variable, leading to incorrect output. This document explains the problem, the research behind the fix, the analysis of the error, and the final corrected version.
Analysis-
Issue Identified
The expression:
(*n)--;

decrements the value stored at the memory location of num.
 As a result, after recursion finishes, num becomes 0.
Then the code prints:
printf("Factorial of %d = %d\n", num, fact);

But num is no longer the original value—it has been modified by the recursive function.
Why This Is a Problem
Logical error: Output displays Factorial of 0 instead of the actual number.


Hard to debug and maintain.


Poor programming practice to modify input unintentionally.


Solution
➡️ Store the original value before calling the recursive function.


Research-
Factorial computation using recursion generally follows the definition:
n!=n×(n−1)×(n−2)×...×1n! = n \times (n-1) \times (n-2) \times ... \times 1n!=n×(n−1)×(n−2)×...×1
A typical recursive definition in C is:
int factorial(int n) {
    if(n == 0 || n == 1) return 1;
    return n * factorial(n - 1);
}

In the original code, the recursion was implemented differently—using a pointer to decrement the value. While this works mathematically, it has a side effect: the input variable num is altered during recursion. This leads to losing the original number when printing the final result.
