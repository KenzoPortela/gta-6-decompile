#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5a860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142d5a860(struct s_141774370_0 *a1, struct s_142d5a860_1 *a2, struct s_142d5a860_2 *a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v8, v9;
    uint8_t v2, v6;
    struct s_142d5a860_32 *v3;
    struct s_142d5a860_33 *v7;
    uint64_t v10;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        v1 = 0;
    } else {
        sub_1407d1e30(local_1f8);
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1f8[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        if (a3 == NULL) {
            v5 = 0x1ffff;
        } else {
            v6 = a3->f0x30_8;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
            v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_1f8[60] = v5;
        v9 = (uint8_t)a4 != 0 ? (uint32_t)0x8546cd18 : 0x67a78104;
        *(uint32_u *)&local_1f8[140] = 1;
        *(uint32_u *)&local_d8[16] = v9;
        v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_141774370)(a1, local_1f8, 0, (uint8_t)v9);
        sub_1403c9020(local_d8);
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v10 = *(uint64_u *)&local_1f8[216];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
    }
    return v1;
}
