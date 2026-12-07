#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555fcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/vfx/vfx_140399380.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14555fcb0(struct s_14555fcb0_0 *a1)
{
    struct s_14555fcb0_34 *v1;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v15, v16;
    bool v5;
    uint128_t v13;
    uint8_t v14, v17;
    uint64_t v18, v19;

    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v1 = (struct s_14555fcb0_34 *)a1->f0x1188_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14a01fe40;
    }
    v2 = a1->f0x12f8_f32;
    v3 = f32_fma(as_f32(v1->f0x14_32 & 0x7fffffff), 0.05f, -0.25f);
    v4 = f32_min_x86(1.0f, v3) * 4.0f;
    v5 = v3 < 0.0f;
    v6 = as_f32((uint32_t)as_u128(sinf(v2)));
    if (!(v6 > 0.0f)) {
        v6 = 0.0f;
    }
    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)v5 & as_u32(v4));
    v8 = 6.2831855f * *(float_u *)&g_14abbef4c;
    v9 = f32_fma(v7, v8 * v6, a1->f0x12f4_f32);
    a1->f0x12f4_f32 = f32_fma(-6.2831855f, f32_round_floor(v9 * 0.15915494f), v9);
    v10 = a1->f0x12fc_f32;
    if (0.0f > v7) {
        v11 = -1.0f;
    } else {
        v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 == 0.0f) & 0x3f800000);
    }
    v12 = f32_fma(v11, v8 * v10, v2);
    v13 = insert128(0x40c90fdb, as_u32(v12), 0, 32);
    a1->f0x12f8_f32 = v12;
    if (!(3.1415927f > v2)) {
        v14 = 0;
    } else {
        v14 = (uint32_t)v_fcmp_ole32x4(0x40490fdb, v13) & (uint32_t)v_fcmp_olt32x4(v13, 0x40c90fdb);
    }
    if ((v14 & 1) != 0) {
        v15 = 4.5777764e-5f;
        v16 = 0.5f;
    } else {
        if (!(6.2831855f > v2)) {
            v17 = 1;
        } else {
            v17 = !(v12 >= 6.2831855f);
        }
        if (v17 != 0) {
            return;
        }
        a1->f0x12f8_32 = 0;
        v15 = 3.0213325e-5f;
        v16 = 0.01f;
    }
    v18 = *(uint64_u *)&g_146df5b88;
    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    *(uint64_u *)&g_146df5b88 = v19;
    a1->f0x12fc_f32 = f32_fma(v15, (float)(int32_t)((uint32_t)v19 & 0x7fff), v16);
    return;
}
