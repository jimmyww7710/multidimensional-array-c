# 多維陣列：矩陣乘法

這個 C 範例使用二維陣列讀取兩個矩陣，計算矩陣乘法，並輸出結果。

## 矩陣尺寸

程式中的矩陣尺寸固定為：

- 矩陣 A：`2 x 4`
- 矩陣 B：`4 x 5`
- 結果矩陣 C：`2 x 5`

A 的欄數與 B 的列數相同，因此可以相乘。結果中的每個元素由 A 的一列與 B 的一欄相乘後加總而得。

## 編譯

需要支援 C99 的 C 編譯器，例如 GCC。

Windows（MinGW GCC）：

```powershell
gcc -std=c99 -Wall -Wextra -o matrix-multiply.exe matrix-multiply.c
```

macOS 或 Linux：

```sh
gcc -std=c99 -Wall -Wextra -o matrix-multiply matrix-multiply.c
```

## 執行

Windows PowerShell：

```powershell
.\matrix-multiply.exe
```

macOS 或 Linux：

```sh
./matrix-multiply
```

程式會先要求輸入矩陣 A，再要求輸入矩陣 B。請依提示輸入整數；每列輸入一行，數字以空白分隔：

```text
Enter matrix A (2 x 4):
1 2 3 4
5 6 7 8
Enter matrix B (4 x 5):
1 2 3 4 5
6 7 8 9 10
11 12 13 14 15
16 17 18 19 20
```

以上輸入會得到：

```text
row1 ->. 110, 120, 130, 140, 150
row2 ->. 246, 272, 298, 324, 350
```

若輸入的內容不是整數，程式會顯示錯誤訊息並以非零狀態結束。若要使用不同尺寸的矩陣，請修改 `matrix-multiply.c` 中定義列數與欄數的常數，並確保 A 的欄數等於 B 的列數。
