#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d32350.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14063a170.h"
#include "unsorted/141f7fcf0.h"
#include "unsorted/1424e60f0.h"
#include "unsorted/143980f20.h"
#include "unsorted/143981030.h"
#include "unsorted/143981270.h"
#include "unsorted/1439812a0.h"
#include "unsorted/1439817b0.h"
#include "unsorted/1439819a0.h"
#include "unsorted/143981be0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/14522f540.h"
#include "unsorted/1452f27c0.h"
#include "unsorted/145362750.h"
#include "unsorted/145494440.h"
#include "unsorted/1455c29a0.h"
#include "unsorted/145647140.h"

void sub_140d32350(struct s_140d32350_0 *a1, uint128_t a2)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v43, v45;
    uint8_t v2;
    bool v3;
    float v4, v21, v22, v23, v39, v40, v41, v42, v44;
    void *v46;

    if (a1->f0xe0_64 == 0) {
        return;
    }
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    sub_140d32840(a1, a2);
    ((__regs_t (*)(FD_ANYARGS))sub_140d32dd0)(a1, a2, 1,   &v1);
    if (a1->f0xd4_f32 > 0.0f) {
        sub_140d32b00(a1, v1, __noarg, __noarg);
        sub_140d33d40(a1, a2);
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0xe0_64 + 836) != 1), 1)) {
        return;
    }
    if ((a1->f0x10d_8 & 1) == 0) {
        return;
    }
    v2 = a1->f0x10c_8;
    if (__builtin_expect(!!((~v2 & 0xc) == 0 || (v2 & 2) != 0), 0)) {
        return;
    }
    v3 = (v2 & 1) != 0;
    if (v3) {
        v4 = 0.3f;
    } else {
        v4 = 0.15f;
    }
    v5 = *(uint128_t *)a1;
    v6 = a1->f0x8_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 32), 0);
    v9 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    v10 = v_fmul32x4(v5, v5);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    v15 = v_select32x4(v9, v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    v16 = rcpps(v15);
    v17 = v_fmul32x4(v7, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16));
    v18 = rcpps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
    v21 = as_f32((uint32_t)v20) * as_f32((uint32_t)v20);
    v22 = v21 * v21;
    v23 = f32_fma(f32_fma(v21, f32_fma(v21, f32_fma(v21, f32_fma(v21, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v22 * v22 * as_f32((uint32_t)v20), f32_fma(f32_fma(v21, f32_fma(v21, -0.142089f, 0.19993551f), -0.33333147f), v21 * as_f32((uint32_t)v20), as_f32((uint32_t)v19 & (((uint32_t)v17 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v20)));
    v24 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
    if (!(0.7f > as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), insert128(v24, as_u32(as_f32((uint32_t)v24) + v23), 0, 32), insert128(v20, as_u32(v23), 0, 32))) & 0x7fffffff))) {
        return;
    }
    v25 = *(uint128_t *)((void *)a1 + 16);
    v26 = v_fmul32x4(v25, v25);
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = rsqrtps(v28);
    v30 = a1->f0x18_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28);
    v33 = v_select32x4(v9, v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32);
    v34 = rcpps(v33);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v31);
    v36 = rcpps(v35);
    v37 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v38 = v_select32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
    v39 = as_f32((uint32_t)v38) * as_f32((uint32_t)v38);
    v40 = v39 * v39;
    v41 = f32_fma(f32_fma(v39, f32_fma(v39, f32_fma(v39, f32_fma(v39, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v40 * v40 * as_f32((uint32_t)v38), f32_fma(f32_fma(v39, f32_fma(v39, -0.142089f, 0.19993551f), -0.33333147f), v39 * as_f32((uint32_t)v38), as_f32((uint32_t)v37 & (((uint32_t)v35 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v38)));
    v42 = a1->f0x114_f32;
    v43 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v31)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32), insert128(v38, as_u32(v41 + as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v38, as_u32(v41), 0, 32)));
    v44 = f32_max_x86(as_f32((uint32_t)(v43 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v43)) + -0.15f;
    if (!(0.01f > f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42))) {
        if (!(v44 > v4)) {
            return;
        }
    } else if (!(v44 > v4) && v3) {
        return;
    }
    v45 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0400000c0400000, 0xc0400000c0400000)))) * v44 * a1->f0x70_f32);
    v46 = (void *)a1 + 176;
    *(uint128_t *)v46 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v5, *(uint128_u *)v46);
    return;
}

void sub_140d32840(struct s_140d32840_0 *a1, float a2)
{
    struct s_140d32840_32 *v1;
    float v2, v3, v10, v11, v12, v13, v14, v15, v23, v25;
    uint128_t v4, v5, v6, v7, v8, v9, v16, v22, v24;
    uint32_t v17, v20;
    uint64_t v18;
    struct s_141f7fcf0_1 *v19;
    struct s_140d32840_33 *v21;

    v1 = (struct s_140d32840_32 *)a1->f0xe0_64;
    v2 = a1->f0x120_f32;
    v3 = v1->f0x20_f32 * v1->f0x28_f32;
    if ((int8_t)a1->f0x10c_8 < 0 || !(v2 > 1e-6f) || v1->f0x2c_32 != 1) {
        v4 = (uint128_t)as_u32(v2);
    } else {
        v5 = *(uint128_t *)((void *)a1 + 64);
        v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v11 = f32_fma(v3, v2, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) - f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10));
        v12 = (v11 - a1->f0x124_f32) * 0.2f;
        v13 = f32_fma(v11, a2, a1->f0x128_f32);
        a1->f0x124_f32 = v11;
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < -2.0f), u128(0xc0000000c0000000, 0xc0000000c0000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v13)), 0, 32)));
        a1->f0x128_f32 = v14;
        v15 = f32_fma(v14, 0.1f, f32_fma(v11, 2.0f, v12 / a2));
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
    }
    v16 = sub_14522f540(a1, 0);
    v17 = a1->f0x174_32;
    if (v17 == 0) {
        return;
    }
    v18 = 0;
    v19 = (void *)a1 + 416;
    v20 = v17;
    do {
        v21 = *(ptr_u *)((void *)a1 + (v18 << 3) + 376);
        if (v21 == NULL) goto continue_b11;
        if ((int8_t)a1->f0x10c_8 < 0 || v1->f0x2c_32 != 0) {
            v22 = 0x4cbebc20;
        } else {
            v23 = 0.2f / f32_max_x86(v1->f0x24_f32, 1e-6f);
            v24 = sub_143981270(v16, 0.85f * v21->f0x70_f32, a1->f0x228_32, v23);
            v25 = a1->f0x22c_f32;
            v22 = insert128(0x3e4ccccd, as_u32((v23 + 1.0f) * (v3 * f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)) / (0.85f * as_f32((uint32_t)v24))), 0, 32);
        }
        sub_141f7fcf0(v21, v19, v4, v22, a2);
        v20 = a1->f0x174_32;
    continue_b11:
        v18 = v18 + 1;
        v19 = (void *)v19 + 28;
    } while (v18 < v20);
    return;
}

void sub_140d32b00(struct s_140d32b00_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v31, v32, v34;
    void *v7, *v33, *v35;
    float v26, v28, v29, v30;
    uint128_t local_c8;
    uint32_t local_94;
    uint8_t local_90[8];
    uint128_t local_88;

    if (*(uint8_t *)(a1->f0xe0_64 + 340) != 1) {
        return;
    }
    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = *(uint128_t *)a1;
    v4 = a1->f0x94_32;
    v5 = *(uint128_t *)((void *)a1 + 16);
    v6 = a1->f0x98_32;
    v7 = (void *)a1 + 32;
    v8 = *(uint128_t *)v7;
    v9 = a1->f0x148_32;
    v10 = v_fmuladd32x4(v8, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v2)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v2, 0, 1, 2, 7);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v12));
    v15 = a1->f0x144_32;
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v17 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = a1->f0x140_32;
    v20 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v2)));
    v21 = v_shuffle32x4(v20, v2, 0, 1, 2, 7);
    v22 = v_fround_rtz32x4(v_fmul32x4(v13, v21));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = a1->f0x28_f32;
    local_94 = 0xc47a0000;
    v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v24);
    if (!(v26 > 0.0f)) {
        v28 = 0.0f;
    } else {
        sub_145362750(local_90);
        local_88 = v27;
        local_c8 = 0;
        if ((uint32_t)sub_144f413e0(&local_88, &local_94, 1, (a4 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), 1, local_90, 0) == 0) {
            v28 = 0.0f;
        } else {
            v29 = a1->f0xc8_f32;
            v30 = as_f32(local_94);
            if (!(v30 > v29 + -0.1f)) {
                v28 = 0.0f;
            } else {
                v28 = f32_min_x86(1.0f, f32_fma(v30 - v29, 10.0f, 1.0f));
            }
        }
    }
    v31 = (uint128_t)as_u32(v28 * as_f32((uint32_t)a2) * *(float_u *)(a1->f0xe0_64 + 348) * a1->f0xd0_f32);
    v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v7 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = (void *)a1 + 160;
    *(uint128_t *)v33 = v_fadd32x4(v32, *(uint128_u *)v33);
    v34 = v_fsub32x4(v27, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17));
    v35 = (void *)a1 + 176;
    *(uint128_t *)v35 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7)), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_shuffle32x4(v34, v34, 1, 2, 4, 7))), *(uint128_u *)v35);
    return;
}

__regs_t sub_140d32dd0(struct s_140d32dd0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_140d32dd0_32 *v1, *v83;
    uint128_t v2, v3, v6, v7, v9, v10, v14, v15, v20, v22, v23, v26, v27, v28, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v55, v76, v86, v88, v93, v97,
        v98, v102, v103, v104, v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v127, v128, v129, v130, v131, v132, v133, v134, v135;
    float v4, v5, v8, v11, v12, v13, v16, v17, v18, v19, v21, v51, v54, v75, v79, v84, v85, v87, v90,
        v91, v92, v94, v95, v106, v118, v119, v120, v121, v136, v137, v138;
    struct s_140d32dd0_33 *v24;
    uint64_t v25, v53, v68, v72, v77, v80, v125;
    void *v29, *v52, *v56, *v58, *v59, *v63, *v66, *v74, *v82, *v100, *v101, *v124, *v126;
    int32_t v30, v89;
    uint32_t v31, v32, v57, v71, v78, v99, v123;
    v256_t v60, v61, v62, v64, v65;
    uint16_t v67;
    struct s_140d32dd0_35 *v69, *v70;
    uint8_t v73;
    struct s_140d32dd0_38 *v81;
    struct s_140d32dd0_39 *v96;
    struct s_140d32dd0_40 *v122;
    uint8_t local_10ad;
    uint32_t local_10ac;
    uint32_t local_10a8;
    uint8_t local_10a4[44];
    uint8_t local_1078[96];
    uint8_t local_1018[64];
    uint8_t local_fd8[48];
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[64];
    uint8_t local_e48[149];
    uint8_t local_a20[80];
    uint8_t local_9a8[400];
    uint8_t local_818[572];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1024];
    uint8_t local_1b0[120];
    uint8_t local_138[80];

    __chkstk();
    v1 = (struct s_140d32dd0_32 *)a1->f0xe0_64;
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = *(uint128_t *)((void *)a1 + 16);
    local_10ad = a3;
    v4 = v1->f0xb0_f32;
    v5 = v1->f0xb4_f32;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (!(v5 > v4)) {
        v7 = 0x3f800000;
    } else {
        v8 = a1->f0x11c_f32;
        v9 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11);
        v13 = a1->f0x120_f32;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = f32_max_x86(as_f32((uint32_t)v15), v8);
        v17 = v5 - v4;
        v18 = f32_max_x86(as_f32((uint32_t)v14), v13);
        if (v17 >= 1e-6f) {
            v19 = (v12 - v4) / v17;
            v20 = insert128(v14, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19))), v18 - v16, v16)), 0, 32);
        } else {
            v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 <= v12), insert128(v14, as_u32(v18), 0, 32), insert128(v15, as_u32(v16), 0, 32));
        }
        v21 = as_f32((uint32_t)v20) / f32_max_x86(v18, 1e-6f);
        v7 = ~insert128(v20, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
    }
    v22 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)&local_1018[48] = v7;
    v23 = *(uint128_t *)((void *)a1 + 32);
    v24 = (struct s_140d32dd0_33 *)a1->f0x150_64;
    *(uint128_t *)&local_10a4[28] = *(uint128_t *)a1;
    *(uint128_t *)&local_10a4[12] = v23;
    *(uint128_t *)&local_1078[64] = v22;
    if (__builtin_expect(!!(v24 == NULL), 0)) {
        v25 = 0;
        v26 = 0;
    } else {
        v27 = sub_14522f540(a1, local_10a4);
        if (__builtin_expect(!!(v24->f0x4_32 == 0), 0)) {
            v25 = 0;
            v26 = 0;
        } else {
            *(uint128_t *)&local_fd8[32] = v3;
            *(ptr_u *)&local_1018[40] = local_a20;
            *(ptr_u *)&local_1018[32] = local_1b0;
            *(ptr_u *)&local_1018[24] = local_138;
            *(ptr_u *)&local_10a4[4] = local_9a8;
            *(ptr_u *)&local_1078[80] = (void *)a1 + 416;
            v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)&local_fd8[16] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
            v25 = 0;
            v26 = 0;
            do {
                v29 = (void *)((v25 << 8) + v24->f0x8_64);
                if (a1->f0x158_16 != (uint16_t)v25) {
                    v30 = (uint32_t)sub_143981030(a1, *(uint32_u *)(v29 + 224));
                    v31 = v30 > -1 ? v30 : -1;
                    v32 = (uint32_t)~v30 >> 31;
                } else {
                    v31 = 0;
                    v32 = a1->f0x174_16;
                }
                sub_145494440(local_1078, a1->f0x12c_32, a1->f0x130_32, v29);
                if (*(uint8_t *)(a1->f0xe0_64 + 824) == 1) {
                    *(uint32_u *)&local_1078[48] = 0;
                }
                v33 = *(uint32_u *)local_1078;
                v34 = *(uint128_t *)&local_10a4[28];
                v35 = *(uint32_u *)&local_1078[4];
                v36 = *(uint32_u *)&local_1078[16];
                v37 = *(uint32_u *)&local_1078[8];
                v38 = *(uint128_t *)&local_10a4[12];
                v39 = *(uint32_u *)&local_1078[32];
                v40 = *(uint32_u *)&local_1078[48];
                v41 = *(uint32_u *)&local_1078[20];
                v42 = v_fmuladd32x4(v38, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v34)));
                v43 = *(uint32_u *)&local_1078[24];
                v44 = *(uint32_u *)&local_1078[36];
                *(uint128_t *)local_e88 = v42;
                v45 = v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34)));
                v46 = *(uint32_u *)&local_1078[40];
                v47 = *(uint32_u *)&local_1078[56];
                *(uint128_t *)&local_e88[16] = v45;
                v48 = v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34)));
                v49 = *(uint32_u *)&local_1078[52];
                *(uint128_t *)&local_e88[32] = v48;
                v50 = v_fmuladd32x4(v38, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v22)));
                *(uint128_t *)&local_e88[48] = v50;
                local_ed8 = v50;
                sub_143980f20(local_fd8, a1, &local_ed8);
                local_10ac = 0;
                *(uint128_t *)local_1018 = 0;
                local_e98 = *(uint128_t *)&local_e88[48];
                sub_1452f27c0(a1, &local_e98, (uint32_t)v25, -100000000.0f, &local_10ac, local_1018);
                v51 = as_f32(local_10ac);
                local_10a8 = as_u32(v51);
                v52 = (void *)a1->f0x210_64;
                if (v52 != NULL) {
                    v53 = v25 << 2;
                    v54 = *(float_u *)(v52 + v53);
                    if (v54 != -100000000.0f) {
                        v55 = (uint128_t)as_u32(v54);
                    } else {
                        *(uint32_u *)&local_9a8[368] = 0;
                        *(uint128_u *)&local_9a8[376] = 0;
                        *(ptr_u *)&local_9a8[392] = local_818;
                        *(uint32_u *)&local_9a8[384] = 6;
                        *(uint64_u *)&local_818[48] = 128;
                        *(uint32_u *)&local_818[568] = 0;
                        sub_1451ae520(local_5d8);
                        if (*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3) {
                            memcpy(local_e48, local_5d8, 1264);
                            v56 = *(ptr_u *)&local_10a4[4];
                        } else {
                            v57 = *(uint32_u *)&local_5d8[36];
                            *(v256_u *)local_e48 = *(v256_u *)local_5d8;
                            *(uint64_u *)&local_e48[32] = 256;
                            if (v57 != 0) {
                                if (v57 >= 257) {
                                    *(uint32_u *)&local_e48[32] = v57;
                                }
                                memcpy(&local_e48[40], local_5b0, (uint64_t)v57 << 2);
                                *(uint32_u *)&local_e48[36] = v57;
                            }
                            v58 = *(ptr_u *)&local_1018[32];
                            v59 = *(ptr_u *)&local_1018[24];
                            v60 = *(v256_u *)v58;
                            v61 = *(v256_u *)(v58 + 32);
                            v62 = *(v256_u *)(v58 + 64);
                            v63 = *(ptr_u *)&local_1018[40];
                            *(v256_u *)(v63 + 77) = *(v256_u *)(v58 + 77);
                            *(v256_u *)(v63 + 64) = v62;
                            *(v256_u *)(v63 + 32) = v61;
                            *(v256_u *)v63 = v60;
                            v64 = *(v256_u *)v59;
                            v65 = *(v256_u *)(v59 + 32);
                            v56 = *(ptr_u *)&local_10a4[4];
                            *(v256_u *)(v56 + 48) = *(v256_u *)(v59 + 48);
                            *(v256_u *)(v56 + 32) = v65;
                            *(v256_u *)v56 = v64;
                        }
                        *(ptr_u *)local_e48 = v56;
                        v66 = (void *)sub_144febb80(local_e48);
                        local_ef8 = v50;
                        local_ee8 = v_fadd32x4(v48, v50);
                        sub_1451ae4b0(v66, &local_ee8, &local_ef8);
                        *(uint64_u *)&local_5d8[16] = 0;
                        *(ptr_u *)&local_9a8[376] = local_5d8;
                        *(uint128_t *)local_5d8 = 0;
                        *(uint64_u *)&local_5d8[24] = 0x1ffffffff;
                        *(uint32_u *)&local_5d8[32] = 0;
                        *(uint8_t *)&local_5d8[36] = 0;
                        sub_144ec6720();
                        v67 = *(uint16_u *)&local_5d8[28];
                        v68 = (uint32_t)v67 << 6;
                        v69 = (struct s_140d32dd0_35 *)sub_144f97130(v68);
                        if (__builtin_expect(!!(v67 != 0 && v69 != NULL), 1)) {
                            v70 = v69;
                            do {
                                *(v256_u *)((void *)v70 + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v70 = v256(0, 0, 0, 0);
                                v70->f0x20_64 = 0xffffffff00000000;
                                v70->f0x28_16 = 0xffff;
                                v70 = (void *)v70 + 64;
                            } while ((uint64_t)v70 != (uint64_t)v69 + v68);
                        }
                        *(ptr_u *)local_5d8 = v69;
                        sub_144ec6670();
                        *(uint8_t *)&local_5d8[36] = 1;
                        sub_144f65500(*(uint64_u *)local_e48, *(uint64_u *)local_5d8, *(uint16_u *)&local_5d8[28], 0);
                        *(ptr_u *)(*(uint64_u *)local_e48 + 16) = local_5d8;
                        *(uint64_u *)&local_a20[72] = 32;
                        if (__builtin_expect(!!((uint8_t)sub_1400d0610(local_e48, 0) == 0), 0)) {
                            v55 = 0xccbebc20;
                        } else {
                            v71 = *(uint32_u *)(*(uint64_u *)local_5d8 + 8);
                            *(uint32_u *)(a1->f0x210_64 + v53) = v71;
                            v55 = v71;
                        }
                        sub_144e510e0(local_5d8);
                        *(uint64_u *)&local_818[48] = 128;
                        *(uint32_u *)&local_9a8[388] = 0;
                        v72 = *(uint64_u *)&local_9a8[392];
                        if (__builtin_expect(!!((uint64_t)local_818 != v72 && v72 != 0), 1)) {
                            sub_144d9c130(v72);
                        }
                        *(uint32_u *)&local_9a8[384] = 6;
                        *(uint64_u *)&local_9a8[392] = 0;
                        sub_144f67c80(local_e48);
                    }
                    local_ea8 = *(uint128_t *)&local_e88[48];
                    sub_1452f27c0(a1, &local_ea8, (uint32_t)v25, v55, &local_10a8, 0);
                    v51 = as_f32(local_10a8);
                }
                v73 = a1->f0x10c_8;
                a1->f0x10c_8 = (v73 & 0xbf) | (uint8_t)(v51 > 0.0f ? 64 : (uint32_t)(v73 & 0x40));
                v74 = v29 + 228;
                if (!(*(float_u *)v74 > 0.0f)) {
                    v75 = 0.0f;
                } else if (v32 == 0) {
                    v75 = 0.0f;
                } else {
                    v76 = v_fround_rtz32x4(v_fmul32x4(v50, *(uint128_u *)&local_fd8[16]));
                    v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                    v78 = v31;
                    v79 = as_f32((uint32_t)v26);
                    v75 = 0.0f;
                    do {
                        v80 = v78;
                        v81 = *(ptr_u *)((void *)a1 + (v80 << 3) + 376);
                        *(uint128_t *)local_e48 = v42;
                        *(uint128_t *)&local_e48[16] = v_shuffle32x4(v45, 0, 0, 1, 2, 7);
                        *(uint128_t *)&local_e48[32] = v_shuffle32x4(v48, 0, 0, 1, 2, 7);
                        *(uint128_t *)&local_e48[48] = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
                        v82 = (void *)(v80 * 9 + v80 * 18 + (*(uint64_u *)&local_1078[80] + v80));
                        *(uint32_u *)&local_e48[68] = (uint32_t)sub_143981270(v27, 0.85f * v81->f0x70_f32, a1->f0x228_32, 0.2f);
                        v83 = (struct s_140d32dd0_32 *)a1->f0xe0_64;
                        v84 = v83->f0x11c_f32;
                        *(float_u *)&local_e48[64] = v84 + v84;
                        *(uint128_t *)&local_e48[80] = *(uint128_t *)local_fd8;
                        *(uint128_t *)&local_e48[96] = *(uint128_t *)local_1018;
                        *(uint32_u *)&local_e48[112] = local_10ac;
                        *(uint32_u *)&local_e48[116] = a2;
                        v85 = *(float_u *)v74;
                        *(float_u *)&local_e48[120] = f32_min_x86(v85, 1.0f) * a1->f0x224_f32;
                        *(float_u *)&local_e48[124] = a1->f0x22c_f32 / f32_max_x86(v85, 1.0f);
                        *(uint32_u *)&local_e48[128] = a1->f0xd0_32;
                        *(uint8_t *)&local_e48[148] = (a1->f0x10c_8 >> 5) & 1;
                        *(uint128_u *)&local_e48[132] = insert128(v_shuffle32x4((uint128_t)v83->f0x38_32, (uint128_t)v83->f0x24_32, 0, 4, 2, 3), v83->f0x30_64, 64, 64);
                        v86 = sub_1424e60f0(v81, v82, local_e48, local_5d8);
                        v87 = *(float_u *)local_10a4;
                        v88 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v87), 0, 32), insert128(v86, as_u32(as_f32((uint32_t)v86) / (v87 * v87)), 0, 32), v86);
                        if ((*(uint8_t *)(v29 + 248) & 4) != 0) {
                            v88 = insert128(v88, as_u32(as_f32((uint32_t)v88) * *(float_u *)&local_1018[48]), 0, 32);
                        }
                        v79 = as_f32((uint32_t)v88) + v79;
                        v75 = v75 + as_f32((uint32_t)v88);
                        v89 = v78 + 1;
                        v78 = v89;
                    } while ((int32_t)v78 < (int32_t)(v32 + v31));
                    v26 = insert128(v88, as_u32(v79), 0, 32);
                }
                if (local_10ad == 0) goto continue_140d338ae;
                v90 = as_f32(local_10ac);
                v91 = as_f32(local_10a8);
                v92 = v75 * as_f32((uint32_t)-(int32_t)(1e-6f < v90) & as_u32(v91 / v90));
                if (as_f32(as_u32(v92) & 0x7fffffff) > 1e-6f) {
                    sub_1439812a0(a1, local_e88, v92, *(uint32_u *)(v29 + 240));
                }
                v93 = v_fsub32x4(*(uint128_t *)local_fd8, *(uint128_u *)local_1018);
                v94 = *(float_u *)(v29 + 232);
                if (v94 > 0.0f) {
                    local_f18 = v50;
                    local_f08 = v42;
                    local_f28 = v93;
                    sub_1439817b0(a1, &local_f08, &local_f18, &local_f28, v91 * v94);
                }
                v95 = *(float_u *)(v29 + 236);
                if (v95 > 0.0f) {
                    local_f38 = v93;
                    sub_14063a170(a1, &local_f38, v91 * v95);
                }
            continue_140d338ae:
                v24 = (struct s_140d32dd0_33 *)a1->f0x150_64;
                v3 = *(uint128_t *)&local_fd8[32];
                v22 = *(uint128_t *)&local_1078[64];
                v25 = v25 + 1;
            } while (v25 < v24->f0x4_32);
        }
    }
    v96 = (struct s_140d32dd0_39 *)a1->f0x160_64;
    if (v96 == NULL) {
        v97 = *(uint128_t *)&local_10a4[28];
        v98 = *(uint128_t *)&local_10a4[12];
    } else {
        v99 = v96->f0x4_32;
        if (__builtin_expect(!!(v99 == 0), 1)) {
            v22 = *(uint128_t *)&local_1078[64];
            v97 = *(uint128_t *)&local_10a4[28];
            v98 = *(uint128_t *)&local_10a4[12];
        } else {
            v22 = *(uint128_t *)&local_1078[64];
            v97 = *(uint128_t *)&local_10a4[28];
            v98 = *(uint128_t *)&local_10a4[12];
            v100 = (void *)v96->f0x8_64;
            *(uint64_u *)&local_1078[80] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_1078[88] = 0x7fffffff7fffffff;
            v101 = v100;
            do {
                sub_1439819a0(local_e48, a1->f0x130_32, v101);
                v102 = *(uint32_u *)&local_e48[16];
                v103 = *(uint32_u *)&local_e48[20];
                v104 = *(uint32_u *)&local_e48[48];
                v105 = *(uint32_u *)&local_e48[24];
                v106 = *(float_u *)(a1->f0xe0_64 + 276);
                v107 = *(uint32_u *)&local_e48[32];
                v108 = *(uint32_u *)&local_e48[36];
                v109 = *(uint32_u *)&local_e48[52];
                v110 = v_fmuladd32x4(v98, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v97, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
                v111 = *(uint32_u *)&local_e48[40];
                v112 = *(uint32_u *)&local_e48[56];
                v113 = v_fmuladd32x4(v98, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v97, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v22)));
                v114 = (uint128_t)as_u32(v106 * 0.5f);
                v115 = v_fmuladd32x4(v_fneg32x4(v110), v_shuffle32x4(v114, v114, 0, 0, 0, 0), v113);
                local_f48 = v115;
                sub_143980f20(local_5d8, a1, &local_f48);
                local_eb8 = v115;
                *(uint128_t *)local_1078 = 0;
                v116 = sub_1452f27c0(a1, &local_eb8, (uint32_t)v25, -100000000.0f, 0, local_1078);
                v117 = v_fsub32x4(*(uint128_t *)local_5d8, *(uint128_u *)local_1078);
                v118 = as_f32((uint32_t)v_shuffle64x2(v110, v110, 1, 2));
                v119 = as_f32((uint32_t)v_shuffle64x2(v113, v113, 1, 2));
                v120 = (as_f32((uint32_t)v116) - f32_min_x86(f32_fma(-v118, v106, v119), v119)) / f32_max_x86(as_f32(as_u32(v118) & (uint32_t)*(uint128_u *)&local_1078[80]) * v106, 1e-6f);
                v121 = as_f32((uint32_t)~(int32_t)-(int32_t)(v120 < 0.0f) & as_u32(f32_min_x86(1.0f, v120))) * *(float_u *)(v101 + 128);
                local_f68 = v115;
                local_f58 = v_fmuladd32x4(v98, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v97, v_shuffle32x4(v107, v107, 0, 0, 0, 0))));
                local_f78 = v117;
                sub_143981be0(a1, &local_f58, &local_f68, &local_f78, v121);
                v25 = (uint32_t)v25 + 1;
                v101 = v101 + 144;
            } while ((uint64_t)v101 != (uint64_t)v99 * 144 + (uint64_t)v100);
        }
    }
    v122 = (struct s_140d32dd0_40 *)a1->f0x168_64;
    if (v122 != NULL) {
        v123 = v122->f0x4_32;
        if (v123 != 0) {
            v124 = (void *)v122->f0x8_64;
            v125 = 0;
            do {
                v126 = v124 + v125;
                v127 = *(uint32_u *)(v126 + 32);
                v128 = *(uint32_u *)(v126 + 36);
                v129 = *(uint32_u *)(v126 + 40);
                v130 = *(uint32_u *)(v126 + 48);
                v131 = *(uint32_u *)(v126 + 56);
                v132 = v_fmuladd32x4(v98, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v97, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
                v133 = *(uint32_u *)(v126 + 52);
                v134 = v_fmuladd32x4(v98, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v97, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v22)));
                local_f88 = v134;
                sub_143980f20(local_e48, a1, &local_f88);
                local_ec8 = v134;
                *(uint128_t *)local_5d8 = 0;
                v135 = sub_1452f27c0(a1, &local_ec8, (uint32_t)v25, -100000000.0f, 0, local_5d8);
                v136 = f32_max_x86(as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v132, v132, 1, 2)) * *(float_u *)(v126 + 72)) & 0x7fffffff), 1e-6f);
                v137 = f32_fma(v136, 0.5f, as_f32((uint32_t)v135) - as_f32((uint32_t)v_shuffle64x2(v134, v134, 1, 2))) / v136;
                v138 = as_f32((uint32_t)(~insert128(v135, (uint32_t)-(int32_t)(v137 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v137)), 0, 32))) * *(float_u *)(v126 + 64);
                local_fa8 = v_fsub32x4(*(uint128_t *)local_e48, *(uint128_u *)local_5d8);
                local_f98 = v134;
                ((void (*)(FD_ANYARGS))sub_1455c29a0)(a1, &local_f98, &local_fa8, v138,   &v122);
                v125 = v125 + 80;
                v25 = (uint32_t)v25 + 1;
            } while (((uint64_t)v123 << 4) + ((uint64_t)v123 << 6) != v125);
        }
    }
    return __regs(  (uint64_t)v122,   v26);
}

void sub_140d33d40(struct s_140d33d40_0 *a1, float a2)
{
    struct s_140d33d40_32 *v1;
    struct s_140d33d40_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v41, v43, v44, v48, v51, v57, v58,
        v69, v70, v72, v73, v74, v75, v80, v83;
    float v19, v20, v21, v36, v37, v38, v40, v42, v45, v46, v49, v50, v52, v53, v54, v56, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v71, v76, v77, v78, v79, v81, v82;
    bool v47;
    uint8_t v55;
    uint32_t v59;
    void *v84;

    v1 = (struct s_140d33d40_32 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1->f0x160_8 != 1), 1)) {
        return;
    }
    v2 = (struct s_140d33d40_33 *)a1->f0x178_64;
    if (v2 != NULL && v2->f0xec_8 != 1) {
        return;
    }
    v3 = *(uint128_t *)((void *)a1 + 16);
    v4 = a1->f0x18_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fmul32x4(v3, v3);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 32), 0);
    v11 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v13 = v_select32x4(v11, v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
    v14 = rcpps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v5);
    v16 = rcpps(v15);
    v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
    v19 = as_f32((uint32_t)v18) * as_f32((uint32_t)v18);
    v20 = v19 * v19;
    v21 = f32_fma(f32_fma(v19, f32_fma(v19, f32_fma(v19, f32_fma(v19, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v20 * v20 * as_f32((uint32_t)v18), f32_fma(f32_fma(v19, f32_fma(v19, -0.142089f, 0.19993551f), -0.33333147f), v19 * as_f32((uint32_t)v18), as_f32((uint32_t)v17 & (((uint32_t)v15 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v18)));
    v22 = *(uint128_t *)a1;
    v23 = v_fmul32x4(v22, v22);
    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = v_select32x4(v11, v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27);
    v29 = rcpps(v28);
    v30 = a1->f0x8_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v31);
    v33 = rcpps(v32);
    v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
    v36 = as_f32((uint32_t)v35) * as_f32((uint32_t)v35);
    v37 = v36 * v36;
    v38 = f32_fma(f32_fma(v36, f32_fma(v36, f32_fma(v36, f32_fma(v36, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), as_f32((uint32_t)v35) * (v37 * v37), f32_fma(f32_fma(v36, f32_fma(v36, -0.142089f, 0.19993551f), -0.33333147f), v36 * as_f32((uint32_t)v35), as_f32((uint32_t)v35) + as_f32((uint32_t)v34 & (((uint32_t)v32 & 0x80000000) | 0x3fc90fdb))));
    v39 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
    v40 = v1->f0x164_f32;
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v42 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) - v40) / (v1->f0x168_f32 - v40);
    v43 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v31)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), insert128(v35, as_u32(v38 + as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v35, as_u32(v38), 0, 32)));
    v44 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    v45 = f32_fma(v1->f0x16c_f32, a1->f0x114_f32, -as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), insert128(v18, as_u32(v21 + as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v18, as_u32(v21), 0, 32))))) * 1000.0f;
    v46 = as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)));
    v47 = !(v46 > 0.0f);
    if (v47) {
        v48 = 0x3f800000;
    } else {
        v49 = v1->f0x174_f32;
        v50 = f32_fma(v46, v49 + -1.0f, 1.0f);
        if (v49 > 1.0f) {
            v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v49, v50)));
        } else {
            v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < v49), (uint128_t)as_u32(v49), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v50)), 0, 32));
        }
    }
    v51 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v22);
    v52 = a1->f0x134_f32;
    v53 = as_f32((uint32_t)v48) * v1->f0x170_f32 * a1->f0x118_f32;
    v54 = as_f32((uint32_t)v44) - v53;
    a1->f0x134_f32 = v54;
    v55 = v_fcmp_ole32x4(insert128(v48, as_u32(v53), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_ole32x4(0, insert128(v44, as_u32(as_f32((uint32_t)v44) * v53), 0, 32));
    v56 = v1->f0x18c_f32;
    if (v47) {
        v57 = v1->f0x178_64;
        v58 = (uint128_t)as_u32(a2);
        if ((v55 & 1) == 0) {
            v56 = 1.0f;
            v59 = 0x7fffffff;
            v60 = v1->f0x184_f32;
            goto L_b14;
        }
        v61 = 1.0f;
        v59 = 0x7fffffff;
    } else {
        v62 = v1->f0x180_f32;
        v63 = f32_min_x86(1.0f, v62);
        v64 = f32_fma(v46, v62 + -1.0f, 1.0f);
        if (__builtin_expect(!!((v55 & 1) == 0), 0)) {
            v56 = 1.0f;
        }
        v65 = v1->f0x188_f32;
        v57 = v1->f0x178_64;
        v66 = f32_fma(v46, v65 + -1.0f, 1.0f);
        if (!(v65 > 1.0f)) {
            v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66 < v65), (uint128_t)as_u32(v65), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v66)), 0, 32)));
        } else {
            v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v65, v66))));
        }
        v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v64 < v63), insert128(0x3f800000, as_u32(v63), 0, 32), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v62, 1.0f), v64)))) * v56;
        v58 = (uint128_t)as_u32(a2);
        v59 = 0x7fffffff;
    }
    if (v56 > 0.0f) {
        v60 = v61 * v1->f0x184_f32;
    L_b14:
        v67 = a1->f0x74_f32;
        v68 = v1->f0x190_f32;
        v69 = v_fmul32x4(v_fmul32x4(v57, v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0)), v_shuffle32x4(insert128(v44, as_u32(v54), 0, 32), insert128(v44, as_u32(v54 - v52), 0, 32), 0, 4, 2, 3));
        v70 = v_shuffle32x4(v69, v69, 1, 1, 3, 3);
        v71 = as_f32((uint32_t)v70) / as_f32((uint32_t)v58) - as_f32((uint32_t)v69);
        v72 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_shuffle32x4(v_fmul32x4(v3, v_fadd32x4(v51, *(uint128_u *)((void *)a1 + 176))), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
        v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
        v78 = as_f32((uint32_t)v58) * (v76 + v71) / v67 + v77;
        if (as_f32(as_u32(v78) & v59) > v68) {
            v79 = v67 * f32_fma(as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v78 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v58, (uint32_t)-(int32_t)(v78 == 0.0f), 0, 32) & 0x3f800000)), v68, -v77) / as_f32((uint32_t)v58) - v76;
            v80 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f < v79 * v54) & (uint128_t)as_u32(v79);
        } else {
            v80 = insert128(v70, as_u32(v71), 0, 32);
        }
        if (!(as_f32(v59 & (uint32_t)v80) > v60)) {
            v81 = as_f32((uint32_t)v80);
        } else {
            v81 = as_f32((uint32_t)v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) == 0.0f), 0, 32) & 0x3f800000)) * v60;
        }
        v51 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0), v3, v51);
    }
    if (__builtin_expect(!!(v1->f0x161_8 == 1), 0)) {
        v82 = f32_fma(a1->f0x58_f32, 0.10204081f, 1.0f);
        v83 = (uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(2.0f, v82));
        v51 = v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v51);
    }
    v84 = (void *)a1 + 176;
    *(uint128_t *)v84 = v_fadd32x4(v51, *(uint128_u *)v84);
    return;
}
