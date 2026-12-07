#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144807000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t sub_144807000(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v4, *v6, *v7, *v45;
    struct s_144807000_32 *v2;
    int32_t v3;
    float v5, v8, v10, v11, v12, v13;
    uint32_t v9;
    uint64_t v14, v17, v18;
    uint128_t v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;

    v1 = (void *)a7;
    v2 = (struct s_144807000_32 *)a8;
    v3 = a11;
    v4 = (void *)a12;
    v5 = as_f32(a10);
    v6 = (void *)a5;
    v7 = (void *)a6;
    v8 = as_f32(a9);
    if (a1 < 1) {
        v9 = 0;
    } else {
        v10 = a4 + v8;
        v11 = as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v12 = v10 * v10;
        v13 = v10 + v5;
        v14 = 0;
        v15 = *(uint128_t *)v7;
        v16 = *(uint128_t *)v6;
        v17 = 0;
        v9 = 0;
        v18 = 1;
        do {
            v19 = v_shuffle32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v21 = v_fsub32x4(*(uint128_t *)(a2 + v14), v16);
            v22 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
            v23 = v_fmuladd32x4(v22, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
            v24 = v_fadd32x4(v23, v23);
            v25 = v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v21), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v20)));
            v26 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v26 & 0x7fffffff) > v13)), 1)) {
                if (!(as_f32((uint32_t)v26) > v5)) {
                    if (!(v11 > as_f32((uint32_t)v26))) {
                        v27 = 0;
                    } else {
                        v27 = insert128(v26, as_u32(as_f32((uint32_t)v26) + v5), 0, 32);
                    }
                } else {
                    v27 = insert128(v26, as_u32(as_f32((uint32_t)v26) - v5), 0, 32);
                }
                v28 = v_shuffle32x4(v25, v27, 0, 4, 2, 3);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
                    v31 = *(uint128_t *)v2;
                    v32 = v_fsub32x4(*(uint128_t *)(a3 + v14), *(uint128_u *)v1);
                    v33 = v_shuffle32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31, 0, 1, 2, 7);
                    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                    v35 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
                    v36 = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
                    v37 = v_fadd32x4(v36, v36);
                    v38 = v2->f0xc_32;
                    v39 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v32), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)));
                    v40 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
                    if (!(as_f32((uint32_t)v40 & 0x7fffffff) > v13)) {
                        if (!(as_f32((uint32_t)v40) > v5)) {
                            if (!(v11 > as_f32((uint32_t)v40))) {
                                v41 = 0;
                            } else {
                                v41 = insert128(v40, as_u32(as_f32((uint32_t)v40) + v5), 0, 32);
                            }
                        } else {
                            v41 = insert128(v40, as_u32(as_f32((uint32_t)v40) - v5), 0, 32);
                        }
                        v42 = v_shuffle32x4(v39, v41, 0, 4, 2, 3);
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) goto L_b15;
                    }
                }
            }
            v45 = v4 + (int64_t)(int32_t)v9 * 24;
            *(uint64_u *)v45 = v17 | 0xffffffff00000001;
            *(uint16_u *)(v45 + 8) = 0;
            *(uint64_u *)(v45 + 12) = 0x3f8000003f800000;
            *(uint32_u *)(v45 + 20) = 0xffff;
            v9 = v9 + 1;
            v15 = *(uint128_t *)v7;
            v16 = *(uint128_t *)v6;
        L_b15:
            if (v18 >= (uint32_t)a1) {
                return v9;
            }
            v14 = v14 + 16;
            v17 = v17 + 0x10000;
            v18 = v18 + 1;
        } while ((int32_t)v9 < v3);
    }
    return v9;
}
