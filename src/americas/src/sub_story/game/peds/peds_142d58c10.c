#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d58c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

void sub_142d58c10(struct s_1459d6e40_0 *a1, struct s_142d58c10_1 *a2, void *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142d58c10_32 *v3;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        return;
    }
    sub_1407d1e30(local_1e8);
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v1;
    *(uint8_t *)&local_1e8[23] = 1;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint32_u *)&local_c8[16] = *(uint32_u *)a3;
    sub_1459d6e40(a1, local_1e8);
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}
