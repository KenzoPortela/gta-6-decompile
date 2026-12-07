#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403e0370.h"
#include "americas/src/sub_story/game/audio/audio_1403e0310.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/task/ai_145251b10.h"

void sub_1403e0370(struct s_1403e0370_0 *a1, struct s_1403e0370_1 *a2)
{
    uint8_t v1;

    if ((uint8_t)sub_145252000(a2) == 0) {
        return;
    }
    memset(a1, 0, *(uint32_u *)(g_14633bcb0 + ((uint64_t)a2->f0x2_8 << 2)));
    v1 = a2->f0x2_8;
    if (v1 > 30) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 23: case 24:
        if (a1 != NULL) {
            *(uint128_u *)a1 = *(uint128_u *)a2;
        }
        break;
    case 2: case 6: case 15:
        if (a1 != NULL) {
            a1->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)a1 = *(uint128_u *)a2;
        }
        break;
    case 3: case 7: case 29:
        if (a1 != NULL) {
            a1->f0x0_64 = a2->f0x0_64;
        }
        break;
    case 4: case 5: case 8: case 9: case 10: case 11: case 12: case 18: case 19: case 20: case 21: case 22: case 25: case 27: case 28:
        if (a1 != NULL) {
            a1->f0x0_32 = a2->f0x0_32;
        }
        break;
    case 13:
        if (a1 != NULL) {
            a1->f0x0_32 = a2->f0x0_32;
            a1->f0x8_64 = a2->f0x8_64;
            a1->f0x10_32 = a2->f0x10_32;
            *(uint128_u *)((void *)a1 + 20) = *(uint128_u *)((void *)a2 + 20);
            a1->f0x24_64 = a2->f0x24_64;
            a1->f0x2c_32 = a2->f0x2c_32;
            a1->f0x30_8 = a2->f0x30_8;
        }
        break;
    case 14:
        if (a1 != NULL) {
            a1->f0x0_32 = a2->f0x0_32;
            *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)&a2->f0x8_64;
            a1->f0x18_64 = a2->f0x18_64;
            a1->f0x20_32 = a2->f0x20_32;
            *(uint128_u *)&a1->f0x24_64 = *(uint128_u *)&a2->f0x24_64;
        }
        break;
    case 16: case 17:
        if (a1 != NULL) {
            a1->f0x0_32 = a2->f0x0_32;
            a1->f0x8_64 = a2->f0x8_64;
            a1->f0x10_64 = a2->f0x10_64;
            a1->f0x18_32 = a2->f0x18_32;
        }
        break;
    case 26:
        if (a1 != NULL) {
            sub_144fc3ce0(a1, 26);
            sub_1451fb610((void *)a1 + 4, (void *)a2 + 4);
            a1->f0x8_64 = a2->f0x8_64;
            a1->f0x10_8 = a2->f0x10_8;
            a1->f0x11_8 = a2->f0x11_8;
            sub_144fc3c00(a1); return;
        }
        break;
    case 30:
        if (a1 != NULL) {
            a1->f0x0_32 = a2->f0x0_32;
            a1->f0x8_64 = a2->f0x8_64;
            a1->f0x10_32 = a2->f0x10_32;
            *(uint128_u *)((void *)a1 + 20) = *(uint128_u *)((void *)a2 + 20);
            *(uint128_u *)&a1->f0x24_64 = *(uint128_u *)&a2->f0x24_64;
        }
        break;
    default:
        __unreachable();
    }
    return;
}
