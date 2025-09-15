# Introduction of Hash Table
What is a Hash Table?

A hash table is a data structure that stores key–value pairs and allows fast access (O(1) on average) for:

1. Insert

2. Search

3. Delete

It works by using a hash function to map a key to an index in an array.

# Components of a Hash Table

1. Hash Function
2. Converts a key (like integer, string) into an index.<br>
Example (division method):

h(k) = k % m

# Collision Resolution Strategy
Two different keys may map to the same index.

1. Closed Addressing (Chaining) → Use a list/vector at each index.

2. Open Addressing → Find another empty slot (linear probing, quadratic probing, double hashing).

## 1. Closed Addressing (Chaining)

hash function -<br>
f = key % size<br>slightly
if size = 13<br>


0-> 78 <br>
1-> <br>
2-> <br>
3-> 120 <br>
4-> <br>
5-> <br>
6-> <br>
7-> 98 <br>
8-> <br>
9-> <br>
9-> <br>
9-> <br>
9-> <br>
10-> <br>
11-> <br>
12-> 12 <br>

### Disadvantage

0-> <br>
1-> <br>
2-> 15 28 41 54 67 80 93 106 119 132 145 <br>
3-> <br>
4-> <br>
5-> <br>
6-> <br>
7-> <br>
8-> <br>
9-> <br>
10-> <br>
11-> <br>
12-> <br>

Here we can see clearly that accumulation of majority element on same index that leads to O(n) in searching.<br>
### Solution
1. Use multiplication method or universal hashing for better distribution.

2. Keep Load Factor Small

    Load factor:

    α=m/n​
        ​
    (where n = number of elements, m = table size).

    If α grows too large (> 0.75), chains get long.

    Solution: Resize the table (rehashing). Double the table size and reinsert all elements.

3. Apply Universal Hashing

    Pick hash function randomly from a family of functions.

    Prevents worst-case attacks where an adversary deliberately creates collisions.

    Very useful in real-world systems (databases, compilers, security).

# Universal Hashing Idea

We define a family of hash functions:

k =((a⋅k+b)mod p)mod m

p is a large prime number (greater than the largest possible key).

a is a random integer from {1, 2, ..., p-1}.

b is a random integer from {0, 1, ..., p-1}.

m is the table size.

This ensures that for any two different keys, the probability of collision is ≤ 1/m.

## Key Points

Each run generates a different hash function because a and b are random.

Collisions are much less predictable (good against adversarial inputs).

We can still use chaining for collision handling.

Time complexity remains:

Average: O(1 + α) (where α = load factor)

Worst case: O(n), but probability of that is very low.
### Let's see the distribution after using universal hashing
0-> <br>
1-> 120 <br>
2-> 78 <br>
3-> <br>
4-> <br>
5-> <br>
6-> <br>
7-> 98 <br>
8-> <br>
9-> <br>
10-> 12 <br>
11-> <br>
12-> <br>

0-> 41 93 <br>
1-> 28 <br>
2-> <br>
3-> 145 <br>
4-> 80 132<br> 
5-> 15 67 <br>
6-> <br>
7-> <br>
8-> 119 <br>
9-> 54 106<br> 
10-> <br>
11-> <br>
12-> <br>

Here Distribution happens randomly and tending to uniform distribution.