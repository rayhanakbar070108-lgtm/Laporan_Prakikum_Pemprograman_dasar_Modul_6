n = int(input())

print("Matriks A")
A = []
for _ in range(n):
    baris = list(map(int, input().split()))
    A.append(baris)

print("Matriks B")
B = []
for _ in range(n):
    baris = list(map(int, input().split()))
    B.append(baris)

C = [[0] * n for _ in range(n)]

for i in range(n):
    for j in range(n):
        for k in range(n):
            C[i][j] += A[i][k] * B[k][j]

print("Matriks AXB")
for baris in C:
    print(" ".join(map(str, baris)))