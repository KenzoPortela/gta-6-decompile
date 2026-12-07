#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ec0c0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"

uint64_t sub_1412ec0c0(struct s_1412ec0c0_0 *a1, struct s_1412ec0c0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t v5;
    uint8_t v6;

    v1 = a2->f0x6c_32;
    if (((uint8_t)v1 & 0x1c) != 0) {
        a1->f0x4_8 = a1->f0x4_8 | 0x80;
    }
    v2 = a2->f0x1c_32;
    v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 14;
    v4 = v2 < 0 ? (uint32_t)v2 & 0x3fffffff : 102;
    if (v4 > 87) {
        if (v4 != 102) {
            if (v4 != 88) goto L_b14;
            a1->f0x6_8 = 16;
            return   v3;
        }
        if (__builtin_expect(!!(((uint8_t)v1 & 0x18) == 0), 1)) {
            a1->f0x6_8 = 12;
            return   v3;
        }
    } else {
        v5 = v4 - 6;
        if (v5 > 35) {
            if (v4 != 0) goto L_b14;
            a1->f0x6_8 = 12;
            return   v3;
        }
        switch ((uint64_t)v5) {
        case 0:
            a1->f0x6_8 = 11;
            return   v3;
        case 1: case 12:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 1;
            break;
        case 2:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 2;
            break;
        case 3:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 3;
            break;
        case 4:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 4;
            break;
        case 5:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 5;
            break;
        case 6:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 6;
            break;
        case 7:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 31;
            break;
        case 8:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 32;
            break;
        case 9:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 7;
            break;
        case 10:
            v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 33;
            break;
        case 11:
            v3 = 0;
            break;
        case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34:
            goto L_b14;
        case 14:
            a1->f0x6_8 = 13;
            return   v3;
        case 35:
            break;
        default:
            __unreachable();
        }
    }
    a1->f0x6_8 = v3;
    v6 = a2->f0x70_8;
    a1->f0x7_8 = v6;
    return   (v3 & 0xffffffffffffff00) | v6;
L_b14:
    if ((v1 >> 14) & 1) {
        a1->f0x6_8 = 12;
        return   v3;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_141542070)(a1);
}
