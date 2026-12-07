#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfac00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int8_t sub_142cfac00(struct s_142cfac00_0 *a1, struct s_142cfac00_1 *a2)
{
    struct s_142cfac00_32 *v1;
    uint64_t v2, v8;
    struct s_142cfac00_33 *v3;
    uint8_t v4;
    struct s_142cfac00_34 *v5;
    uint32_t v6, v7;
    uint8_t local_1f9;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = (struct s_142cfac00_32 *)sub_144f3aef0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1453aaed0(local_1f8, a1->f0x9c_32);
    v2 = sub_1453aaea0(v1->f0x4a8_64, v1->f0x4b0_16, 137, *(uint8_t *)local_1f8);
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06d0)((uint32_t)v2, *(uint32_u *)&g_14abbef40, 137)   < 0xea61) {
        return 0;
    }
    v3 = (struct s_142cfac00_33 *)sub_144dd30d0(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_1407d1e30(local_1f8);
    v4 = a1->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = 0x3f04cdca;
    sub_141799750(v3->f0x8_64, local_1f8);
    v7 = *(uint32_u *)&g_14abbef40;
    sub_1453aaed0(&local_1f9, a1->f0x9c_32);
    sub_140733e00((void *)v1 + 1192, 137, local_1f9, v7);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v8 = *(uint64_u *)&local_1f8[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return 1;
}
