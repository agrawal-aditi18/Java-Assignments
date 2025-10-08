/**
 * @Filename - Main.java
 * @Description - Entry point of the application
 * @Author - Aditi Agrawal
 */
import java.util.Arrays;
import java.util.Scanner;


public class Main {
   public static void main(String [] args){
		
		 Scanner sc = new Scanner(System.in);
        System.out.println("Enter a string to perform operations");
        String original = sc.nextLine();
        MyString obj = new MyString(original);
		
		
		 while(true) {
            System.out.println("Select the operation you want to perform");
            String[] arr = {"Exit()","append()", "countWords()", "replace()", "isPalindrome()", "splice()", "split()", "maxRepeat()", "sort()", "shift()", "reverse()"};
            for (int i = 0; i < arr.length; i++) {
                System.out.println(i + "->" + arr[i]);
            }
			
            int choice = sc.nextInt();
			sc.nextLine(); 
            if(choice == 0){
                System.out.println("Exit");
                break;
            }
            switch (choice) {
                case 1:
                    System.out.println("Enter string to append");
                    String temp = sc.nextLine();
                    System.out.println("Output:");
                    System.out.println(obj.appendstrings(temp));
                    break;
                case 2:
                    System.out.println("Output:");
                    System.out.println(obj.countwords());
                    break;
                case 3:
                    System.out.println("Enter the character you want to replace");
                    char first = sc.nextLine().charAt(0);
                    System.out.println("Enter the character you want to replace with:-"+first);
                    char second = sc.nextLine().charAt(0);
                    System.out.println("Output:");
                    System.out.println(obj.replace(first,second));
                    break;
                case 4:
                    System.out.println("Output:");
                    System.out.println(obj.isPalindrome());
                    break;
                case 5:
                    
                    System.out.println("Enter start index to remove from");

                    int starts = sc.nextInt();
                    sc.nextLine();
                    System.out.println("Enter length to remove");
                    int lengths = sc.nextInt();
					System.out.println("Output:");
                    System.out.println(obj.splice(starts, lengths));
                    break;
                case 6:
                    System.out.println("Output:");
                    System.out.println(Arrays.toString(obj.split()));
                    break;
                case 7:
                    System.out.println("Output:");
                    System.out.println(obj.maxrepeat());
                    break;
                case 8:
                   System.out.println("Output:");
                    System.out.println(obj.sorting());
                    break;
                case 9:
                    System.out.println("Enter number of characters you want to shift");
                    int place = sc.nextInt();
                    System.out.println("Output:");
                    System.out.println(obj.shift(place));
                    break;
                case 10:
					System.out.println("Output:");
                    System.out.println(obj.reverse());
                    break;
            }
			System.out.println("----------------------------------------------------------------------------");
        }
    }
}