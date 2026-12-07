#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de6330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/stats/stats_141ab5690.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t sub_142de6330(struct s_142de6330_0 *a1)
{
    struct s_142de6330_33 *v1;
    uint64_t v2, v3, v8, v9;
    uint8_t v4;
    struct s_142de6330_34 *v5;
    uint32_t v6;
    uint128_t v7;
    uint8_t local_78[49];
    uint8_t local_40[32];

    v1 = (struct s_142de6330_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(uint8_t *)(v2 + 48);
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)((v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    sub_144dd57c0(local_40, 0, sub_142de06c0, 0, 0);
    *(ptr_u *)&local_40[24] = (void *)sub_140644000;
    v7 = *(uint128_u *)local_40;
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_40[16];
    v8 = *(uint64_u *)&local_40[24];
    *(uint128_u *)local_78 = v7;
    *(uint64_u *)&local_78[24] = v8;
    *(uint32_u *)&local_78[32] = 0x1ffff;
    *(uint64_u *)&local_78[40] = v3;
    *(uint8_t *)&local_78[48] = 0;
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    v9 = sub_145227dc0(*(uint64_u *)local_78, *(uint64_u *)&local_78[16], *(uint64_u *)local_40, *(uint64_u *)&local_40[16]);
    if ((uint8_t)v9 != 0) {
        v1 = (struct s_142de6330_33 *)v9;
    } else {
        sub_141ab5690(v1, local_78);
        v1 = (struct s_142de6330_33 *)v9;
    }
    return (uint64_t)v1;
}
