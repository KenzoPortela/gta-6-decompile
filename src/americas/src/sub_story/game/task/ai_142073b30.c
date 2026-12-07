#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142073b30.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"

int8_t sub_142073b30(struct s_142073b30_0 *a1, void *a2, void *a3)
{
    bool v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29,
        v30, v31;
    struct s_145337d80_0 *v7;
    float v8, v14, v15, v16, v17, v32, v33, v34;
    uint32_t v12, v28;
    uint8_t v13;
    uint8_t local_d9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a3 == NULL;
    if (!v1) {
        *(uint32_u *)a3 = 0;
    }
    if (a1 != NULL) {
        local_d9 = 1;
        sub_1451c6f70(&local_a8, a1, a2, &local_d9, 0);
        v2 = local_a8;
        v3 = v_fsub32x4(*(uint128_t *)a2, v2);
        if (!v1) {
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v3 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3);
        }
        v7 = (struct s_145337d80_0 *)a1->f0x0_64;
        v8 = *(float_u *)((void *)v7 + ((uint64_t)local_d9 << 2) + 100);
        if (!(10.0f > v8)) {
            sub_1451c7370(a1, &local_c8);
            v9 = v_shuffle32x4(v_fmul32x4(v3, local_c8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = movemask32x4(v_fcmp_ugt32x4(v11, 0));
            v13 = v12 == 0;
            if (v1 || (uint8_t)v12 == 0) {
                return v13 ^ 1;
            }
            v14 = as_f32((uint32_t)v11 & 0x7fffffff);
            v15 = 1.0000001f - v14;
            v16 = v14 * as_f32((uint32_t)v11);
            v17 = f32_fma(as_f32(rsqrtss(as_u32(v15))) * v15, as_f32((uint32_t)v11) * -1.3617827f, f32_fma(v15 * v14, v16 * 0.27844015f, f32_fma(v16, -0.80822855f, as_f32((uint32_t)v11) * 2.379495f)));
        } else {
            if (!(v8 > 0.0f)) {
                sub_145337d80(v7, a1->f0x10_32, &local_d8, 0);
                v18 = local_d8;
            } else {
                sub_1451c7370(a1, &local_b8);
                v19 = local_b8;
                v20 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
                if (local_d9 != 0) {
                    v20 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                sub_145337d80(a1->f0x0_64, a1->f0x10_32, &local_d8, 0);
                v18 = v_fmuladd32x4(v20, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), local_d8);
            }
            v21 = v_fsub32x4(v18, v2);
            if (!v1) {
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(rsqrtps(v24), v21);
            }
            v25 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(0x3f800000, v_shuffle32x4(v3, v3, 1, 2, 4, 7))), v21), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (local_d9 == 0) {
                v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v28 = movemask32x4(v_fcmp_ugt32x4(0, v27));
            v13 = v28 == 0;
            if (v1 || (uint8_t)v28 == 0) {
                return v13 ^ 1;
            }
            v29 = v_shuffle32x4(v_fmul32x4(v21, v3), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v31 & 0x7fffffff);
            v33 = v32 * as_f32((uint32_t)v31);
            v34 = 1.0000001f - v32;
            v17 = f32_fma(v34 * as_f32(rsqrtss(as_u32(v34))), as_f32((uint32_t)v31) * 1.3617827f, f32_fma(v34 * v32, v33 * -0.27844015f, f32_fma(v33, 0.80822855f, f32_fma(as_f32((uint32_t)v31), -2.379495f, 1.5707964f))));
        }
        *(float_u *)a3 = v17;
        v13 = 0;
        return v13 ^ 1;
    }
    return 0;
}
