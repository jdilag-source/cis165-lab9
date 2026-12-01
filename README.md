# cis165-lab9
Plan:
-I need seed rand() and fill the array with a loop
-then print the original array with a loop
-calculate the midpoint and store it
-loop left from 0 up to midpoint each time calculate right = SIZE - 1 - left then swap numbers [left] and numbers [right] using temp. 
-print the array with a loop 

How do you pair the left and right indices, and where does your loop stop?
-left starts at 0 and right is calculated as SIZE - 1- left. The loop stops when left reaches SIZE / 2. Past that point the pairs would just be swapped back to where they started. 
Trace the first two swaps in the nine-element example.
-(1.)left = 0, right = 8.  swap 1 and 11=> [11,4,9,16,9,7,4,9,1] (2.)left = 1,right = 7. swap 4 and 9=> [11,9,9,16,9,7,4,4,1]
How is changing the array different from printing it backward?
-printing backward only reads the array from the end and leaves it as it was. 
How did you check odd length, even length, and a single-element array?
-Checked the odd length using the two swaps in the nine element example. Even length I used a 4 element array [1,2,3,4] and for a single element array, SIZE / 2 is 0, so the loop never runs and [5] stays [5]. 


