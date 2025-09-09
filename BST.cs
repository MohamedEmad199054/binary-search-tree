using System.Runtime.CompilerServices;
using System;

namespace binary_search_tree
{

    public class Bst
    {
        Node Root;
        public void insert(int value)
        {
            if (Root == null)
            {
                Root = new Node(value);
            }
            else
            {
                add(Root, value); //add new node 
            }
        }
        void add(Node node, int value)// as defualt is private method
        {
            if (value < node.data)// in left side
            {
                if (node.Left == null)//if no node at the left side then create a new node and pass value to it
                {
                    node.Left = new Node(value);
                }
                else
                {
                    add(node.Left, value);//recuarsion means repeat the same method in the method ,,,,subtree

                }

            }
            else
            {
                if (node.Right == null)
                {
                    node.Right = new Node(value);
                }
                else
                {
                    add(node.Right, value);
                }
            }
        }
        public void PreOrder()
        {
            PreOrder(Root);
        }

        void PreOrder(Node node)
        {
            if (node != null)
            {
                Console.WriteLine(node.data);
                PreOrder(node.Left);
                PreOrder(node.Right);

            }
        }

        public void PostOrder()
        {
            PostOrder(Root);
        }

        void PostOrder(Node node)// left right root
        {
            if (node != null)
            {
                Console.WriteLine(node.Left.data);
                PreOrder(node.Right);
                PreOrder(node);

            }
        }

        public void InOrder()
        {
            InOrder(Root);
        }

        void InOrder(Node node)// left root right
        {
            if (node != null)
            {
                Console.WriteLine(node.Left.data);
                InOrder(node);
                InOrder(node.Right);

            }
        }

    }
}












