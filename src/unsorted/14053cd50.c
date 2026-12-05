#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053cd50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/14005b270.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016a100.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1403e2be0.h"
#include "unsorted/1403e2d30.h"
#include "unsorted/14053c8a0.h"
#include "unsorted/14053c990.h"
#include "unsorted/14053dc50.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/140830720.h"
#include "unsorted/140af7130.h"
#include "unsorted/140b06e80.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/14179bd80.h"
#include "unsorted/142788920.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71090.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f8be40.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fe4680.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14515d910.h"
#include "unsorted/145380970.h"

void sub_14053cd50(struct s_14053cd50_0 *a1, struct s_14053cd50_1 *a2)
{
    struct s_1453809b0_1 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20;
    float v15, v17, v18, v19, v21;
    uint32_t local_48;

    sub_14053cfb0(a1);
    sub_14053d060(a1);
    sub_14053cf50(a1);
    sub_14053d0e0(a1, a2);
    v1 = (struct s_1453809b0_1 *)sub_144dd0bd0(a1->f0xf0_32);
    v2 = a2->f0x118_64;
    v3 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    v4 = *(uint128_t *)((void *)v1 + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    sub_145380970(&local_48, v1);
    v15 = a2->f0x114_f32;
    if (__builtin_expect(!!(as_f32(local_48) > 0.1f), 0)) {
        v16 = v_fmul32x4(v14, v3);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = f32_min_x86(f32_fma(f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17), *(float_u *)&g_147895458, a2->f0xfc_f32), f32_fma(*(float_u *)&g_14abbef4c, *(float_u *)&g_14789545c, v15));
    } else {
        v18 = f32_fma(-*(float_u *)&g_14abbef4c, *(float_u *)&g_147895460, v15);
        v19 = a2->f0xfc_f32;
        if (v19 > v18) {
            v18 = v19;
        }
    }
    a2->f0x114_f32 = v18;
    v20 = v_fmul32x4(v_fmuladd32x4(v3, u128(0x40c0000040c00000, 0x40c0000040c00000), v14), u128(0x3e1249253e124925, 0x3e1249253e124925));
    if (!f32_lessgreater(as_f32((uint32_t)v20), 0.0f) && !f32_unordered(as_f32((uint32_t)v20), 0.0f)) {
        v21 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        if (v21 == 0.0f) {
            return;
        }
    }
    if ((uint8_t)sub_14053cf10(a1) != 0) {
        return;
    }
    a2->f0x118_64 = v20;
    return;
}

int8_t sub_14053cf10(struct s_14053cf10_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = 1;
    if ((a1->f0xc1_8 & 0xc0) != 0) {
        return v1;
    }
    v2 = a1->f0xc4_8;
    if ((int8_t)v2 >= 0 && v2 <= 31) {
        v3 = a1->f0xc5_8;
        if (__builtin_expect(!!((v3 & 1) == 0 && (v3 & 0x18) == 0), 1)) {
            v1 = a1->f0xe8_32 != 0;
        }
    }
    return v1;
}

uint64_t sub_14053cf50(struct s_14053cf50_0 *a1)
{
    uint64_t rdi;
    struct s_14053cf50_32 *v1;
    uint8_t v2, v3, v5;
    uint64_t v4;

    v1 = (struct s_14053cf50_32 *)sub_144f3a220(a1->f0xf4_32);
    if (v1 != NULL) {
        v2 = a1->f0xc5_8;
        v3 = (v2 & 0xef) | ((uint8_t)(((rdi & 0xffffffffffffff00) | v2) << 1) & 0x10);
        a1->f0xc5_8 = v3;
        v4 = sub_144e71090(v1->f0x9c_32);
        v5 = (uint8_t)v4 << 3;
        a1->f0xc5_8 = (v3 & 0xf7) | v5;
        v1 = (struct s_14053cf50_32 *)((v4 & 0xffffffffffffff00) | v5);
    }
    return (uint64_t)v1;
}

uint64_t sub_14053cfb0(struct s_14053cfb0_0 *a1)
{
    uint64_t rbx;
    struct s_14053cfb0_32 *v1;
    uint64_t v2, v5;
    uint8_t v3, v4, v6;

    v1 = (struct s_14053cfb0_32 *)sub_144dd0bd0(a1->f0xf0_32);
    v2 = sub_144f3a220(a1->f0xf4_32);
    if (v2 != 0 || v1->f0x30_8 == 4) {
        v3 = a1->f0xc4_8;
        v4 = (v3 & 0xef) | ((uint8_t)(((rbx & 0xffffffffffffff00) | v3) << 1) & 0x10);
        a1->f0xc4_8 = v4;
        v5 = sub_14053d020(v1);
        v6 = (uint8_t)v5 << 3;
        a1->f0xc4_8 = (v4 & 0xf7) | v6;
        v2 = (v5 & 0xffffffffffffff00) | v6;
    }
    return v2;
}

int8_t sub_14053d020(struct s_140b07760_0 *a1)
{
    struct s_14053d020_32 *v1;
    uint64_t v2;

    v1 = (struct s_14053d020_32 *)sub_140b07760(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0xd0_32 & 0x1fc0000) == 0x100000) {
            return 1;
        }
    }
    v2 = sub_144fe4680(a1);
    return v2 != 0;
}

void sub_14053d060(struct s_14053d060_0 *a1)
{
    struct s_14053d060_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14053d060_32 *)sub_144f3a220(a1->f0xf4_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xc4_8;
    a1->f0xc4_8 = (v2 & 0x9f) | ((v2 >> 1) & 0x20);
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0), 0)) {
        if ((uint8_t)sub_14053dc50(v1) == 2) {
            v3 = a1->f0xec_32 + 1;
            a1->f0xec_32 = v3;
            if (v3 < 10) {
                return;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 0x40;
            return;
        }
    }
    a1->f0xec_32 = 0;
    return;
}

void sub_14053d0e0(struct s_14053d0e0_0 *a1, struct s_14053d0e0_1 *a2)
{
    struct s_14053d0e0_32 *v1;
    struct s_14053d0e0_33 *v2;
    void *v3, *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v32, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v64, v67,
        v68, v69, v74, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v94, v95, v96, v102, v103, v106, v107, v108, v109, v110, v111;
    uint32_t v6, v24, v28, v62;
    struct s_14053d0e0_38 *v17;
    struct s_14053d0e0_39 *v18, *v25;
    float v19, v20, v21, v34, v35, v46, v63, v65, v70, v71, v73, v75, v93, v101;
    uint64_t v22, v29, v100, v105;
    struct s_14053d0e0_44 *v23;
    struct s_14053d0e0_45 *v26;
    int32_t v27;
    struct s_14053d0e0_46 *v30;
    struct s_14053d0e0_47 *v31;
    uint16_t v33, v99;
    struct s_14053d0e0_40 *v61;
    struct s_14053d0e0_42 *v66;
    struct s_14053d0e0_43 *v72;
    struct s_14053d0e0_48 *v80;
    struct s_14053d0e0_35 *v97;
    struct s_14053d0e0_37 *v98;
    struct s_1403e2d30_0 *v104;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;

    v1 = (struct s_14053d0e0_32 *)sub_144f3a220(a1->f0xf4_32);
    v2 = (struct s_14053d0e0_33 *)sub_144dd0bd0(a1->f0xf0_32);
    a1->f0x100_32 = (uint32_t)as_u128(atan2f(v2->f0x44_32, v2->f0x54_32));
    v3 = (void *)v2 + 112;
    local_c8 = *(uint128_t *)v3;
    sub_144dc3790(&local_c8, &local_a8);
    *(uint128_t *)((void *)a1 + 160) = local_a8;
    if (v1 == NULL) {
        v4 = (void *)v2 + 80;
        v5 = *(uint128_t *)v4;
        v6 = a1->f0xf8_32;
        if (__builtin_expect(!!(sub_140830ac0(v6) != 0), 1)) {
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
            local_e8 = *(uint128_t *)v3;
            sub_144dc3790(&local_e8, local_b8);
            v12 = sub_140af7390(sub_140830ac0(v6), 0);
            *(float_u *)&local_b8[8] = *(float_u *)&local_b8[8] - as_f32((uint32_t)v12);
            sub_140f709f0(a2, local_b8);
            v13 = v_fmul32x4(v11, v11);
            v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = rsqrtps(v15);
            a2->f0x108_64 = (uint64_t)v_fcmp_olt32x4(0, v15) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11);
            v17 = (struct s_14053d0e0_38 *)sub_140830ac0(a1->f0xf8_32);
            v18 = (struct s_14053d0e0_39 *)v17->f0x20_64;
            a2->f0x104_32 = v18->f0x204_32;
            v19 = v18->f0x20c_f32;
            v20 = v18->f0x210_f32;
            if (!(a1->f0x14c_f32 > 0.0f)) {
                a2->f0xfc_f32 = v19 * a1->f0x94_f32;
                v21 = v20 * a1->f0x90_f32;
                v22 = 256;
            } else {
                a2->f0x100_f32 = v19 * 0.5f * a1->f0x148_f32;
                v21 = v20 * 0.5f * a1->f0x14c_f32;
                v22 = 252;
            }
            *(float_u *)((void *)a2 + v22) = v21;
            v23 = *(ptr_u *)&g_14abbe8c8;
            v24 = (uint32_t)(((uint64_t)v17 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            a2->f0xc0_32 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
            v25 = (struct s_14053d0e0_39 *)v17->f0x20_64;
            *(uint128_t *)((void *)a2 + 208) = *(uint128_t *)((void *)v25 + 48);
            *(uint128_t *)((void *)a2 + 224) = *(uint128_t *)((void *)v25 + 64);
            v26 = (struct s_14053d0e0_45 *)sub_14515d910(v17->f0x9c_32);
            if (v26 == NULL) {
                v27 = 0;
            } else {
                v28 = v26->f0x94_32;
                if (v28 - 1 > 3) {
                    v27 = 0;
                } else if (v18->f0x209_8 == 0) {
                    v27 = 0;
                } else {
                    v29 = 0;
                    v27 = 0;
                    do {
                        v30 = *(ptr_u *)(v26->f0x98_64 + (v29 << 3));
                        if ((uint8_t)sub_144fbcfc0(v30->f0xa0_32, v30->f0x110_64, 0) != 0) {
                            *(uint128_t *)((void *)a2 + 112 + ((int64_t)v27 << 4)) = *(uint128_t *)((void *)v30 + 176);
                            v27 = v27 + 1;
                        }
                        v29 = v29 + 1;
                    } while (v28 != v29);
                }
            }
            a2->f0x28_32 = v27;
            a2->f0x30_8 = 1;
            v31 = (struct s_14053d0e0_47 *)sub_144dd1230(v2->f0x9c_32);
            if (v31 == NULL || (v31->f0x10_8 & 1) == 0) {
                sub_14179bd80(a2); return;
            }
            return;
        }
        if (v2->f0x30_8 != 4) {
            return;
        }
        if ((a1->f0xc4_8 & 8) != 0) {
            a2->f0x2c_8 = 0;
            return;
        }
        a2->f0x2c_8 = 1;
        local_f8 = *(uint128_t *)v3;
        sub_144dc3790(&local_f8, local_148);
        v32 = *(uint128_u *)local_148;
        *(uint128_t *)local_118 = v_shuffle32x4(v32, v32, 0, 1, 2, 0);
        sub_140f709f0(a2, local_118);
        v33 = a1->f0xc0_32;
        if ((v33 >> 10) & 1) {
            if ((int16_t)v33 < 0) {
                v34 = a1->f0xfc_f32 * 0.004f;
                v35 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v34 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32)));
            } else {
                v35 = 1.0f;
            }
            v36 = *(uint128_t *)v4;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
            v42 = v_fmul32x4(v41, v41);
            v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = rsqrtps(v44);
            a2->f0x108_64 = (uint64_t)v_fcmp_olt32x4(0, v44) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
            a2->f0xfc_f32 = v35 * a1->f0x110_f32;
            a2->f0x100_f32 = v35 * a1->f0x110_f32;
            v46 = v35 * 0.25f;
            a2->f0xf4_f32 = v46;
            a2->f0xf0_f32 = v46;
            a2->f0x30_8 = 1;
            a2->f0x104_32 = 0x3f800000;
            a2->f0x2c_8 = v35 > 0.0f;
            return;
        }
        a2->f0x108_64 = 0x3f800000;
        class_1462e6510__vf70((struct class_1462e6510 *)v2, local_118);
        v47 = v_fsub32x4(*(uint128_t *)&local_118[16], *(uint128_u *)local_118);
        v48 = v_fcmp_olt32x4(v_shuffle32x4(v47, v47, 1, 1, 3, 3), v47);
        v49 = (uint32_t)v48;
        v50 = v_fmul32x4(v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v47, v_shuffle32x4(v47, v47, 1, 0, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        a2->f0xfc_64 = v50;
        v51 = *(uint128_t *)((void *)v2 + (((uint32_t)(uint8_t)~(uint8_t)v48 & 1) << 4) + 64);
        a2->f0x24_32 = (uint32_t)(v47 >> 64);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
        v57 = v_fmul32x4(v56, v56);
        v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = rsqrtps(v59);
        a2->f0x108_64 = (uint64_t)v_fcmp_olt32x4(0, v59) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
        a2->f0xf0_64 = 0x3e8000003e800000;
        a2->f0xfc_64 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fadd32x4(v50, u128(0xbe000000be000000, 0xbe000000be000000)));
    } else {
        if (__builtin_expect(!!((a1->f0xc4_8 & 8) != 0), 0)) {
            a2->f0x2c_8 = 0;
            return;
        }
        a2->f0x2c_8 = 1;
        if ((uint8_t)sub_14053cf10(a1) == 0) {
            local_d8 = *(uint128_t *)v3;
            sub_144dc3790(&local_d8, local_148);
            v61 = (struct s_14053d0e0_40 *)v1->f0x20_64;
            v62 = v1->f0x9c_32;
            v63 = *(float_u *)(sub_144e63cf0(v61, v62) + 40);
            if (__builtin_expect(!!((uint8_t)sub_144ead9f0(v61->f0x264_32) != 0), 0)) {
                v64 = 0;
                v65 = 0.0f;
            } else {
                v66 = (struct s_14053d0e0_42 *)sub_144e63d10(v62);
                if (v66 == NULL) {
                    v64 = 0;
                    v65 = 0.0f;
                } else {
                    if ((v66->f0x234_8 & 0x40) != 0) {
                        if ((uint8_t)sub_1403e2d30(sub_144fa1020(v62), 0x34c53e77, local_118) == 0) {
                            v64 = 0;
                            v63 = 0.0f;
                            v65 = 0.0f;
                            goto L_b57;
                        }
                        v67 = v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)local_148);
                        v68 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                        v69 = v_fmul32x4(v67, v67);
                        v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                        v71 = as_f32(rsqrtss(as_u32(v70)));
                        v64 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68), v67), v67, 0, 1, 6, 3);
                        v63 = 0.0f;
                        v65 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v70), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v71 * v71 * v70, -0.5f, 0.5f), v71, v71) * v70), 0, 32)));
                        goto L_b57;
                    }
                    v72 = (struct s_14053d0e0_43 *)sub_144dd1230(v2->f0x9c_32);
                    if (v72 == NULL) {
                        v64 = 0;
                        v65 = 0.0f;
                    } else if ((v72->f0x10_8 & 1) == 0) {
                        v64 = 0;
                        v65 = 0.0f;
                    } else {
                        v73 = *(float_u *)&g_149588b28;
                        sub_1406db440(local_118, v2);
                        v74 = *(uint128_t *)((void *)v2 + 80);
                        v75 = v73 * f32_min_x86(1.0f, as_f32((uint32_t)*(uint128_u *)local_118 & 0x7fffffff));
                        v76 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v79 = rsqrtps(v78);
                        v64 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0), v74), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
                        v65 = v75 * 0.5f;
                    }
                }
            }
            if (v63 > 0.0f) {
                v80 = (struct s_14053d0e0_48 *)sub_144dd1230(v1->f0x9c_32);
                if (v80 != NULL) {
                    v63 = f32_max_x86(-0.2f, v63 - v80->f0x44_f32);
                }
            }
        L_b57:
            v81 = *(uint128_u *)local_148;
            v82 = v_shuffle64x2(v64, v64, 1, 2);
            *(uint128_t *)local_118 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 1, 6, 4), insert128(v82, as_u32(as_f32((uint32_t)v82) - v63), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v81, v81, 0, 1, 2, 0));
            sub_140f709f0(a2, local_118);
            v83 = *(uint128_t *)((void *)v2 + 80);
            v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = rsqrtps(v86);
            v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v83);
            v89 = v_fmul32x4(v88, v88);
            v90 = (uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            v92 = rsqrtps(v91);
            a2->f0x108_64 = (uint64_t)v_fcmp_olt32x4(0, v91) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v88);
            if ((a1->f0xc2_8 & 4) != 0) {
                v93 = a1->f0x94_f32 * 0.6f;
            } else {
                v93 = v65 + a1->f0x110_f32;
            }
            a2->f0xfc_f32 = v93;
            a2->f0x100_32 = a1->f0x110_32;
            a2->f0x30_8 = 0;
            a2->f0x104_32 = 0x3f800000;
            sub_14179bd80(a2);
            return;
        }
        sub_142788920(v1, &local_128, local_118, local_148);
        a2->f0x108_64 = *(uint64_u *)local_148;
        v94 = *(uint128_t *)local_118;
        if (sub_1450f21c0(v1->f0x9c_32) == 0) {
            v95 = v94;
            v96 = 0;
        } else {
            sub_14016a100(local_138, v1, 0x8133de19);
            v97 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_138 << 4));
            v98 = *(ptr_u *)(v97->f0x8_64 + 32);
            if (v98->f0x10_8 == 6) {
                v99 = *(uint16_u *)&local_138[4];
                if (v99 != 0xfffe) {
                    v100 = sub_1403dc2f0(v97, v99);
                    v98 = *(ptr_u *)(v98->f0x70_64 + ((uint64_t)(uint16_t)v100 << 3));
                }
            }
            v101 = v98->f0x20_f32 - v98->f0x30_f32;
            v95 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v101 < as_f32((uint32_t)v94)), (uint128_t)as_u32(v101), v94);
            if (as_f32((uint32_t)v94) > v101) {
                v96 = insert128(v94, as_u32(as_f32((uint32_t)v94) - v101), 0, 32);
            } else {
                v96 = 0;
            }
        }
        if (__builtin_expect(!!((a1->f0xc3_8 & 1) != 0), 0)) {
            if (as_f32((uint32_t)v95) > 0.25f) {
                if (0.25f > as_f32((uint32_t)v96)) {
                    v102 = 0x3e800000;
                    v95 = insert128(v95, as_u32(as_f32((uint32_t)v95) + as_f32((uint32_t)v96) + -0.25f), 0, 32);
                    goto L_b50;
                }
            }
        }
        if ((int8_t)a1->f0xc4_8 < 0 || (a1->f0xc5_8 & 1) != 0) {
            if (as_f32((uint32_t)v95) > 0.25f) {
                if (0.25f > as_f32((uint32_t)v96)) {
                    v102 = 0x3e800000;
                    v95 = insert128(v95, as_u32(as_f32((uint32_t)v95) + as_f32((uint32_t)v96) + -0.25f), 0, 32);
                    goto L_b50;
                }
            }
        }
        if (!(0.25f > as_f32((uint32_t)v96))) {
            v102 = v96;
        } else {
            v95 = insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, as_f32((uint32_t)v95) + -0.25f + as_f32((uint32_t)v96))), 0, 32);
            v102 = 0x3e800000;
        }
    L_b50:
        v103 = v_shuffle32x4(v94, v94, 1, 1, 3, 3);
        a2->f0x100_32 = v95;
        a2->f0xf4_32 = v102;
        a2->f0xf0_32 = v102;
        a2->f0xfc_32 = v_select32x4(insert128(v102, (uint32_t)-(int32_t)(as_f32((uint32_t)v102) < as_f32((uint32_t)v103)), 0, 32), insert128(v103, as_u32(as_f32((uint32_t)v103) - as_f32((uint32_t)v102)), 0, 32), v103);
        v104 = (struct s_1403e2d30_0 *)sub_144fa1020(v1->f0x9c_32);
        v105 = sub_144ead9f0(*(uint32_u *)(v2->f0x20_64 + 612));
        if ((uint8_t)sub_1403e2d30(v104, 0x34c53e77, local_138) != 0 && (uint8_t)v105 == 0) {
            v106 = local_128;
            v107 = v_fsub32x4(*(uint128_t *)local_138, v106);
            v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = rsqrtps(v110);
            local_128 = v_fadd32x4(v_fcmp_olt32x4(0, v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v_fmul32x4(v107, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd))), v106);
        }
        sub_140f709f0(a2, &local_128);
    }
    a2->f0x30_8 = 1;
    a2->f0x104_32 = 0x3f800000;
    a2->f0xf8_8 = 1;
    return;
}
