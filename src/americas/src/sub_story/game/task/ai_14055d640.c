#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"

void *sub_14055d640(struct s_14055d640_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 != 1) {
        if (a2 > 16) {
            return NULL;
        }
        switch ((uint64_t)a2) {
        case 0:
            v1 = a1->f0x28_16;
            v2 = 32;
            break;
        case 1: case 10: case 12: case 15:
            return NULL;
        case 2:
            v1 = a1->f0x48_16;
            v2 = 64;
            break;
        case 3:
            v1 = a1->f0x68_16;
            v2 = 96;
            break;
        case 4:
            v1 = a1->f0x88_16;
            v2 = 128;
            break;
        case 5:
            v1 = a1->f0x98_16;
            v2 = 144;
            break;
        case 6:
            v1 = a1->f0x78_16;
            v2 = 112;
            break;
        case 7:
            v1 = a1->f0xa8_16;
            v2 = 160;
            break;
        case 8:
            v1 = a1->f0xb8_16;
            v2 = 176;
            break;
        case 9:
            v1 = a1->f0xd8_16;
            v2 = 208;
            break;
        case 11:
            v1 = a1->f0xe8_16;
            v2 = 224;
            break;
        case 13:
            v1 = a1->f0x38_16;
            v2 = 48;
            break;
        case 14:
            v1 = a1->f0x128_16;
            v2 = 288;
            break;
        case 16:
            v1 = a1->f0x138_16;
            v2 = 304;
            break;
        default:
            __unreachable();
        }
    } else {
        v1 = a1->f0x58_16;
        v2 = 80;
    }
    if (v1 <= a3) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)((void *)a1 + v2) + ((uint64_t)a3 << 3));
}
