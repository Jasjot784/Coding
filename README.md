# Tips

## When in sorted, try 1) Binary Search 2) prefix sum, suffix sum 3) two pointer approach
## When distribute n things to m people try 1)binary seach 2) normal dp 3) recursive dp
## Prefix hashing: when you have to find prefix in arrays
## When a "use a limited resource at the best moment" problem has greedy rules that keep failing, look for a monotone answer (rounds, length, time: if r works then r-1 works) and BINARY SEARCH the answer with a feasibility check ok(r). See CF2292E.cpp


## String searching : Rabin-Karp and Knuth-Morris-Pratt Algortihms
### Leetcode_Contest_15-09-24.cpp

## Go ahead and learn trie, segment tree

## LC.3934: Use a rolling hash to compute the uniqueness of subarray and use binary search because because if n/2 is passing , then we go towards n/4 else 3n/4 , I hope you understand

## LC.4123: We have to choose even number of elements inside,because endpoints always counts , for that there is a standard DP procedure, if already even, take even or odd+x , if odd take odd or eve+x, it is like a skip-select DP

## LC.714 : We are reusing the concept of even and odd DP, although the question is entirely related to stocks

## ABC485: A good DP problem, sometimes the simplest solutions are accepted and optimizations are not required

## LC3947: very similar to LC3946, see how the constraints has led us to go from DP to greedy, did you even thought of greedy while attempting 3946?

## LC1201: Contains 2 very good concepts, how to calculate LCM of 3 numbers, and how do we get multiples in a certain range

## CF2292E (Blush): Greedy simulation fails, binary search the number of rounds r (monotone). The statement gives the upper bound 30*(k+1). In ok(r): split r into m=min(k+1,r) segments of q or q+1 rounds (a compliment resets the opponent's speed, and doubling is exponential, so many short segments beat one long one). Why the cap 50: max position is about a+30*(k+1)*x = 3e13 < 2^45, so a segment of length >= 50 lets the opponent travel ~2^50 and always pass, hence infeasible; it also stops 1LL<<q overflowing. Only endpoint segments need checking because the gap is linear in the segment index. Answer = a + r*x

## LC3983: Cannot have better way when dealing with subsequence problem. and/or dealing with atmost 1 problems




























.......started 15 sep 2024, near 22 sep 2024
