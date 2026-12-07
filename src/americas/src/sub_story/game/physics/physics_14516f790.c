#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14516f790.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4050.h"
#include "americas/src/sub_story/game/physics/physics_144896bb0.h"

void sub_14516f790(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1;
    void *v2;
    uint8_t v3;
    float v4;
    uint128_t v5, v6;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = a7;
    v2 = (void *)a5;
    v3 = a6;
    local_28 = *(uint128_t *)a4;
    sub_14516f820(a1, a2, (uint32_t)a3, &local_28, &local_2c, v2, v3, v1);
    v4 = as_f32(local_2c);
    if (!(v4 >= 1e-6f)) {
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v6 = (uint128_t)as_u32(1.0f / v4);
        v5 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v2);
    }
    *(uint128_t *)v2 = v5;
    return;
}

void sub_14516f820(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    uint8_t v1, v12;
    uint128_t v2, v3, v4, v7, v8, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v54, v55, v57, v58;
    float v5, v6, v11, v36, v53, v56;
    uint64_t v9, v10, v37;
    void *v15, *v41;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[4];
    uint8_t local_144[16];
    uint8_t local_134[12];
    uint8_t local_128[48];

    v1 = a7;
    *(uint64_u *)&local_134[4] = a4;
    *(uint64_u *)&local_144[4] = (uint32_t)a3;
    if (v1 == 0) {
        *(uint32_u *)&local_144[12] = a3;
        if ((int32_t)a3 < 1) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = as_f32(a8);
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), insert128(v2, as_u32(as_f32((uint32_t)v2) * v5), 0, 32), v2));
            v7 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v8 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            goto L_b8;
        }
        v9 = *(uint64_u *)&local_144[4] << 4;
        v10 = 0;
        v11 = 0.0f;
        v12 = 1;
        v13 = 0;
        v14 = 0;
        do {
            v15 = a2 + v10;
            v16 = *(uint128_t *)(a1 + ((uint32_t)*(uint16_u *)(v15 + 4) << 4));
            v17 = *(uint128_t *)(a1 + ((uint32_t)*(uint16_u *)(v15 + 6) << 4));
            v18 = *(uint128_t *)(a1 + ((uint32_t)*(uint16_u *)(v15 + 8) << 4));
            v19 = v_fsub32x4(v16, v17);
            v20 = v_fsub32x4(v18, v17);
            v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v20, v20, 1, 2, 4, 7)));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
            if ((v_fcmp_ugt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v27 = rcpps(v26);
                v28 = *(uint128_t *)*(uint64_u *)&local_134[4];
                v29 = v_fsub32x4(v16, v28);
                *(uint128_t *)local_128 = v29;
                *(uint128_t *)&local_128[16] = v_fsub32x4(v17, v28);
                *(uint128_t *)&local_128[32] = v_fsub32x4(v18, v28);
                v30 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fmul32x4(v21, v29)), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v11 = f32_fma(as_f32((uint32_t)v32), 0.5f * as_f32((uint32_t)v26), v11);
                v12 = v12 & (!f32_lessgreater(as_f32((uint32_t)v32), 0.0f) & !f32_unordered(as_f32((uint32_t)v32), 0.0f));
                sub_14516fd70(local_128, v32, &local_14c, &local_150, &local_154, local_134, local_144, local_148);
                v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) + as_f32(local_14c)), 0, 32);
                v14 = v_fadd32x4(v14, v_shuffle32x4((uint128_t)local_150, (uint128_t)local_154, 0, 4, 2, 3));
            }
            v10 = v10 + 16;
        } while (v9 != v10);
        if ((v12 & 1) == 0) {
            v6 = as_f32(as_u32(v11) & 0x7fffffff) * 333.33334f;
            v7 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v8 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            goto L_b8;
        }
        a3 = *(uint32_u *)&local_144[12];
    }
    if ((int32_t)a3 < 1) {
        v33 = 0;
        v34 = 0;
        v35 = 0;
        v36 = as_f32(a8);
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v36), insert128(v33, as_u32(as_f32((uint32_t)v33) * v36), 0, 32), v33));
        v7 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v8 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    } else {
        *(uint64_u *)&local_144[4] = *(uint64_u *)&local_144[4] << 4;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        do {
            v41 = a2 + v37;
            v42 = *(uint128_t *)(a1 + ((uint32_t)*(uint16_u *)(v41 + 4) << 4));
            v43 = *(uint128_t *)(a1 + ((uint32_t)*(uint16_u *)(v41 + 6) << 4));
            v44 = *(uint128_t *)(a1 + ((uint32_t)*(uint16_u *)(v41 + 8) << 4));
            v45 = v_fsub32x4(v42, v43);
            v46 = v_fsub32x4(v44, v43);
            v47 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v46, v46, 1, 2, 4, 7)));
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
            if ((v_fcmp_ugt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b15;
            v53 = as_f32(a8);
            v38 = insert128(v38, as_u32(f32_fma(as_f32((uint32_t)v52), 0.5f, as_f32((uint32_t)v38))), 0, 32);
            v54 = *(uint128_t *)*(uint64_u *)&local_134[4];
            *(uint128_t *)local_128 = v_fsub32x4(v42, v54);
            *(uint128_t *)&local_128[16] = v_fsub32x4(v43, v54);
            *(uint128_t *)&local_128[32] = v_fsub32x4(v44, v54);
            if (!(v53 > 0.0f)) {
                sub_144896bb0(local_128, &local_14c, &local_150, &local_154, local_134, local_144, local_148);
            } else {
                sub_14516fd70(local_128, v53, &local_14c, &local_150, &local_154, local_134, local_144, local_148);
            }
            v39 = insert128(v39, as_u32(as_f32((uint32_t)v39) + as_f32(local_14c)), 0, 32);
            v40 = v_fadd32x4(v_shuffle32x4((uint128_t)local_150, (uint128_t)local_154, 0, 4, 2, 3), v40);
        continue_b15:
            v37 = v37 + 16;
        } while (*(uint64_u *)&local_144[4] != v37);
        v55 = insert128(v38, as_u32(as_f32((uint32_t)v38) * 1000.0f), 0, 32);
        v56 = as_f32(a8);
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v56), insert128(v55, as_u32(as_f32((uint32_t)v55) * v56), 0, 32), v55));
        v7 = v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v8 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
L_b8:
    *(float_u *)a5 = v6;
    v57 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v58 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 1000.0f), 0, 32);
    *(uint128_t *)a6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v58, insert128(v7, as_u32(as_f32((uint32_t)v7) * 1000.0f), 0, 32), 0, 4, 2, 3), insert128(v57, as_u32(as_f32((uint32_t)v57) * 1000.0f), 0, 32), 0, 1, 4, 3), v58, 0, 1, 2, 4);
    return;
}

void sub_14516fd70(struct s_14516fd70_0 *a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v11, v12, v13, v14, v15, v18, v20, v22, v23, v24, v27, v28, v32;
    float v8, v9, v10, v16, v17, v19, v21, v25, v26, v29, v30, v31, v33, v34;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    sub_1402a4050(a1);
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)((void *)a1 + 16);
    v7 = *(uint128_t *)((void *)a1 + 32);
    v8 = a1->f0x8_f32;
    v9 = a1->f0x18_f32;
    v10 = a1->f0x24_f32;
    v11 = v_fsub32x4(v6, v5);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v7, v5), v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v17 = a1->f0x14_f32;
    v18 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) / v16);
    v19 = a1->f0x28_f32;
    v20 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v5)));
    v21 = a1->f0x4_f32;
    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32(rsqrtss((uint32_t)v24));
    v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32))) * (f32_sqrt(v16) * (a2 * 0.016666668f));
    v27 = v_fadd32x4(v6, v5);
    v28 = v_fmuladd32x4(v7, v_fadd32x4(v7, v27), v_fmuladd32x4(v27, v6, v_fmul32x4(v5, v5)));
    v29 = v26 * as_f32((uint32_t)v28);
    v30 = v26 * -0.5f;
    v31 = as_f32((uint32_t)v7) + as_f32((uint32_t)v6);
    v32 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v_shuffle32x4(v28, v28, 1, 2, 6, 7));
    v33 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3));
    *(float_u *)a3 = as_f32((uint32_t)v32) + v33;
    *(float_u *)a4 = v29 + v33;
    v34 = as_f32((uint32_t)v7) + as_f32((uint32_t)v5);
    *(float_u *)v1 = v29 + as_f32((uint32_t)v32);
    *(float_u *)v2 = v30 * f32_fma(2.0f, f32_fma(v10, as_f32((uint32_t)v7), f32_fma(v17, as_f32((uint32_t)v6), v21 * as_f32((uint32_t)v5))), f32_fma(v10, as_f32((uint32_t)v27), f32_fma(v17, v34, v31 * v21)));
    *(float_u *)v3 = v30 * f32_fma(2.0f, f32_fma(v19, as_f32((uint32_t)v7), f32_fma(v9, as_f32((uint32_t)v6), v8 * as_f32((uint32_t)v5))), f32_fma(v19, as_f32((uint32_t)v27), f32_fma(v9, v34, v8 * v31)));
    *(float_u *)v4 = v30 * f32_fma(2.0f, f32_fma(v19, v10, f32_fma(v9, v17, v8 * v21)), f32_fma(v19, as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)), f32_fma(v9, v10 + v21, v8 * (v10 + v17))));
    return;
}
