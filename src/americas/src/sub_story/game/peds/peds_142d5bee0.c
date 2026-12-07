#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5bee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142d5bee0(struct s_141774370_0 *a1, struct s_142d5bee0_1 *a2)
{
    uint32_t v1, v4, v7;
    uint8_t v2;
    struct s_142d5bee0_32 *v3;
    uint64_t v5, v6, v8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[212];
    uint8_t local_c8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        v1 = 0;
    } else {
        sub_1407d1e30(local_1e8);
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint64_u *)&g_146df5b88;
        *(uint32_u *)&local_1d8[40] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = ((uint32_t)v6 & 0x7fff) < 0x3fff ? (uint32_t)0xda16aab1 : 0xac284b02;
        *(uint32_u *)&local_c8[16] = v7;
        *(uint32_u *)&local_1d8[124] = 1;
        ((void (*)(FD_ANYARGS))sub_1415b4390)(local_1d8, (uint8_t)v7);
        v1 = (uint32_t)sub_141774370(a1, local_1e8, 0);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1d8[210] != 0) {
            v8 = *(uint64_u *)&local_1d8[200];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
    }
    return v1;
}
