#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f348e0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_1409ab4a0.h"
#include "americas/src/sub_story/game/stats/stats_1418be9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9540.h"

int32_t sub_142f348e0(struct s_142f348e0_0 *a1, struct s_142f348e0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v10, v11;
    float v2, v5, v7, v8, v9;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a2->f0xc_f32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (a2->f0x10_f32 - v2) * 3.051851e-5f, v2);
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    a1->f0x2c_f32 = v5;
    v7 = a2->f0x14_f32;
    a1->f0x20_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (a2->f0x18_f32 - v7) * 3.051851e-5f, v7);
    v8 = a2->f0x1c_f32;
    v9 = a2->f0x20_f32;
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0x24_f32 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v9 - v8) * 3.051851e-5f, v8);
    a1->f0x28_32 = a2->f0x24_32;
    a1->f0x31_8 = a2->f0x2f_8;
    a1->f0x32_8 = a2->f0x30_8;
    a1->f0x30_8 = a2->f0x2c_8;
    if (a2->f0x32_8 == 1) {
        v10 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        if (((uint32_t)v10 & 0x7fff) <= 0x3ffe) {
            a1->f0x33_8 = 1;
            a1->f0x2c_f32 = v5 + 180.0f;
        }
    }
    v11 = sub_142f34a30(a1, a2, a3, a4);
    if ((uint8_t)v11 != 0) {
        sub_1409a8d00(a1);
        v11 = (uint32_t)v11;
    }
    return v11;
}

int32_t sub_142f34a30(struct s_142f34a30_0 *a1, struct s_142f34a30_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v10;
    struct s_142f34a30_32 *v3;
    uint128_t v5;
    uint64_t v6, v7, v9;
    int64_t v8;
    uint128_t local_38;
    uint32_t local_20;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        v2 = a2->f0x8_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_142f34a30_32 *)sub_141fe9540(v2, a4);
        if (v3 == NULL) {
            return 0;
        }
        sub_1418be9f0(&local_20, *(uint32_u *)a3, v3->f0x0_32);
        v4 = local_20;
        a1->f0x18_32 = v4;
        local_20 = 0x3fffff;
        v5 = 0;
        v6 = 2;
        v7 = v4;
        v8 = v3->f0x10_32;
        v9 = (uint64_t)&local_20;
    } else {
        a1->f0x10_32 = v1;
        a1->f0x14_32 = a2->f0x4_32;
        local_20 = 0x3fffff;
        v5 = 0;
        v6 = 1;
        v7 = v1;
        v8 = 0xffffffff;
        v9 = (uint64_t)&local_20;
    }
    local_38 = v5;
    if ((uint8_t)sub_1409ab4a0(v6, v7, v8, v9, __unset(stack_28), __unset(stack_30)) == 0) {
        return 0;
    }
    v10 = local_20;
    a1->f0x1c_32 = v10;
    return sub_1409a8cc0(v10, a1);
}
