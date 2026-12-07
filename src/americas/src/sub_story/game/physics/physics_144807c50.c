#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144807c50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t sub_144807c50(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13)
{
    void *v1, *v4, *v5, *v6, *v46;
    struct s_144807c50_32 *v2;
    int32_t v3;
    float v7, v8, v9, v11, v12, v13, v27, v29, v41, v43;
    uint32_t v10;
    uint64_t v14, v17, v18;
    uint128_t v15, v16, v20, v21, v22, v23, v24, v25, v26, v28, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v42, v44, v45;
    bool v19;

    v1 = (void *)a7;
    v2 = (struct s_144807c50_32 *)a8;
    v3 = a12;
    v4 = (void *)a13;
    v5 = (void *)a5;
    v6 = (void *)a6;
    v7 = as_f32(a10);
    v8 = as_f32(a11);
    v9 = as_f32(a9);
    if (a1 < 1) {
        v10 = 0;
    } else {
        v12 = v9 + a4;
        v11 = a4 + v8;
        v13 = (v7 - v9) * 0.5f * (1.0f / v11);
        v14 = 0;
        v15 = *(uint128_t *)v6;
        v16 = *(uint128_t *)v5;
        v17 = 0;
        v10 = 0;
        v18 = 1;
        do {
            v19 = 0.0f >= v11;
            if (__builtin_expect(!!(!v19), 0)) {
                v20 = v_shuffle32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 1, 2, 7);
                v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                v22 = v_fsub32x4(*(uint128_t *)(a2 + v14), v16);
                v23 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
                v24 = v_fmuladd32x4(v23, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
                v25 = v_fadd32x4(v24, v24);
                v26 = v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v22), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v21)));
                v27 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
                if (as_f32(as_u32(v27) & 0x7fffffff) > v11 || (v28 = v_shuffle32x4(v26, 0, 0, 5, 2, 3), v29 = f32_fma(v13, v27 + v11, v12), v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7), v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > v29 * v29)) goto L_144807ec3;
            }
            if (!v19) {
                v32 = *(uint128_t *)v2;
                v33 = v_fsub32x4(*(uint128_t *)(a3 + v14), *(uint128_u *)v1);
                v34 = v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 1, 2, 7);
                v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                v36 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
                v37 = v_fmuladd32x4(v36, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
                v38 = v_fadd32x4(v37, v37);
                v39 = v2->f0xc_32;
                v40 = v_fadd32x4(v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)));
                v41 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                if (!(as_f32(as_u32(v41) & 0x7fffffff) > v11) && (v42 = v_shuffle32x4(v40, 0, 0, 5, 2, 3), v43 = f32_fma(v13, v41 + v11, v12), v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7), v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > v43 * v43))) goto L_b9;
            L_144807ec3:
                v46 = v4 + (int64_t)(int32_t)v10 * 24;
                *(uint64_u *)v46 = v17 | 0xffffffff00000001;
                *(uint16_u *)(v46 + 8) = 0;
                *(uint64_u *)(v46 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v46 + 20) = 0xffff;
                v10 = v10 + 1;
                v15 = *(uint128_t *)v6;
                v16 = *(uint128_t *)v5;
            }
        L_b9:
            if (v18 >= (uint32_t)a1) {
                return v10;
            }
            v14 = v14 + 16;
            v17 = v17 + 0x10000;
            v18 = v18 + 1;
        } while ((int32_t)v10 < v3);
    }
    return v10;
}
