#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767f90.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_14184df00.h"
#include "americas/src/sub_story/game/physics/physics_1448a3170.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"

float sub_144767f90(struct s_144767f90_0 *a1, uint128_t a2)
{
    struct s_144767f90_32 *v1;
    int32_t v2;
    void *v3, *v8, *v23;
    uint128_t v4, v9, v11, v12, v13, v14, v15, v16, v18, v19, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33;
    uint64_t v5, v17;
    uint16_t v6, v21;
    struct s_144767f90_33 *v7;
    uint32_t v10;
    float v20, v34, v35, v36, v37, v38, v39;
    struct s_144767f90_34 *v22;
    bool v40;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (struct s_144767f90_32 *)sub_14184df00(a1->f0x0_32);
    if (v1 != NULL) {
        v2 = v1->f0x24_32;
        if (v2 >= 2) {
            v3 = (void *)v1->f0x28_64;
            v4 = v1->f0x4c_32;
            v5 = (uint32_t)(v2 << 1);
            local_120 = (uint64_t)v1;
            v6 = *(uint16_u *)v3;
            v7 = (struct s_144767f90_33 *)sub_145033d30();
            v8 = (void *)(v7->f0x8_64 + v6 * v7->f0x14_32);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
            v10 = (uint32_t)(uint16_t)v9 | 0x10000;
            sub_1448a3170(v8, &local_118, v10);
            v11 = *(uint32_u *)(v8 + 44);
            v12 = v_shuffle32x4(v_fmul32x4(local_118, *(uint128_u *)(v8 + 32)), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            sub_1402b26e0(*(uint64_u *)(v8 + 56), local_108, v10);
            v14 = *(uint32_u *)(v8 + 16);
            v15 = *(uint32_u *)(v8 + 20);
            v16 = *(uint32_u *)(v8 + 24);
            v17 = 2;
            v18 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            v19 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(*(uint128_t *)local_108, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
            v20 = 0.0f;
            do {
                v21 = *(uint16_u *)(v3 + v17);
                v22 = (struct s_144767f90_34 *)sub_145033d30();
                v23 = (void *)(v22->f0x8_64 + v21 * v22->f0x14_32);
                sub_1448a3170(v23, &local_118, v10);
                v24 = *(uint32_u *)(v23 + 44);
                v25 = v_shuffle32x4(v_fmul32x4(local_118, *(uint128_u *)(v23 + 32)), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v18 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18);
                sub_1402b26e0(*(uint64_u *)(v23 + 56), local_108, v10);
                v27 = *(uint32_u *)(v23 + 16);
                v28 = *(uint32_u *)(v23 + 20);
                v29 = *(uint32_u *)(v23 + 24);
                v17 = v17 + 2;
                v30 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(*(uint128_t *)local_108, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
                v31 = v_fsub32x4(v30, v19);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v35 = as_f32(rsqrtss(as_u32(v34)));
                v36 = v20 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * v34, 0.5f), v35, v35) * v34));
                v19 = v30;
                v20 = v36;
            } while (v5 != v17);
            v37 = f32_fma(as_f32((uint32_t)v18), as_f32((uint32_t)a2), v36);
            return v37 - *(float_u *)(local_120 + 56);
        }
    }
    v38 = a1->f0x10_f32 - a1->f0x8_f32;
    if (a1->f0xd_8 == 255 || a1->f0x15_8 == 255) {
        return 0.0f - v38;
    }
    v39 = a1->f0x20_f32;
    v40 = f32_unordered(v39, -1.0f);
    if (f32_lessgreater(v39, -1.0f) || v40) {
        return v39 - v38;
    }
    return v38 - v38;
}
