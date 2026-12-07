#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d58e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142d58e80(struct s_141774370_0 *a1, struct s_142d58e80_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6;
    uint8_t v3;
    struct s_142d58e80_32 *v4;
    uint64_t v7;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        v1 = 0;
    } else {
        sub_1407d1e30(local_1e8);
        if (a2 == NULL) {
            v2 = 0x1ffff;
        } else {
            v3 = a2->f0x30_8;
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
            v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_1e8[56] = v2;
        v6 = (uint8_t)a3 != 0 ? (uint32_t)0xe9405fce : 0x51b9d0c0;
        *(uint32_u *)&local_1e8[140] = 1;
        *(uint32_u *)&local_c8[16] = v6;
        v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_141774370)(a1, local_1e8, 0, (uint8_t)v6);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v7 = *(uint64_u *)&local_1e8[216];
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
    }
    return v1;
}
