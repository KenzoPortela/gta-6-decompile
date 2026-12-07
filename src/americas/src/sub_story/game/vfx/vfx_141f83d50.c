#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141f83d50(struct s_141f83d50_0 *a1)
{
    struct s_141f83d50_32 *v1;
    uint32_t v2;
    bool v3;
    struct s_141f83d50_33 *v4;
    void *v5;
    struct s_141f83d50_34 *v6;
    struct s_144e40a00_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v14, v15, v16, v20, v21, v22, v23;
    float v13, v17, v18, v19, v24, v25, v26;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141f83d50_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = a1->f0x1f5_8 != 0;
    if (!v3 && a1->f0x1ba_8 != 1) {
        return;
    }
    v4 = (struct s_141f83d50_33 *)sub_144da6540(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x10b0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(ptr_u *)(v3 ? (uint64_t)v5 + 3968 : (uint64_t)a1 + 168);
    if (v6 == NULL || v6->f0x30_8 != 3) {
        return;
    }
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    local_68 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_68, &local_48);
    v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 272), local_48);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11)));
    if (!(v13 > 40.0f)) {
        sub_144e40a00(v7, &local_58);
        v14 = local_58;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        if (!(3.0f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17)))) {
            v19 = a1->f0x1d0_f32;
            v20 = (uint128_t)as_u32(v19 * *(float_u *)&g_14abbef4c);
            v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0x3f800000);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            v26 = v13 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24));
            if (!(1.0f >= v26)) {
                a1->f0x1d0_f32 = (v26 + 0.1f) * v19;
                a1->f0x1f9_8 = 1;
            }
        }
    }
    return;
}
