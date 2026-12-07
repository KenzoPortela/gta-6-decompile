#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586da00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14586da00(struct s_14586da00_0 *a1, void *a2, void *a3, uint128_t a4)
{
    void *v1;
    uint32_t v2;
    struct s_14586da00_36 *v3;
    uint8_t local_12f[15];
    uint8_t local_120[4];
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[168];

    a1->f0x41c_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_12f[7] = 0;
        *(uint64_u *)&local_12f[2] = 0;
    }
    *(uint16_u *)local_12f = 0x8516;
    *(uint8_t *)&local_12f[6] = 4;
    *(uint8_t *)&local_12f[8] = 16;
    *(uint16_u *)&local_12f[12] = 0x4008;
    sub_144fe3300(a1->f0x408_64, &local_11c, local_120);
    a1->f0x9d0_f32 = as_f32(local_11c) + 0.5f;
    a1->f0x9c4_32 = 0x3f060a92;
    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        a4 = 0;
    } else {
        *(uint8_t *)local_12f = 54;
    }
    v1 = (void *)a1 + 2488;
    local_108 = *(uint128_t *)a3;
    local_118 = *(uint128_t *)a2;
    sub_140eda650(local_f8, 0, &local_118, &local_108);
    v2 = *(uint32_u *)&g_146bf46f8;
    *(ptr_u *)&local_f8[56] = local_12f;
    v3 = *(ptr_u *)&g_14a9e8898;
    *(uint8_t *)&local_f8[96] = 1;
    *(uint32_u *)&local_f8[160] = (uint32_t)sub_141244f50(v3->f0x10_32, v3->f0x88_64, v2);
    *(uint32_u *)&local_f8[164] = 0x42480000;
    *(uint32_u *)&local_f8[80] = a4;
    *(uint32_u *)&local_f8[156] = 0x459c4000;
    sub_140edb250(v1, local_f8);
    sub_140579a20(*(uint32_u *)(a1->f0x408_64 + 156));
    return;
}
