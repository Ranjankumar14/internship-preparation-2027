numbers=[1,3,4,6,7,5]
maximum=max(numbers)
minimum=min(numbers)
print(maximum)
print(minimum)
sum=0
count=0
odd=0
even=0
for number in numbers:
    sum=sum+number
    count=count+1
    if number%2==0:
        even=even+1
    
    else:
        odd0=odd+1
    

average=sum/count
print(sum)
print(average)



#with loops

'''numbers = [1, 3, 4, 6, 7, 5]

maximum = numbers[0]
minimum = numbers[0]
total = 0
count = 0
odd = 0
even = 0

for number in numbers:
    total = total + number
    count = count + 1

    if number > maximum:
        maximum = number
    if number < minimum:
        minimum = number

    if number % 2 == 0:
        even = even + 1
    else:
        odd = odd + 1

average = total / count

print("Max:", maximum)
print("Min:", minimum)
print("Sum:", total)
print("Average:", average)
print("Even:", even)
print("Odd:", odd)'''
