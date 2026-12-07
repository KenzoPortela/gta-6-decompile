#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140823e20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140824790.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/animation/animation_1423dc510.h"
#include "americas/src/sub_story/game/animation/animation_1423dc530.h"
#include "americas/src/sub_story/game/animation/animation_1423dc550.h"

uint64_t sub_140823e20(void *a1, int32_t a2, void *a3, struct s_140823e20_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v7, v8;
    int32_t v5, v9;
    uint128_t v10, v11, v12, v13, v14;
    uint128_t local_88;
    uint128_t local_78;

    if (*(int32_u *)a3 >= a2) {
        return 0;
    }
    v1 = as_f32(a6);
    v2 = a7;
    v3 = (void *)a5;
    v4 = VCALL(a4, 7)(a4);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v5 = a4->f0x68_32;
        if (__builtin_expect(!!(v5 < 1), 0)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v6 = 0;
        do {
            v7 = ((uint64_t)(sub_14057d280(((struct s_14057d280_0 *)(a4->f0x60_64)), a4->f0x68_32, v6)));
            if (__builtin_expect(!!(v7 == 0), 1)) {
                return 0;
            }
            v8 = sub_140823e20(a1, (uint32_t)a2, a3, ((struct class_1466dfc30 *)(v7)), ((uint64_t)(v3)), v1, v2);
            v9 = v6 + 1;
            if (__builtin_expect(!!(v9 >= v5), 1)) {
                return v8;
            }
            v6 = v9;
        } while ((uint8_t)v8 != 0);
        return v8;
    }
    if (v3 != NULL) {
        v10 = *(uint128_t *)v3;
        local_78 = v10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 27))(a4, &local_78, &local_88)   == 0) {
            return 0;
        }
        v11 = (uint128_t)as_u32(v1 * v1);
        v12 = v_fsub32x4(local_88, v10);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v4 = sub_1408240f0(((struct s_140824790_0 *)(((char *)(a1)) + (int64_t)*(int32_u *)a3 * 336)), a4, v2);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        return 0;
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return (v4 & 0xffffffffffffff00) | 1;
}

int8_t class_1466dfc30::vf27(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 144);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v10), v6, v_fmul32x4(v8, v9));
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v9, v_fmul32x4(v7, v10));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v3), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v12, v11, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_fsub32x4(v4, *(uint128_u *)a2));
    v21 = (uint32_t)v20;
    v22 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v11, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v18, v19, 0, 4, 1, 5)))), v_fmul32x4(v22, u128(0xbf000000bf000000, 0xbf000000bf000000))), v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v24 = (uint32_t)v23;
    *(uint128_t *)a3 = v_fmuladd32x4(v3, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v1, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v4)));
    return 1;
}

int8_t sub_1408240f0(struct s_140824790_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v75, v77;
    float v2, v71, v72, v73, v74, v76;
    uint32_t v5;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[48];

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x27acc35b)   != 0), 0)) {
        v1 = *(uint128_t *)(((char *)(a2)) + 192);
        local_128 = v1;
        sub_1423dc550(((struct s_140014c20_0 *)(&local_128)), local_e8);
        v2 = *(float_u *)local_e8;
        local_138 = v1;
        v3 = (uint128_t)as_u32(v2 + v2);
        sub_1423dc530(((struct s_140005030_32 *)(&local_138)), local_178);
        v4 = *(uint128_t *)(((char *)(a2)) + 176);
        v5 = *(uint32_u *)local_178;
        local_158 = v1;
        local_148 = v4;
        sub_1423dc510(&local_148, &local_158, local_f8);
        sub_1411f7980(a1, local_f8, v5, v3, a3);
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x9fde1ac6)   == 0) {
            return 0;
        }
        VCALL(a2, 14)(a2, local_178);
        VCALL(a2, 17)(a2, &local_168);
        VCALL(a2, 20)(a2, local_e8);
        v6 = *(uint128_t *)local_e8;
        v7 = *(uint128_t *)&local_e8[16];
        v8 = *(uint128_t *)&local_e8[32];
        v9 = *(uint32_u *)&local_e8[40];
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
        v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
        v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
        v17 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
        v19 = v_fadd32x4(v16, v18);
        v20 = v_fsub32x4(v16, v18);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
        v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
        v24 = (uint32_t)v21;
        v25 = *(uint32_u *)local_e8;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = *(uint32_u *)&local_e8[20];
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = (uint32_t)v_fcmp_olt32x4(0, v13);
        v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v10) & v_fcmp_olt32x4(v28, v10), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v14, 0, 5, 2, 3), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v32, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v31, 0x3f800000));
        v34 = v_fadd32x4(v33, v33);
        v35 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)), v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 3, 3, 7, 7), u128(0x3f800000, 0x0)));
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39));
        v41 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f800000, 0x0));
        v43 = v_shuffle32x4(v_fmul32x4(v42, v40), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v45, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v46 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v47 = (uint32_t)v46;
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
            v50 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
            v51 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v45, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v48, v49), v_select32x4(v_fcmp_olt32x4(v48, v50), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v49, v50), 0x3f80000000000000, u128(0x3f800000, 0x0))), v42);
            v52 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7)), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_shuffle32x4(v40, v40, 1, 2, 4, 7))), v_fadd32x4(v45, 0x3f800000), 0, 1, 2, 4);
            v53 = v_fmul32x4(v52, v52);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        } else {
            v57 = u128(0x3f80000000000000, 0x0);
        }
        v58 = (uint32_t)v57;
        v59 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        v60 = v_shuffle32x4(v59, v30, 0, 5, 2, 7);
        v61 = v_shuffle32x4(v59, v30, 4, 1, 2, 7);
        v62 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle64x2(v30, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v30))));
        v63 = v_shuffle32x4(v_fmul32x4(v62, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_shuffle32x4(v62, v62, 3, 3, 7, 7);
        v67 = rcpps(v66);
        v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v65);
        v69 = rcpps(v68);
        v70 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v71 = as_f32((uint32_t)v_select32x4(v70, v_fmuladd32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), v69, v_fneg32x4(v69)), v68));
        v72 = v71 * v71;
        v73 = v72 * v72;
        v74 = f32_fma(v73 * v73 * v71, f32_fma(v72, f32_fma(v72, f32_fma(v72, f32_fma(v72, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v72 * v71, f32_fma(v72, f32_fma(v72, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v70 & (((uint32_t)v68 & 0x80000000) | 0x3fc90fdb)) + v71));
        v75 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v65)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v74 + as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v74), 0, 32)));
        v76 = as_f32((uint32_t)v75) + as_f32((uint32_t)v75);
        v77 = *(uint128_t *)local_178;
        local_108 = local_168;
        local_118 = v77;
        sub_140824790(a1, &local_118, ((struct s_140008a30_3 *)(&local_108)), v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v76), 0, 32), insert128(v75, as_u32(v76 + -6.2831855f), 0, 32), v_select32x4(insert128(v75, (uint32_t)-(int32_t)(v76 < -3.1415927f), 0, 32), insert128(v75, as_u32(v76 + 6.2831855f), 0, 32), insert128(v75, as_u32(v76), 0, 32))), a3);
    }
    return 1;
}
