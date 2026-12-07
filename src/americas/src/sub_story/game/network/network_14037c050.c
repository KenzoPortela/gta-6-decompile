#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037c050.h"

uint64_t sub_14037c050(uint8_t a1, void *a2)
{
    uint64_t rax;
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (__builtin_expect(!!(a1 == 74), 1)) {
        *(uint8_t *)a2 = 9;
        return (rax & 0xffffffffffffff00) | 11;
    }
    v1 = (uint32_t)a1 - 1;
    if (v1 > 128) {
        rax = v1;
        return (rax & 0xffffffffffffff00) | 255;
    }
    rax = *(int32_u *)(g_146763940 + ((uint64_t)v1 << 2)) + (uint64_t)g_146763940;
    switch ((uint64_t)v1) {
    case 0:
        return 0;
    case 1:
        return (rax & 0xffffffffffffff00) | 26;
    case 2:
        return (rax & 0xffffffffffffff00) | 27;
    case 3: case 5: case 8: case 10: case 13: case 14: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 57: case 58: case 59: case 60: case 61: case 62: case 64: case 66: case 69: case 71: case 73: case 80: case 84: case 86: case 88: case 90: case 92: case 94: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 113: case 115: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126:
        return (rax & 0xffffffffffffff00) | 255;
    case 4:
        v2 = (rax & 0xffffffffffffff00) | 12;
        *(uint8_t *)a2 = 0;
        return v2;
    case 6: case 9: case 11:
        v3 = (rax & 0xffffffffffffff00) | 12;
        *(uint8_t *)a2 = 3;
        return v3;
    case 7:
        return (rax & 0xffffffffffffff00) | 34;
    case 12:
        return (rax & 0xffffffffffffff00) | 39;
    case 15:
        return (rax & 0xffffffffffffff00) | 1;
    case 16:
        return (rax & 0xffffffffffffff00) | 2;
    case 17:
        return (rax & 0xffffffffffffff00) | 3;
    case 18:
        return (rax & 0xffffffffffffff00) | 4;
    case 19:
        return (rax & 0xffffffffffffff00) | 5;
    case 20:
        return (rax & 0xffffffffffffff00) | 6;
    case 21:
        return (rax & 0xffffffffffffff00) | 31;
    case 22:
        return (rax & 0xffffffffffffff00) | 32;
    case 31:
        return (rax & 0xffffffffffffff00) | 30;
    case 32:
        return (rax & 0xffffffffffffff00) | 7;
    case 33:
        return (rax & 0xffffffffffffff00) | 25;
    case 34:
        return (rax & 0xffffffffffffff00) | 33;
    case 47:
        return (rax & 0xffffffffffffff00) | 35;
    case 48:
        return (rax & 0xffffffffffffff00) | 19;
    case 49:
        return (rax & 0xffffffffffffff00) | 40;
    case 50:
        return (rax & 0xffffffffffffff00) | 20;
    case 51:
        return (rax & 0xffffffffffffff00) | 21;
    case 52:
        return (rax & 0xffffffffffffff00) | 22;
    case 53:
        return (rax & 0xffffffffffffff00) | 23;
    case 54: case 55:
        return (rax & 0xffffffffffffff00) | 24;
    case 56:
        return (rax & 0xffffffffffffff00) | 37;
    case 63:
        *(uint8_t *)a2 = 0;
        v2 = (rax & 0xffffffffffffff00) | 11;
        return v2;
    case 65:
        *(uint8_t *)a2 = 1;
        v4 = (rax & 0xffffffffffffff00) | 11;
        return v4;
    case 67:
        *(uint8_t *)a2 = 3;
        v3 = (rax & 0xffffffffffffff00) | 11;
        return v3;
    case 68:
        v5 = (rax & 0xffffffffffffff00) | 11;
        *(uint8_t *)a2 = 4;
        return v5;
    case 70:
        *(uint8_t *)a2 = 5;
        v6 = (rax & 0xffffffffffffff00) | 11;
        return v6;
    case 72:
        v7 = (rax & 0xffffffffffffff00) | 11;
        *(uint8_t *)a2 = 6;
        return v7;
    case 74: case 128:
        *(uint8_t *)a2 = 10;
        v8 = (rax & 0xffffffffffffff00) | 11;
        return v8;
    case 75: case 127:
        *(uint8_t *)a2 = 9;
        return (rax & 0xffffffffffffff00) | 11;
    case 76:
        *(uint8_t *)a2 = 12;
        v9 = (rax & 0xffffffffffffff00) | 11;
        return v9;
    case 77:
        *(uint8_t *)a2 = 13;
        return (rax & 0xffffffffffffff00) | 11;
    case 78:
        *(uint8_t *)a2 = 15;
        return (rax & 0xffffffffffffff00) | 11;
    case 79:
        *(uint8_t *)a2 = 4;
        v5 = (rax & 0xffffffffffffff00) | 13;
        return v5;
    case 81:
        *(uint8_t *)a2 = 0;
        v2 = (rax & 0xffffffffffffff00) | 13;
        return v2;
    case 82:
        *(uint8_t *)a2 = 1;
        v4 = (rax & 0xffffffffffffff00) | 13;
        return v4;
    case 83:
        *(uint8_t *)a2 = 11;
        return (rax & 0xffffffffffffff00) | 13;
    case 85:
        *(uint8_t *)a2 = 5;
        v6 = (rax & 0xffffffffffffff00) | 13;
        return v6;
    case 87:
        *(uint8_t *)a2 = 3;
        v3 = (rax & 0xffffffffffffff00) | 13;
        return v3;
    case 89:
        v7 = (rax & 0xffffffffffffff00) | 13;
        *(uint8_t *)a2 = 6;
        return v7;
    case 91:
        v8 = (rax & 0xffffffffffffff00) | 13;
        *(uint8_t *)a2 = 10;
        return v8;
    case 93:
        *(uint8_t *)a2 = 12;
        v9 = (rax & 0xffffffffffffff00) | 13;
        return v9;
    case 95:
        v3 = (rax & 0xffffffffffffff00) | 14;
        *(uint8_t *)a2 = 3;
        return v3;
    case 96:
        v10 = (rax & 0xffffffffffffff00) | 14;
        *(uint8_t *)a2 = 2;
        return v10;
    case 97:
        v4 = (rax & 0xffffffffffffff00) | 14;
        *(uint8_t *)a2 = 1;
        return v4;
    case 98:
        v10 = (rax & 0xffffffffffffff00) | 15;
        *(uint8_t *)a2 = 2;
        return v10;
    case 99:
        v4 = (rax & 0xffffffffffffff00) | 15;
        *(uint8_t *)a2 = 1;
        return v4;
    case 100:
        v2 = (rax & 0xffffffffffffff00) | 15;
        *(uint8_t *)a2 = 0;
        return v2;
    case 101: case 102:
        v3 = (rax & 0xffffffffffffff00) | 15;
        *(uint8_t *)a2 = 3;
        return v3;
    case 103:
        v5 = (rax & 0xffffffffffffff00) | 15;
        *(uint8_t *)a2 = 4;
        return v5;
    case 104:
        v2 = (rax & 0xffffffffffffff00) | 14;
        *(uint8_t *)a2 = 0;
        return v2;
    case 112:
        v4 = (rax & 0xffffffffffffff00) | 16;
        *(uint8_t *)a2 = 1;
        return v4;
    case 114:
        v10 = (rax & 0xffffffffffffff00) | 16;
        *(uint8_t *)a2 = 2;
        return v10;
    case 116:
        v3 = (rax & 0xffffffffffffff00) | 16;
        *(uint8_t *)a2 = 3;
        return v3;
    case 117:
        v2 = (rax & 0xffffffffffffff00) | 38;
        *(uint8_t *)a2 = 0;
        return v2;
    case 118:
        v4 = (rax & 0xffffffffffffff00) | 38;
        *(uint8_t *)a2 = 1;
        return v4;
    default:
        __unreachable();
    }
}
