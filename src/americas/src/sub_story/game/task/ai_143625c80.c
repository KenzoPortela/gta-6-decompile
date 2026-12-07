#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143625c80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"

uint128_t sub_143625c80(struct s_143625c80_0 *a1)
{
    uint32_t v1;
    struct s_143625c80_32 *v2;
    struct s_143625c80_33 *v3;
    struct s_143625c80_34 *v4;
    int16_t v5;
    int32_t v6, v14;
    uint64_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143625c80_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143625c80_33 *)v2->f0x13b0_64;
    v4 = (struct s_143625c80_34 *)v2->f0x11e8_64;
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return 0;
    }
    v5 = v4->f0x28f8_16;
    v6 = v3->f0x14_32 - 1;
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, &local_c8);
    v7 = sub_144d9f7c0(v1);
    if (v7 == 0) {
        v8 = *(uint128_t *)((void *)a1 + 80);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    } else {
        sub_144fb81a0(sub_144edcb10(v7), &local_78, 1);
        v13 = local_78;
    }
    local_b8 = v_fadd32x4(v13, local_c8);
    v14 = (uint32_t)sub_1454400d0(v3, &local_b8, (uint32_t)v5, (uint32_t)v6, 0);
    if (((v14 < v6) & (v14 != -1)) != 0) {
        v15 = v_fsub32x4(*(uint128_t *)((void *)v3 + ((uint64_t)(uint32_t)(v14 + 1) << 6) + 32), *(uint128_u *)((void *)v3 + ((uint64_t)(uint32_t)v14 << 6) + 32));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(rsqrtps(v18), v15), 0x3f80000000000000);
        sub_144f7ac60(&local_88);
        v20 = local_88;
        v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(rsqrtps(v26), v23), 0x3f80000000000000);
        local_98 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v22));
        v28 = sub_144fc5f20(a1, &local_98);
    } else {
        v28 = 0;
    }
    return v28;
}
