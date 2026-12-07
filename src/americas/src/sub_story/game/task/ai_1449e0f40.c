#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e0f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"

void sub_1449e0f40(struct class_1466a8e70 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_141a7e3e0_0 *v2;
    struct s_1449e0f40_32 *v3;
    float v9, v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((uint8_t)sub_141a7e360(a1->f0x10_64, a1->f0x90e_16) == 0) {
        v1 = *(uint128_t *)((void *)a1 + 528);
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = (struct s_141a7e3e0_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        v1 = *(uint128_t *)((void *)a1 + 528);
        *(uint128_t *)a2 = v1;
        return;
    }
    v3 = (struct s_1449e0f40_32 *)sub_140177fa0(a1->f0x1f0_32);
    if (v3 == NULL) {
        v1 = *(uint128_t *)((void *)a1 + 528);
        *(uint128_t *)a2 = v1;
        return;
    }
    if ((uint8_t)sub_141a80f70(a1) != 0) {
        local_b8 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_b8, a2);
        return;
    }
    if (v3->f0x30_8 == 2) {
        VCALL(v3, 138)(v3, &local_d8, 0);
        VCALL(v3, 143)(v3, &local_c8, 0);
        v4 = a1->f0x92c_32;
        local_d8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_c8, local_d8);
        if ((uint8_t)sub_141a80810(a1) != 0) {
            v1 = local_d8;
            *(uint128_t *)a2 = v1;
            return;
        }
        if ((uint8_t)sub_141a7e380(v2) == 0) {
            v1 = local_d8;
            *(uint128_t *)a2 = v1;
            return;
        }
        sub_144fe3470(&local_c8, v3, 1);
        v5 = local_c8;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32(rsqrtss((uint32_t)v8));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32);
        v11 = as_f32((uint32_t)v10) * 1.5f;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < 4.0f), 0, 32), u128(0x4080000040800000, 0x4080000040800000), insert128(0x41a00000, as_u32(f32_min_x86(20.0f, v11)), 0, 32));
        VCALL(v3, 142)(v3, &local_98, 0);
        v13 = local_c8;
        v14 = local_98;
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)) & as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v18) * as_f32((uint32_t)v18) * as_f32((uint32_t)v17), 0.5f), as_f32((uint32_t)v18), as_f32((uint32_t)v18)) * as_f32((uint32_t)v17))) > 3.0f && (v19 = v_fmul32x4(v13, v14), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.0f)) {
            v14 = v_fmul32x4(v18, v13);
        }
        v20 = (uint32_t)v12;
        *(uint128_t *)a2 = v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), local_d8);
        return;
    }
    local_a8 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_a8, &local_d8);
    v1 = local_d8;
    *(uint128_t *)a2 = v1;
    return;
}
