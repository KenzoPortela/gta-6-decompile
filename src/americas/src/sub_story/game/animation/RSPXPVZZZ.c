#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/RSPXPVZZZ.h"

void sub_1402948a0(void *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6;
    uint32_t v2, v8;
    uint8_t v3, v7, v9;

    v1 = a2;
    if (__builtin_expect(!!(a2 > 40), 0)) {
        v2 = (uint32_t)a2 - 200;
        if (v2 > 6) {
            v3 = 0;
            *(uint8_t *)a1 = v3;
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = 68;
            *(uint8_t *)a1 = v3;
            return;
        case 1:
            v3 = 73;
            *(uint8_t *)a1 = v3;
            return;
        case 2:
            v3 = 92;
            *(uint8_t *)a1 = v3;
            return;
        case 3:
            v3 = 82;
            *(uint8_t *)a1 = v3;
            return;
        case 4:
            v3 = 115;
            *(uint8_t *)a1 = v3;
            return;
        case 5:
            v3 = 117;
            *(uint8_t *)a1 = v3;
            return;
        case 6:
            v3 = 113;
            *(uint8_t *)a1 = v3;
            return;
        default:
            __unreachable();
        }
    }
    switch (v1) {
    case 0:
        v3 = 1;
        *(uint8_t *)a1 = v3;
        return;
    case 1:
        v3 = 16;
        *(uint8_t *)a1 = v3;
        return;
    case 2:
        v3 = 17;
        *(uint8_t *)a1 = v3;
        return;
    case 3:
        v3 = 18;
        *(uint8_t *)a1 = v3;
        return;
    case 4:
        v3 = 19;
        *(uint8_t *)a1 = v3;
        return;
    case 5:
        v3 = 20;
        *(uint8_t *)a1 = v3;
        return;
    case 6:
        v3 = 21;
        *(uint8_t *)a1 = v3;
        return;
    case 7:
        v3 = 33;
        *(uint8_t *)a1 = v3;
        return;
    case 8: case 9: case 10:
        v3 = 0;
        *(uint8_t *)a1 = v3;
        return;
    case 11:
        if ((uint8_t)a3 > 15) {
            v3 = 0;
            *(uint8_t *)a1 = v3;
            return;
        }
        v4 = (uint8_t)a3;
        v5 = (uint64_t)"@BBDEGIJJJKMMNOORSPXPVZZZ";
        v3 = *(uint8_t *)(v4 + v5);
        *(uint8_t *)a1 = v3;
        return;
    case 12:
        if ((uint8_t)a3 > 6) {
            v3 = 0;
            *(uint8_t *)a1 = v3;
            return;
        }
        v6 = 0xa0c0707070705;
        v7 = (uint8_t)a3 << 3;
        v3 = v6 >> (v7 & 0x3f);
        *(uint8_t *)a1 = v3;
        return;
    case 13:
        if (__builtin_expect(!!((uint8_t)a3 > 12), 0)) {
            v3 = 0;
            *(uint8_t *)a1 = v3;
            return;
        }
        v4 = (uint8_t)a3;
        v5 = (uint64_t)"RSPXPVZZZ";
        v3 = *(uint8_t *)(v4 + v5);
        *(uint8_t *)a1 = v3;
        return;
    case 14:
        if (__builtin_expect(!!((uint8_t)a3 > 3), 1)) {
            v3 = 0;
            *(uint8_t *)a1 = v3;
            return;
        }
        v8 = 0x60616269;
        v9 = (uint8_t)a3 << 3;
        v3 = v8 >> (v9 & 0x1f);
        *(uint8_t *)a1 = v3;
        return;
    case 15:
        if (__builtin_expect(!!((uint8_t)a3 > 4), 1)) {
            v3 = 0;
            *(uint8_t *)a1 = v3;
            return;
        }
        v6 = 0x6867636465;
        v7 = (uint8_t)a3 << 3;
        v3 = v6 >> (v7 & 0x3f);
        *(uint8_t *)a1 = v3;
        return;
    case 16:
        if ((uint8_t)a3 > 3) {
            v3 = 0;
            *(uint8_t *)a1 = v3;
            return;
        }
        v8 = 0x75737100;
        v9 = (uint8_t)a3 << 3;
        v3 = v8 >> (v9 & 0x1f);
        *(uint8_t *)a1 = v3;
        return;
    case 17: case 23:
        v3 = 54;
        *(uint8_t *)a1 = v3;
        return;
    case 18: case 24:
        v3 = 56;
        *(uint8_t *)a1 = v3;
        return;
    case 19:
        v3 = 49;
        *(uint8_t *)a1 = v3;
        return;
    case 20:
        v3 = 51;
        *(uint8_t *)a1 = v3;
        return;
    case 21: case 36:
        v3 = 52;
        *(uint8_t *)a1 = v3;
        return;
    case 22:
        v3 = 53;
        *(uint8_t *)a1 = v3;
        return;
    case 25:
        v3 = 34;
        *(uint8_t *)a1 = v3;
        return;
    case 26:
        v3 = 2;
        *(uint8_t *)a1 = v3;
        return;
    case 27:
        v3 = 3;
        *(uint8_t *)a1 = v3;
        return;
    case 28: case 31:
        v3 = 22;
        *(uint8_t *)a1 = v3;
        return;
    case 29: case 32:
        v3 = 23;
        *(uint8_t *)a1 = v3;
        return;
    case 30:
        v3 = 32;
        *(uint8_t *)a1 = v3;
        return;
    case 33:
        v3 = 35;
        *(uint8_t *)a1 = v3;
        return;
    case 34:
        v3 = 8;
        *(uint8_t *)a1 = v3;
        return;
    case 35:
        v3 = 48;
        *(uint8_t *)a1 = v3;
        return;
    case 37:
        v3 = 57;
        *(uint8_t *)a1 = v3;
        return;
    case 38:
        v3 = (uint8_t)a3 != 0 ? ((uint8_t)a3 != 1 ? (uint32_t)0 : 119) : 118;
        *(uint8_t *)a1 = v3;
        return;
    case 39:
        v3 = 13;
        *(uint8_t *)a1 = v3;
        return;
    case 40:
        v3 = 50;
        *(uint8_t *)a1 = v3;
        return;
    default:
        __unreachable();
    }
}
