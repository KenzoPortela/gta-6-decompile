#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_1449e4640.h"
#include "americas/src/sub_story/game/task/ai_1449e46e0.h"
#include "americas/src/sub_story/game/task/ai_1449e4750.h"
#include "americas/src/sub_story/game/task/ai_1449e47e0.h"
#include "americas/src/sub_story/game/task/ai_1449e4800.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"

int32_t sub_141246980(uint32_t a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_158[12];

    sub_141246b10(local_158);
    v1 = a1 - 205;
    *(ptr_u *)local_158 = a2;
    if (__builtin_expect(!!(v1 > 61), 1)) {
        return 0xffffffff;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 462;
    case 1:
        return 515;
    case 2: case 3: case 6: case 8: case 12: case 13: case 14: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60:
        return 0xffffffff;
    case 4:
        return 464;
    case 5:
        return 465;
    case 7:
        return 525;
    case 9:
        return 545;
    case 10:
        return 544;
    case 11:
        return 546;
    case 15:
        v2 = 1;
        break;
    case 16:
        v2 = 2;
        break;
    case 17:
        v2 = 3;
        break;
    case 18:
        v2 = 4;
        break;
    case 19:
        v2 = 5;
        break;
    case 20:
        v2 = 6;
        break;
    case 21:
        v2 = 7;
        break;
    case 22:
        v2 = 8;
        break;
    case 23:
        v2 = 9;
        break;
    case 24:
        v2 = 10;
        break;
    case 25:
        v2 = 11;
        break;
    case 26:
        v2 = 12;
        break;
    case 27:
        v2 = 13;
        break;
    case 28:
        v2 = 14;
        break;
    case 29:
        v2 = 15;
        break;
    case 30:
        v2 = 16;
        break;
    case 31:
        v2 = 17;
        break;
    case 32:
        v2 = 18;
        break;
    case 33:
        v2 = 19;
        break;
    case 34:
        v2 = 20;
        break;
    case 35:
        v2 = 21;
        break;
    case 36:
        v2 = 22;
        break;
    case 37:
        v2 = 23;
        break;
    case 38:
        v2 = 24;
        break;
    case 39:
        v2 = 25;
        break;
    case 40:
        v2 = 26;
        break;
    case 41:
        v2 = 27;
        break;
    case 61:
        return 543;
    default:
        __unreachable();
    }
    *(uint32_u *)&local_158[8] = v2;
    v3 = sub_141246c00(local_158);
    return v3;
}

struct s_141246b10_0 *sub_141246b10(struct s_141246b10_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x58_32 = 0;
    a1->f0x30_64 = (uint64_t)&g_146714220;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x70_32 = 3;
    *(uint128_u *)((void *)a1 + 120) = 0;
    a1->f0x88_32 = 0;
    a1->f0x94_8 = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb4_8 = 0;
    *(uint128_u *)((void *)a1 + 184) = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd4_8 = 0;
    *(uint128_u *)((void *)a1 + 216) = 0;
    *(uint128_t *)((void *)a1 + 240) = 0;
    a1->f0x100_32 = 3;
    a1->f0x8c_64 = 0x41a00000;
    a1->f0xac_64 = 0xbf800000;
    a1->f0xcc_64 = 0x40800000;
    a1->f0xe8_8 = 1;
    a1->f0x108_32 = 0;
    a1->f0x10c_64 = 0xbf80000000000000;
    a1->f0x114_8 = 0;
    a1->f0x118_64 = 0;
    return a1;
}

int32_t sub_141246c00(struct s_141246c00_0 *a1)
{
    struct s_141246c00_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_141246c00_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0xfa_8;
    if (__builtin_expect(!!(v2 > 14), 0)) {
        return 0xffffffff;
    }
    switch ((uint64_t)v2) {
    case 0: case 2: case 3: case 7: case 8:
        v3 = ((int8_t (*)(FD_ANYARGS))sub_144dd09f0)(v1->f0x9c_32, 156);
        v4 = a1->f0x8_32;
        if ((uint8_t)v3 == 0) {
            return sub_1449e46e0(v4);
        }
        return sub_1449e4640(v1, v4);
    case 1:
        return sub_1449e4750(a1->f0x8_32, a1->f0x28_32);
    case 4:
        break;
    case 5: case 6:
        return ((int32_t (*)(FD_ANYARGS))sub_1449e47e0)(a1->f0x8_32, 156);
    case 9: case 10: case 11:
        return ((int32_t (*)(FD_ANYARGS))sub_1449e4700)(a1->f0x8_32, 156);
    case 12: case 13: case 14:
        return ((int32_t (*)(FD_ANYARGS))sub_1449e4800)(a1->f0x8_32, 156);
    default:
        __unreachable();
    }
    return 0xffffffff;
}
