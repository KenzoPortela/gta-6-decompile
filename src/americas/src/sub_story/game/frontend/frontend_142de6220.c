#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142de6220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/stats/stats_141ab5690.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_142de6220(struct s_142de6220_0 *a1)
{
    uint64_t v1, v2, v7;
    uint8_t v3;
    struct s_142de6220_32 *v4;
    uint32_t v5;
    uint128_t v6;
    uint8_t local_78[49];
    uint8_t local_40[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(uint8_t *)(v1 + 48);
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    sub_144dd57c0(local_40, 0, sub_142de06c0, 0, 0);
    *(ptr_u *)&local_40[24] = (void *)sub_140644000;
    v6 = *(uint128_u *)local_40;
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_40[16];
    v7 = *(uint64_u *)&local_40[24];
    *(uint128_u *)local_78 = v6;
    *(uint64_u *)&local_78[24] = v7;
    *(uint32_u *)&local_78[32] = 0x1ffff;
    *(uint64_u *)&local_78[40] = v2;
    *(uint8_t *)&local_78[48] = 0;
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    if ((uint8_t)sub_145227dc0(*(uint64_u *)local_78, *(uint64_u *)&local_78[16], *(uint64_u *)local_40, *(uint64_u *)&local_40[16]) == 0) {
        sub_141ab5690(a1, local_78);
    }
    return;
}
