#!/usr/bin/python3
"""
0-rotate_2d_matrix.py
Module containing function to rotate a matrix.
"""
def rotate_2d_matrix(matrix) -> None:
    """
    Rotate a square two-dimensional matrix 90 degrees clockwise.
    """
    n = len(matrix)

    for i in range(n // 2):
        for j in range((n + 1) // 2):
            a, b, c, d = matrix[i][j], matrix[j][n - 1 - i], matrix[n - 1 - i][n - 1 - j], matrix[n - 1 - j][i]
            matrix[i][j], matrix[j][n - 1 - i], matrix[n - 1 - i][n - 1 - j], matrix[n - 1 - j][i] = d, a, b, c
