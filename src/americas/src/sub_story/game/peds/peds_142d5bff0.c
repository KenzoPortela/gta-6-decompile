#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5bff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d5bff0(struct s_141774370_0 *a1, struct s_142d5bff0_1 *a2)
{
    uint8_t v1;
    struct s_142d5bff0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_142d50ef0() != 0) {
        sub_1407d1e30(local_1e8);
        v1 = a2->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = *(uint64_u *)&g_146df5b88;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        *(uint32_u *)&local_c8[16] = ((uint32_t)v5 & 0x7fff) < 0x3fff ? (uint32_t)0x89158b74 : 0x85e6d523;
        *(uint32_u *)&local_1e8[140] = 1;
        sub_141774370(a1, local_1e8, 0);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v6 = *(uint64_u *)&local_1e8[216];
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
    }
    return;
}
