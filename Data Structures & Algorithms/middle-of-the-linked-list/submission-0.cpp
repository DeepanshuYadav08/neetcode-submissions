/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
          ListNode* traversal = head;
          int cnt = 0;
          while(traversal){
               cnt++;
               traversal = traversal->next;
          }
          int middle = cnt/2+1;
           
          ListNode* temp = head;
          int pos = 1;
          while(pos<middle){
            temp=temp->next;
            pos++;
          }
          return temp;


    }
};