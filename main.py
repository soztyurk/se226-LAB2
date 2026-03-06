
# task 1

num = int(input("enter an integer greater than 9: "))

if num <= 9:
     print("enter an integer greater than 9: ")

else:
    steps = 0
    print(num, end="")

    while num >= 10:
        temp = num
        digit_sum = 0

        while temp > 0:
            digit = temp % 10
            digit_sum = digit_sum + digit
            temp = temp // 10

        num = digit_sum
        steps = steps + 1
        print(" ->", num, end="")

    print("\nFinal value:", num)
    print("Total steps:", steps)

    # task 2


    n = int(input("enter integers between 10 and 100: "))
    while n < 10 or n > 100:
        n = int(input("enter integers between 10 and 100: "))


    fizz_count = 0
    buzz_count = 0
    fizzbuzz_count = 0


    for i in range(1, n + 1):
        if i % 7 == 0:
            continue

        if i % 3 == 0 and i % 5 == 0:
            print("FizzBuzz")
            fizzbuzz_count += 1
        elif i % 3 == 0:
            print("Fizz")
            fizz_count += 1
        elif i % 5 == 0:
            print("Buzz")
            buzz_count += 1
        else:
            print(i)



    print("\nFizz count:", fizz_count)
    print("Buzz count:", buzz_count)
    print("FizzBuzz count:", fizzbuzz_count)



# task 3

    n = int(input("\nenter integers between 3 and 9: "))
    while n < 3 or n > 9:
        n = int(input("enter integers between 3 and 9: "))


    for i in range(1, n + 1):
        for j in range(1, i + 1):
            print(j, end=" ")
        print()


    for i in range(n - 1, 0, -1):
        for j in range(1, i + 1):
            print(j, end=" ")
        print()






