#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dc99d0.h"

void sub_144dc99d0(struct s_144dc99d0_0 *a1, int32_t a2, void *a3, int32_t a4)
{
    uint128_t v1, v2, v3, v4, v6, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25;
    float v5, v7;
    uint64_t v9;
    uint32_t v10, v12, v13, v27;
    bool v23, v24, v26, v28;

    a1->f0x20_64 = 0x400000004;
    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(v1, *(uint128_u *)(a3 + ((int64_t)a2 << 4)));
    *(uint128_t *)a1 = v2;
    v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 1, 1, 3, 3), v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v2, 0, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_fmul32x4(v2, v2);
    *(uint128_t *)((void *)a1 + 16) = v3;
    *(uint128_u *)((void *)a1 + 40) = 0;
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    a1->f0x38_f32 = v5;
    if (a4 < 1) {
        v6 = 0;
        v7 = 0.0f;
        a1->f0x3c_f32 = v7 * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) / v5;
        return;
    }
    v8 = 0;
    v9 = 0;
    v6 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = v_fsub32x4(*(uint128_t *)a3, v1);
        v15 = v_fmul32x4(v14, v3);
        v16 = v_fmul32x4(v14, v2);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
        v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_shuffle32x4(v17, v17, 0, 2, 4, 4);
        if (as_f32((uint32_t)v19) > as_f32((uint32_t)v8)) {
            v8 = v22;
            v12 = v9;
        } else {
            v23 = as_f32((uint32_t)v21) > as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
            v24 = f32_unordered(as_f32((uint32_t)v19), as_f32((uint32_t)v8));
            if (!f32_lessgreater(as_f32((uint32_t)v19), as_f32((uint32_t)v8)) && !v24 && v23) {
                v8 = v22;
                v12 = v9;
            }
        }
        v25 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
        v26 = (((uint8_t)((uint32_t)v_fcmp_oeq32x4(v21, v25) & (uint32_t)v_fcmp_olt32x4(v19, v6)) | (as_f32((uint32_t)v21) > as_f32((uint32_t)v25))) & 1) != 0;
        if (v26) {
            v6 = v22;
        }
        v27 = v26 ? (uint32_t)v9 : v10;
        if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)v19))) {
            v28 = f32_unordered(as_f32((uint32_t)v19), as_f32((uint32_t)v11));
            if (f32_lessgreater(as_f32((uint32_t)v19), as_f32((uint32_t)v11)) || v28 || !(as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) > as_f32((uint32_t)v21))) goto continue_b13;
        }
        v11 = v22;
        v13 = v9;
    continue_b13:
        v9 = v9 + 1;
        a3 = a3 + 16;
        v10 = v27;
    } while ((uint32_t)a4 != v9);
    a1->f0x2c_32 = v12;
    a1->f0x30_32 = v27;
    a1->f0x34_32 = v13;
    v7 = as_f32((uint32_t)v_fsub32x4(v8, v11));
    a1->f0x3c_f32 = v7 * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) / v5;
    return;
}
