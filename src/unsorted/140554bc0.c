#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140554bc0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14013b300.h"
#include "unsorted/140555400.h"
#include "unsorted/141fe37e0.h"
#include "unsorted/14380e4d0.h"
#include "unsorted/1452ff750.h"

void sub_140554bc0(struct s_140554bc0_0 *a1, struct s_140554bc0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    float v1, v7, v14, v17, v23, v25, v30, v31, v52, v53, v54, v57, v67, v78, v79, v81, v82, v83, v100,
        v101, v102, v103, v104, v105, v106;
    uint64_t v2, v12, v49, v50, v56, v58, v68, v69, v72;
    struct s_140554bc0_32 *v3;
    struct s_140554bc0_33 *v4;
    uint128_t v5, v6, v9, v15, v18, v19, v20, v21, v24, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v42, v43, v44, v45, v46, v60, v61, v62, v63, v64, v65, v66, v70, v75, v76, v77,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99;
    uint8_t v8, v10, v13, v16, v51, v55;
    struct s_1405553c0_1 *v11;
    int32_t v22;
    struct s_140554bc0_35 *v41;
    void *v47, *v48, *v71, *v74;
    struct s_140554bc0_36 *v59;
    int64_t v73;
    struct s_140554bc0_38 *v80;
    uint8_t local_1a9;
    uint64_t local_1a8;
    uint8_t local_19c[52];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[64];

    v1 = a2->f0x4c_f32;
    v2 = a2->f0x20_64;
    v3 = (struct s_140554bc0_32 *)a2->f0x0_64;
    v4 = (struct s_140554bc0_33 *)a2->f0x10_64;
    *(uint32_u *)a5 = 0x3f000000;
    *(uint128_t *)a3 = 0;
    local_1a8 = v2;
    if (__builtin_expect(!!((a1->f0x4a0_8 & 0x10) == 0), 0)) {
        return;
    }
    if (v4->f0x70_64 == 0) {
        return;
    }
    v5 = sub_1452ff750(v4, 0, 0);
    v6 = sub_140555400(v4, 0, 0);
    v7 = a1->f0x444_f32;
    v8 = (uint32_t)v_fcmp_olt32x4(0, v5) & (uint32_t)v_fcmp_olt32x4(0, insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)v5)), 0, 32));
    if (__builtin_expect(!!(v7 > 1e-6f || (v8 & 1) != 0), 0)) {
        v9 = a1->f0x3f0_32;
        v10 = a2->f0xa0_8;
        v11 = (struct s_1405553c0_1 *)local_1a8;
        *(uint64_u *)&local_19c[12] = a4;
        v12 = sub_1405553c0(v9, v11, v10, v7);
        if (a1->f0x3d8_f32 > 1e-6f) {
            v13 = *(uint8_t *)(local_1a8 + 12);
        } else {
            v13 = 0;
        }
        v14 = a1->f0x3a4_f32;
        if (v10 != 0) {
            v15 = 0xccbebc20;
        } else {
            v15 = 0x4cbebc20;
        }
        v16 = v8 & v10 & (v14 >= 0.05f);
        if (__builtin_expect(!!((((uint8_t)v12 | v13) & 1) == 0), 0)) {
            if (__builtin_expect(!!(v16 == 0), 1)) {
                v17 = as_f32((uint32_t)v15);
                goto L_b11;
            }
        }
        local_1a9 = v12;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            *(uint128_t *)&local_19c[36] = 0;
            v18 = 0x3f80000000000000;
            v19 = u128(0x3f800000, 0x0);
            v20 = 0x3f800000;
        } else {
            v21 = *(uint128_t *)((void *)a2 + 144);
            local_158 = *(uint128_t *)((void *)a1 + 992);
            local_148 = v21;
            sub_14380e4d0(local_128, &local_148, &local_158);
            v20 = *(uint128_t *)local_128;
            v18 = *(uint128_t *)&local_128[16];
            v19 = *(uint128_t *)&local_128[32];
            *(uint128_t *)&local_19c[36] = *(uint128_t *)&local_128[48];
        }
        v22 = a1->f0xd0_32;
        if (v22 < 1) {
            v23 = *(float_u *)*(uint64_u *)&local_19c[12];
            v24 = 0;
            v17 = as_f32((uint32_t)v15);
        } else {
            v25 = a1->f0x3f4_f32;
            v26 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v27 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v29 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            *(uint64_u *)&local_19c[28] = 0;
            v30 = v25 * v3->f0x68_f32;
            *(ptr_u *)&local_19c[4] = (void *)a1 + 48;
            v31 = v1 / (float)v22;
            *(float_u *)&local_19c[24] = v31 * 0.1f;
            v32 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v34 = v_fmuladd32x4(v_fneg32x4(v27), v33, v_fmul32x4(v26, v32));
            v35 = v_fmuladd32x4(v_fneg32x4(v32), v29, v_fmul32x4(v28, v33));
            v36 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fmul32x4(v29, v27));
            v37 = v_shuffle32x4(v_fmul32x4(v34, v19), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v36, v34, 0, 4, 1, 5);
            v39 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
            do {
                v40 = *(uint128_t *)((void *)v3 + 112);
                v41 = *(ptr_u *)&local_19c[4];
                v42 = v41->f0x0_32;
                v43 = v41->f0x8_32;
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v45 = v41->f0x4_32;
                v46 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 80), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 64), v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v40))));
                *(uint32_u *)local_19c = 0;
                v47 = (void *)a2->f0x38_64;
                v48 = (void *)(v4->f0x70_64 + 288);
                v49 = a2->f0x40_64;
                local_168 = v46;
                v50 = sub_141fe37e0(v48, v47, &local_168, local_19c, local_138, local_128, 0, v49);
                if ((uint8_t)v50 == 0) {
                    v51 = 0;
                    v52 = 0.0f;
                } else {
                    v53 = *(float_u *)local_19c - as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2));
                    if (v16 != 0) {
                        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v53), insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), v53)), 0, 32), v15);
                    }
                    v54 = f32_min_x86(v53 - v30, 0.5f);
                    v55 = v54 > 0.0f;
                    if ((local_1a9 & v55) != 1) {
                        v51 = v55;
                        v52 = 0.0f;
                    } else {
                        v56 = *(uint64_u *)&g_146df5b88;
                        v57 = v54 * *(float_u *)&local_19c[24];
                        v58 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
                        v59 = (struct s_140554bc0_36 *)local_1a8;
                        *(uint64_u *)&g_146df5b88 = v58;
                        v51 = 1;
                        v52 = v57 * v59->f0x50_f32 * f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v58 & 0x7fff), 0.5f);
                    }
                }
                v60 = *(uint128_t *)*(uint64_u *)&local_19c[4];
                if ((((v51 ^ 1) | local_1a9) & v13) != 1) goto continue_b32;
                v61 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = rcpps(v62);
                v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v_fsub32x4(*(uint128_t *)&local_19c[36], v60));
                v65 = (uint32_t)v64;
                v66 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v38, v39, 2, 6, 3, 7), v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v39, 0, 4, 1, 5), v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
                v67 = as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2));
                if (v10 != 0) {
                    v67 = as_f32(as_u32(v67) ^ 0x80000000);
                }
                v68 = *(uint64_u *)&g_146df5b88;
                v69 = (uint64_t)(uint32_t)v68 * 0x5cdcfaa7 + (v68 >> 32);
                *(uint64_u *)&g_146df5b88 = v69;
                v52 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v67 < 0.0f) & as_u32(f32_min_x86(0.2f, v67))), v31 * 0.05f * *(float_u *)(local_1a8 + 80) * f32_fma((float)(int32_t)((uint32_t)v69 & 0x7fff), -1.5259255e-5f, -0.5f), v52);
            continue_b32:
                v70 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0), v60, *(uint128_u *)a3);
                v71 = *(ptr_u *)&local_19c[12];
                v72 = *(uint64_u *)&local_19c[28];
                *(uint64_u *)&local_19c[4] = *(uint64_u *)&local_19c[4] + 16;
                v73 = v72 + 1;
                *(uint64_u *)&local_19c[28] = v73;
                *(uint128_t *)a3 = v70;
                v23 = v52 + *(float_u *)v71;
                *(float_u *)v71 = v23;
            } while (v73 < (int32_t)a1->f0xd0_32);
            v24 = *(uint128_t *)a3;
            v17 = as_f32((uint32_t)v15);
        }
        v74 = *(ptr_u *)&local_19c[12];
        v75 = (uint128_t)as_u32(f32_max_x86(v23, 1e-6f));
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = rcpps(v76);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v24);
        v78 = a1->f0x3d8_f32;
        v14 = a1->f0x3a4_f32;
        v79 = v78 + *(float_u *)v74;
        v80 = (struct s_140554bc0_38 *)local_1a8;
        a1->f0x3d8_f32 = v79;
        if (v80->f0xc_8 != 0) {
            v81 = *(float_u *)(local_1a8 + 84);
        } else {
            v81 = 0.0f;
        }
        v82 = as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(v81, v79)));
        a1->f0x3d8_f32 = v82;
        v83 = v82 - v78 + a1->f0x444_f32;
        a1->f0x444_32 = (uint32_t)~(int32_t)-(int32_t)(v83 < 0.0f) & as_u32(f32_min_x86(1.0f, v83));
    L_b11:
        v84 = *(uint128_t *)((void *)v3 + 112);
        v85 = *(uint128_t *)((void *)a1 + 944);
        v86 = *(uint128_t *)((void *)a1 + 960);
        v87 = *(uint128_t *)((void *)v3 + 64);
        v88 = *(uint128_t *)((void *)v3 + 80);
        v89 = *(uint128_t *)((void *)v3 + 96);
        v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v91 = v_fmul32x4(v_fadd32x4(v86, v85), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v92 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v86, v85));
        v93 = (uint32_t)v91;
        v94 = v_fmuladd32x4(v89, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmuladd32x4(v87, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v84))));
        v95 = (uint32_t)v92;
        v96 = v_fmuladd32x4(v89 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v97 = v_fsub32x4(v94, v96);
        v98 = v_fadd32x4(v94, v96);
        v99 = v_shuffle64x2(v98, v98, 1, 2);
        v100 = as_f32((uint32_t)v_shuffle64x2(v97, v97, 1, 2));
        v101 = as_f32((uint32_t)v99) + 0.1f - v100;
        v102 = a1->f0x3d0_f32;
        v103 = f32_max_x86(f32_fma(v101, v14, v100), v17) - v100;
        v104 = f32_max_x86(v103, 0.0f);
        v105 = f32_fma(as_f32((uint32_t)as_u128(powf(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v102 < v103), u128(0x3f6666663f666666, 0x3f6666663f666666), u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4)), v1 * 30.0f))), v102 - v104, v104);
        v106 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v105 < 0.0f) & insert128(v99, as_u32(f32_min_x86(v101, v105)), 0, 32)));
        a1->f0x3d0_f32 = v106;
        if (v106 > v101 + -0.1f) {
            a1->f0x3d4_32 = 0x4cbebc20;
        } else {
            a1->f0x3d4_f32 = v100;
        }
    } else {
        a1->f0x3d0_64 = 0x4cbebc2000000000;
    }
    return;
}

uint64_t sub_1405553c0(uint128_t a1, struct s_1405553c0_1 *a2, uint8_t a3, uint128_t a4)
{
    uint64_t rax;
    uint32_t v1;

    if (a3 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = v_fcmp_olt32x4((uint128_t)a2->f0x10_32, a4) | v_fcmp_olt32x4(0, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((a2->f0x50_f32 > 0.0f) & a2->f0xc_8));
}
