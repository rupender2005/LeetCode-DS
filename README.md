# LeetCode DSA Solutions

C++ solutions organized by problem. Each folder contains a problem statement and its implementation.

## Solutions

| Problem | Approach | Time | Auxiliary space |
| --- | --- | --- | --- |
| [1. Two Sum](1-two-sum/) | Hash map / sorting | O(n log n) | O(n) |
| [50. Pow(x, n)](50-powx-n/) | Binary exponentiation | O(log |n|) | O(log |n|) |
| [53. Maximum Subarray](53-maximum-subarray/) | Kadane’s algorithm | O(n) | O(1) |
| [75. Sort Colors](75-sort-colors/) | Counting | O(n) | O(1) |
| [94. Binary Tree Inorder Traversal](94-binary-tree-inorder-traversal/) | Depth-first search | O(n) | O(h) |
| [100. Same Tree](100-same-tree/) | Depth-first search | O(n) | O(h) |
| [141. Linked List Cycle](141-linked-list-cycle/) | Two pointers | O(n) | O(1) |
| [142. Linked List Cycle II](142-linked-list-cycle-ii/) | Two pointers | O(n) | O(1) |
| [202. Happy Number](202-happy-number/) | Cycle detection | O(log n) | O(1) |
| [204. Count Primes](204-count-primes/) | Sieve of Eratosthenes | O(n log log n) | O(n) |
| [206. Reverse Linked List](206-reverse-linked-list/) | Iterative pointers | O(n) | O(1) |
| [234. Palindrome Linked List](234-palindrome-linked-list/) | Reverse second half | O(n) | O(1) |
| [242. Valid Anagram](242-valid-anagram/) | Sorting | O(n log n) | O(log n) |
| [263. Ugly Number](263-ugly-number/) | Factor division | O(log n) | O(1) |
| [274. H-index](274-h-index/) | Sorting | O(n log n) | O(log n) |
| [890. Lemonade Change](890-lemonade-change/) | Greedy | O(n) | O(1) |

Space estimates exclude the input and returned output. For trees, h is the tree height. The Two Sum folder also includes a hash-map alternative with average O(n) time and O(n) space.

## Practice notes

Review edge cases such as empty inputs, single nodes and repeated values when the problem permits them. The solutions use the types supplied by LeetCode.
