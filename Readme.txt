Project Title: Monopoly Board Circular Linked List

Overview
    This project implements a monopoly board themed game where users can
    create properties with customizable values and rent prices. The program is designed to perform insertion, deletion, search, displaying the list, reversing the list,
    updating specific properties, checking if it's full, displaying contents or colors, and merging multiple lists
    on a circular linked list. The program is written in C++ and can be executed from CLion.

How to Run the Code

Prerequisites
    You will need CLion and will have to configure your project environment to run the code. I had to edit the CMakeLists.txt file
    to include my imported .cpp file and also add it to the configurations.

Instructions
    1. Download CLion
    2. Create a new project
    3. Import the .cpp file (monopoly_boardTTH.cpp)
    4. Make sure the file name is in the CMakeLists.txt file
    5. Click run at the top of the window and edit configurations to make sure that the title of .cpp file is included.
        It should be similar to how the other main function is formatted
    6. Build and run.


Operations
1. Name of Operation
Description: [Briefly describe how operation is performed in your code.]
Time Complexity:
Best case: O([best case time complexity])
Worst case: O([worst case time complexity])

List all Operations implemented in your project using the above format.

1. Insert at Head
Description: Inserts a new node that is of type MonopolyBoard to the beginning of the list. If it's empty the new node will become the head node
    and the head will point to itself because it is a circular linked list. In other cases with multiple nodes already in the list, the nextNode pointers will
    be updated to put the new node at the beginning of the list before the current head node and then it will update the current head node.
Time Complexity:
Best Case: O(1)
Worst Case: O(n)

2. Insert at Tail
Description: Inserts a new node that is of type MonopolyBoard to the end of the circular linked list. It will traverse the entire list starting from
    headNode to insert the new node at the end. The newNode's next pointer will be set to the headNode in order to keep it a circular linked list
Time Complexity:
Best case: O(n)
Worst case: O(n)

3. Insert at Position
Description: Inserts a new node that is a MonopolyBoard at a specified position in the list. It will take the input of position ranging from 1 to
    however big. It traverses with a temp node right before the position we want to go to and changes the nextNode pointers to put the new node right in between.
Time Complexity:
Best case: O(1)  // when position is 1
Worst case: O(n)

4. Delete at Head
Description: Deletes a Node at the beginning of the list, but if it only has 1 node then we just set the head to a nullptr. With multiple nodes
    we update the nextNode or "tail" of the last node to point to the new node or the 2nd item in the original list.
Time Complexity:
Best case: O(1)
Worst case: O(n)

5. Delete at Tail
Description: Deletes a node at the end of the list. For one or multiple nodes it will traverse the list and go to the node right before the last node and change its nextNode ptr to go back to the headNode.
    At the end it will delete the node.
Time Complexity:
Best case: O(n)
Worst case: O(n)

6. Delete at Position
Description: We give a specific position in the list for it to delete a node by traversing to the node before the specified node and change the pointers to remove the node.
Time Complexity:
Best case: O(1)
Worst case: O(n)

7. Search
Description: Searches for a MonopolyBoard node that we look for certain variables or qualities. It does this by traversing each node and comparing the data to see if we have a match.
Time Complexity:
Best case: O(1)
Worst case: O(n)

8. Print List
Description: We traverse the circular linked list to print all the data of each node.
Time Complexity:
Best Case: O(n)
Worst Case: O(n)

9. Reverse CCL List
Description: It reverses the order of the nodes by changing its nextNode pointers.
Time Complexity:
Best Case: O(n)
Worst Case: O(n)

10. Sort Circular Linked List
Description: Will sort the nodes in the list by checking each node's value using bubble sort.
Time Complexity:
Best Case: O(n)
Worst Case: O(n^2)

11. Print Head Node
Description: Prints the 1st position or head node in the list by using the headNode.
Time Complexity:
Best Case: O(1)
Worst Case: O(1)

12. Print Last Node
Description: Traverses the list to get the last node with the nextNode ptr that is set to head and prints its data.
Time Complexity:
Best Case: O(n)
Worst Case: O(n)

13. isListEmpty
Description: Checks the circular linked list to see if it's empty by checking if the headNode is set to nullptr.
Time Complexity:
Best Case: O(1)
Worst Case: O(1)

14. Count Nodes
Description: Will count the number of nodes in the list by traversing each node and taking a count.
Time Complexity:
Best Case: O(n)
Worst Case: O(n)

15. Convert CCL List to a singly linked list
Description: Converts the circular linked list to a singly linked list by changing the last node's ptr to nullptr.
Time Complexity:
Best Case: O(n)
Worst Case: O(n)

16. Update Node Value
Description: Changes the data in a specified node with new data that we provide.
Time Complexity:
Best Case: O(1)
Worst Case: O(n)

17. Display Specified Color Nodes
Description: Traverses the list and prints/displays the nodes with the specified color which we find through propertyColor.
Time Complexity:
Best Case: O(n)
Worst Case: O(n)

18. Merge Circular Linked Lists
Description: Merges two lists by changing the nextNode pointers of both of the last nodes in both lists.
Time Complexity:
Best Case: O(n)
Worst Case: O(n)
