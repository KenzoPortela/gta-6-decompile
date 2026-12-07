#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143eec860.h"
#include "americas/src/sub_story/game/frontend/frontend_141054c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

int32_t sub_143eec860(struct s_143eec860_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    for (;;) {
        v2 = a1->f0x0_8;
        if (v2 > 96) goto continue_b29;
        switch ((uint64_t)v2) {
        case 0:
            return v1;
        case 1: case 21: case 22: case 23: case 24: case 29: case 30: case 47: case 55: case 56: case 58: case 61: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75:
            goto continue_b29;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 54: case 57: case 59: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89:
            if ((a1->f0x4_32 & 7) != 5 || (a1->f0x8_8 & 7) != 0) goto continue_b29;
            return 0;
        case 16: case 17: case 18: case 19: case 20: case 25: case 26: case 27: case 28: case 42: case 46: case 51: case 60: case 62: case 63: case 77: case 93: case 94: case 95: case 96:
            if ((a1->f0x4_32 & 7) != 5) goto continue_b29;
            if ((a1->f0x8_8 & 7) != 0 && (a1->f0xc_8 & 7) != 0) goto continue_b29;
            return 0;
        case 31: case 43: case 44: case 48: case 49: case 52: case 64: case 65: case 76: case 78:
            if ((a1->f0x4_32 & 7) != 5) goto continue_b29;
            if ((a1->f0x8_8 & 7) != 0 && (a1->f0xc_8 & 7) != 0 && (a1->f0x10_8 & 7) != 0) goto continue_b29;
            return 0;
        case 45: case 50:
            if ((a1->f0x4_32 & 7) != 5) goto continue_b29;
            if ((a1->f0x8_8 & 7) != 0 && (a1->f0xc_8 & 7) != 0 && (a1->f0x10_8 & 7) != 0) break;
            return 0;
        case 53:
            if ((a1->f0x4_32 & 7) != 5) goto continue_b29;
            v3 = a1->f0x8_8;
            if (v3 == 0) goto continue_b29;
            v4 = 0;
            for (;;) {
                if ((*(uint8_t *)((void *)a1 + (v4 << 2) + 24) & 7) == 0) {
                    return 0;
                }
                v4 = v4 + 1;
                if (v3 == v4) goto continue_b29;
            }
            break;
        case 90:
            if ((a1->f0x4_32 & 7) != 5) goto continue_b29;
            if ((a1->f0xc_8 & 7) != 0 && (a1->f0x14_8 & 7) != 0 && (a1->f0x1c_8 & 7) != 0) goto continue_b29;
            return 0;
        case 91: case 92:
            if ((a1->f0x4_32 & 7) != 5) goto continue_b29;
            if ((a1->f0xc_8 & 7) != 0) break;
            return 0;
        default:
            __unreachable();
        }
        if ((a1->f0x14_8 & 7) == 0) break;
    continue_b29:
        a1 = (struct s_143eec860_0 *)sub_144e892f0(a1);
        if (__builtin_expect(!!(a1 == NULL), 0)) {
            return v1;
        }
    }
    return 0;
}
