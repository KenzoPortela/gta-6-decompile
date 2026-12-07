#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d59320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140518c70.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/peds/peds_141fd6060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3980.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

void sub_142d59320(struct s_1456c3a20_0 *a1, uint32_t a2)
{
    struct s_142d59320_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_142d59320_33 *v4;
    struct s_1459d6e40_0 *v6;
    uint64_t v7;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_140518c70() == 0 || *(uint8_t *)&g_147c31f52 != 0) {
        return;
    }
    local_1f0 = 0;
    local_1f8 = 0;
    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1456c3a20(a1, &local_1f0, &local_1f8) == 0) {
        return;
    }
    v1 = (struct s_142d59320_32 *)local_1f0;
    if ((uint32_t)sub_1410a9b10(v1) != 0) {
        return;
    }
    sub_1407d1e30(local_1e8);
    *(uint32_u *)&local_c8[16] = a2;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v2;
    v6 = (struct s_1459d6e40_0 *)local_1f8;
    *(uint32_u *)&local_1e8[140] = 1;
    *(uint8_t *)&local_1e8[25] = 1;
    sub_1459d6e40(v6, local_1e8);
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v7 = *(uint64_u *)&local_1e8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}
