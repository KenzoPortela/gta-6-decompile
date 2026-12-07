#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141767d20.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"

int8_t class_146531770::vf2(struct s_1401ec2b0_35 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    float v1, v3, v4;
    void *v2;
    uint128_t v5, v6, v9;
    uint64_t v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = as_f32(a6);
    v2 = (void *)a7;
    v3 = v1 * this->f0xc_f32;
    v4 = v1 * this->f0x8_f32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this, a2, a3, v1)   != 0), 0)) {
        v5 = (uint128_t)as_u32(f32_fma(v4 * v4, 4.0f, v3 * v3));
        v6 = v_fmuladd32x4(v_fmul32x4(rcpps(rsqrtps(v_shuffle32x4(v5, v5, 0, 0, 0, 0))), u128(0xbf800001bf800001, 0xbf800001bf800001)), *(uint128_t *)a5, *(uint128_u *)a3);
        local_78 = v6;
        local_88 = *(uint128_t *)a4;
        v7 = sub_141767fc0(a2, ((struct s_140005a50_0 *)(&local_78)), ((struct s_140005a50_0 *)(&local_88)), v3, v4, ((uint64_t)(v2)));
        if ((uint8_t)v7 == 0) {
            *(uint128_t *)v2 = *(uint128_t *)a3;
        }
        v8 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        local_68 = *(uint128_t *)a4;
        v9 = *(uint128_t *)a3;
        local_58 = v9;
        v8 = sub_141767fc0(a2, ((struct s_140005a50_0 *)(&local_58)), ((struct s_140005a50_0 *)(&local_68)), v3, v4, ((uint64_t)(v2)));
    }
    return v8;
}

int8_t class_146531770::vf3(struct s_1401ec2b0_35 *a2, struct s_140005a50_0 *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v35, v36, v37;
    float v30, v34;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v4, v5));
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v8, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v8), v5, v_fmul32x4(v7, v9));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rcpps(v15);
    v17 = v_shuffle32x4(v12, v10, 0, 4, 1, 5);
    v18 = a2->f0x38_32;
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v20 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v21 = a2->f0x30_32;
    v22 = v_shuffle32x4(v_shuffle32x4(v12, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = v_shuffle32x4(v17, v20, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v17, v20, 2, 6, 3, 7);
    v25 = a2->f0x34_32;
    v26 = a3->f0x0_32;
    v27 = a3->f0x4_32;
    v28 = a3->f0x8_32;
    v29 = v_fmuladd32x4(v_fmul32x4(v22, v19), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v24, v19)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v23, v19)), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v22, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0)))), v19)))));
    v30 = a4 * this->f0x8_f32;
    v31 = v_fmul32x4(v29, v29);
    v32 = (uint32_t)v31;
    v33 = (uint128_t)as_u32(v30 * v30);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 2, 2, 6, 6))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v34 = a4 * this->f0xc_f32;
        v35 = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
        v36 = (uint128_t)as_u32(v34 * -0.5f);
        if ((v_fcmp_uge32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v37 = (uint128_t)as_u32(v34 * 0.5f);
            return (v_fcmp_uge32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

int8_t sub_141767fc0(struct s_141767fc0_0 *a1, struct s_141767fc0_1 *a2, struct s_141767fc0_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v3, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v45,
        v46, v47, v48, v50, v51, v52, v53;
    void *v2, *v4, *v7;
    float v6, v41, v44, v49;
    uint64_t v43;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a1)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = as_f32(a5);
    v7 = (void *)a6;
    v8 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v10, v_fmul32x4(v8, v9));
    v15 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v12, v10));
    v16 = v_fmuladd32x4(v_fneg32x4(v12), v9, v_fmul32x4(v13, v11));
    v17 = a3->f0x8_32;
    v18 = v_shuffle32x4(v_fmul32x4(v14, v5), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rcpps(v20);
    v22 = v_shuffle32x4(v16, v14, 0, 4, 1, 5);
    v23 = a1->f0x38_32;
    v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
    v25 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v26 = a1->f0x30_32;
    v27 = v_shuffle32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v28 = v_shuffle32x4(v22, v25, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v22, v25, 2, 6, 3, 7);
    v30 = a1->f0x34_32;
    v31 = v_fmul32x4(v24, v28);
    v32 = v_fmul32x4(v24, v29);
    v33 = a2->f0x4_32;
    v34 = v_fmul32x4(v24, v27);
    v35 = a2->f0x8_32;
    v36 = v_fmul32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v26, v26, 0, 0, 0, 0))))));
    v37 = a2->f0x0_32;
    v38 = a3->f0x0_32;
    v39 = v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36)));
    v40 = a3->f0x4_32;
    local_78 = v39;
    v41 = v6 * v6;
    v42 = v_fsub32x4(v_fmuladd32x4(v34, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36))), v39);
    local_68 = v42;
    ((void (*)(FD_ANYARGS))sub_141768300)(&local_78, &local_68, a4, v41, &local_bc, &local_c0, &local_c4, &local_c8,   &v43);
    if (__builtin_expect(!!((uint32_t)v43 != 0), 0)) {
        v44 = as_f32(local_c4);
        if (v44 >= 0.0f && 1.0f >= v44) {
            v45 = local_bc;
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = v_fmuladd32x4(v46, v42, v39);
            v48 = (uint32_t)v47;
            *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_t *)a1, *(uint128_u *)&a1->f0x30_32)));
            return 1;
        }
        if ((uint32_t)v43 != 1) {
            v49 = as_f32(local_c8);
            if (v49 >= 0.0f && 1.0f >= v49) {
                v50 = local_c0;
                v46 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                v47 = v_fmuladd32x4(v46, v42, v39);
                v48 = (uint32_t)v47;
                *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_t *)a1, *(uint128_u *)&a1->f0x30_32)));
                return 1;
            }
        }
    }
    v51 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.5f), 0, 32);
    local_88 = v42;
    v52 = v_shuffle32x4(v51, v51, -1, 4, -1, -1);
    local_98 = v_fadd32x4(v39, v52);
    v43 = sub_1417682a0(((struct s_14001b8c0_0 *)(&local_98)), ((struct s_14001b8c0_0 *)(&local_88)), v41, &local_cc);
    if (__builtin_expect(!!((uint8_t)v43 == 0), 1)) {
        local_a8 = v42;
        local_b8 = v_fsub32x4(v39, v52);
        v43 = sub_1417682a0(((struct s_14001b8c0_0 *)(&local_b8)), ((struct s_14001b8c0_0 *)(&local_a8)), v41, &local_cc);
        if ((uint8_t)v43 == 0) {
            return 0;
        }
    }
    v53 = local_cc;
    v46 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v47 = v_fmuladd32x4(v46, v42, v39);
    v48 = (uint32_t)v47;
    *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_t *)a1, *(uint128_u *)&a1->f0x30_32)));
    return 1;
}

int8_t sub_1417682a0(struct s_1417682a0_0 *a1, struct s_1417682a0_1 *a2, float a3, void *a4)
{
    float v1, v2, v3, v4, v5;

    v1 = a1->f0x4_f32;
    v2 = a2->f0x4_f32;
    if (__builtin_expect(!!(!((v2 + v1) * v1 >= 0.0f)), 0)) {
        v3 = v1 / as_f32(as_u32(v2) ^ 0x80000000);
        *(float_u *)a4 = v3;
        v4 = f32_fma(v3, a2->f0x0_f32, a1->f0x0_f32);
        v5 = f32_fma(v3, a2->f0x8_f32, a1->f0x8_f32);
        return !(f32_fma(v5, v5, v4 * v4) > a3);
    }
    return 0;
}

void sub_141768300(struct s_141768300_0 *a1, struct s_141768300_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v24;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16;
    float v13, v17, v18, v19, v20, v21, v22, v23, v25, v26;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (void *)a7;
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)a2;
    v7 = v_fmul32x4(v5, v5);
    v8 = v_fadd32x4(v6, v5);
    v9 = v_shuffle32x4(v7, v7, 0, 2, 4, 6);
    v10 = v_fmul32x4(v8, v8);
    v11 = v_shuffle32x4(v10, v10, 0, 2, 4, 6);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) - a4;
    if (0.0f > v13 && a4 > as_f32((uint32_t)v12)) {
        return;
    }
    v14 = v_fmul32x4(v5, v6);
    v15 = v_fmul32x4(v6, v6);
    v16 = v_shuffle32x4(v15, v15, 0, 2, 4, 6);
    v17 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)) + as_f32((uint32_t)v14);
    v18 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v19 = f32_fma(v18, v17 * v17, -v13) * v18;
    if (__builtin_expect(!!(0.0f > v19), 1)) {
        return;
    }
    v20 = 1.0f / a3;
    v21 = f32_sqrt(v19);
    if (0.0f > v13) {
        v22 = f32_fma(-v18, v17, v21);
        *(float_u *)v3 = v22;
        v23 = v22 * a2->f0x4_f32;
        v24 = ((char *)((void *)a1)) + 4;
        v1 = v4;
    } else {
        v25 = v17 * as_f32(as_u32(v18) ^ 0x80000000);
        v26 = v25 - v21;
        *(float_u *)v3 = v26;
        if (0.0f > v26 || v26 > 1.0f) {
            return;
        }
        *(float_u *)v2 = v21 + v25;
        *(float_u *)v4 = f32_fma(v20, f32_fma(*(float_u *)v3, a2->f0x4_f32, a1->f0x4_f32), 0.5f);
        if (a4 > as_f32((uint32_t)v12)) {
            return;
        }
        v23 = a2->f0x4_f32 * *(float_u *)v2;
        v24 = ((char *)((void *)a1)) + 4;
    }
    *(float_u *)v1 = f32_fma(v23 + *(float_u *)v24, v20, 0.5f);
    return;
}
