#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141027670.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/scene/scene_141027c40.h"

int8_t class_1465317b0::vf2(struct s_1401ec2b0_35 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    void *v5;
    uint64_t v11, v12;
    float v13, v33, v34;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v2 = this->f0x10_32;
    v3 = a6;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (void *)a7;
    v6 = insert128(v2, (uint64_t)v1, 64, 64);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v8 = v_fmul32x4(v7, v4);
    local_c8 = v8;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this, v7, v2, v6, v4)   != 0), 0)) {
        v9 = (uint32_t)v8;
        v10 = v_fmuladd32x4(v_fmul32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 1, 1, 5, 5)), v_shuffle32x4(v8, v8, 2, 2, 6, 6)), u128(0xc0000001c0000001, 0xc0000001c0000001)), *(uint128_t *)a5, *(uint128_u *)a3);
        local_a8 = v10;
        local_b8 = *(uint128_t *)a4;
        v11 = sub_141027a40(a2, ((struct s_140005a50_0 *)(&local_a8)), ((struct s_140005a50_0 *)(&local_b8)), &local_c8, ((uint64_t)(v5)));
        v12 = (v11 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v11 == 0) {
            *(uint128_t *)v5 = *(uint128_t *)a3;
        }
    } else {
        v13 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)));
        if (!(0.0f >= v13)) {
            v15 = *(uint128_t *)a3;
            v14 = *(uint128_t *)a4;
            v16 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v17 = v_fsub32x4(v14, v15);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v16, v15), v17), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = rcpps(v22);
            v24 = v_fsub32x4(v_fmuladd32x4(v17, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15), v16);
            v25 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)a2), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)(((char *)((void *)a2)) + 16)), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)(((char *)((void *)a2)) + 32)), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v34 = as_f32(rsqrtss(as_u32(v33)));
            if (__builtin_expect(!!(!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33)) > v13)), 0)) {
                local_98 = v14;
                local_88 = v15;
                v12 = sub_141027a40(a2, ((struct s_140005a50_0 *)(&local_88)), ((struct s_140005a50_0 *)(&local_98)), &local_c8, ((uint64_t)(v5)));
                return v12;
            }
        }
        *(uint128_t *)v5 = 0;
        v12 = 0;
    }
    return v12;
}

uint64_t class_1465317b0::vf3(struct s_1401ec2b0_35 *a2, struct s_140005a50_0 *a3, float a4)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v5 = (uint128_t)as_u32(a4);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v7 = *(uint128_t *)a2;
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v10, v3));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v8, v11));
    v14 = v_fmuladd32x4(v_fneg32x4(v8), v3, v_fmul32x4(v4, v9));
    v15 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = v_shuffle32x4(v14, v12, 0, 4, 1, 5);
    v20 = a2->f0x38_32;
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
    v22 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v23 = a2->f0x30_32;
    v24 = v_shuffle32x4(v_shuffle32x4(v14, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v25 = v_shuffle32x4(v19, v22, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v19, v22, 2, 6, 3, 7);
    v27 = a2->f0x34_32;
    v28 = a3->f0x0_32;
    v29 = a3->f0x4_32;
    v30 = a3->f0x8_32;
    v31 = v_fdiv32x4(v_fmuladd32x4(v_fmul32x4(v24, v21), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v26, v21)), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v25, v21), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v25, v_shuffle32x4(v23, v23, 0, 0, 0, 0))))), v21)))))), v_fmul32x4(v_shuffle32x4(insert128((uint128_t)this->f0x10_32, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v32 = v_fmul32x4(v31, v31);
    return (rax & 0xffffffffffffff00) | (uint8_t)(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2)));
}

int8_t sub_141027a40(struct s_141027a40_0 *a1, struct s_141027a40_1 *a2, struct s_141027a40_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43,
        v44;
    void *v2, *v4;
    uint32_t v39;
    uint8_t v40;
    struct s_141027a40_32 *v41;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = *(uint128_t *)a1;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a1)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = a3->f0x8_32;
    v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v7, v8));
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v11));
    v15 = v_fmuladd32x4(v_fneg32x4(v11), v8, v_fmul32x4(v10, v12));
    v16 = a1->f0x38_32;
    v17 = v_shuffle32x4(v_fmul32x4(v13, v5), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rcpps(v19);
    v21 = v_shuffle32x4(v15, v13, 0, 4, 1, 5);
    v22 = a1->f0x34_32;
    v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
    v24 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v25 = v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v26 = v_shuffle32x4(v21, v24, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v21, v24, 2, 6, 3, 7);
    v28 = a1->f0x30_32;
    v29 = v_fmul32x4(v26, v23);
    v30 = v_fmul32x4(v27, v23);
    v31 = a2->f0x4_32;
    v32 = v_fmul32x4(v25, v23);
    v33 = a2->f0x8_32;
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0))))), v23);
    v35 = a2->f0x0_32;
    v36 = a3->f0x0_32;
    v37 = v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34)));
    local_b8 = 0;
    local_88 = *(uint128_t *)a4;
    local_98 = v37;
    v38 = a3->f0x4_32;
    local_a8 = v_fsub32x4(v_fmuladd32x4(v32, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34))), v37);
    sub_141027c40(&local_78, &local_98, &local_a8, &local_88, ((uint64_t)(&local_b8)), ((uint64_t)(local_58)), ((uint64_t)(local_68)));
    v39 = movemask32x4(v_eq32x4(local_78, 0));
    v40 = v39 ^ 0xf;
    if (v39 != 15) {
        v41 = (struct s_141027a40_32 *)a5;
        *(uint128_t *)v41 = local_b8;
        v42 = v41->f0x0_32;
        v43 = v41->f0x4_32;
        v44 = v41->f0x8_32;
        *(uint128_t *)v41 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_t *)a1, *(uint128_u *)&a1->f0x30_32)));
    }
    return v40 != 0;
}
