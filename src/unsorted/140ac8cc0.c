#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac8cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402e5170.h"
#include "unsorted/1402ed250.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140395ba0.h"
#include "unsorted/1408b98e0.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe3470.h"
#include "unsorted/14505a200.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b2320.h"
#include "unsorted/1454038b0.h"
#include "unsorted/145479a00.h"

uint64_t sub_140ac8cc0(struct class_1466ccf00 *a1, struct s_140ac8e10_1 *a2)
{
    struct s_140ac8cc0_32 *v1;
    uint128_t v2, v3, v4, v8;
    float v5, v6, v9, v11;
    uint64_t v7;
    uint32_t v10;
    uint128_t local_48;

    v1 = (struct s_140ac8cc0_32 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144fe3470(&local_48, a1->f0x8_64, 0);
    v2 = local_48;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    if (__builtin_expect(!!(a1->f0x124_16 == 0xffff), 0)) {
        v7 = 0x7fffffff;
    } else {
        v7 = sub_145479a00(a2, a1->f0x124_32, 0, 0);
    }
    v8 = sub_140ac8e10(a1, a2, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32), (uint32_t)(int16_t)v1->f0x4_16, (uint32_t)v7);
    v9 = a1->f0x48_f32;
    v10 = v_fcmp_oeq32x4(v8, 0) & v_fcmp_olt32x4(0, (uint128_t)as_u32(v9));
    if (((uint8_t)v10 & 1) == 0) {
        v11 = as_f32((uint32_t)v8) - v9;
        if (3.0f > f32_max_x86(as_f32((uint32_t)(insert128(v8, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v11)) {
            return v10;
        }
    }
    v1 = (struct s_140ac8cc0_32 *)sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(*(uint8_t *)((void *)v1 + 96) == 1), 0)) {
        v1 = (struct s_140ac8cc0_32 *)sub_140ac9360(a1, a2);
    }
    return (uint64_t)v1;
}

float sub_140ac8e10(struct class_1466ccf00 *a1, struct s_140ac8e10_1 *a2, uint128_t a3, int32_t a4, uint32_t a5)
{
    uint128_t xmm0;
    int32_t v1, v4, v5, v6;
    uint128_t v2, v3, v11, v16, v17, v18, v27, v28, v36, v37, v38, v49, v50, v51;
    struct s_140ac8e10_32 *v7, *v23;
    uint32_t v8, v10, v12, v13, v30, v32, v33, v43, v45, v46;
    struct s_140ac8e10_33 *v9;
    float v14, v15, v20, v21, v24, v25, v35, v39, v40, v41, v48, v52, v53, v54;
    struct s_140ac8e10_34 *v19;
    struct s_140ac8e10_35 *v22;
    struct s_140ac8e10_36 *v26;
    struct s_140ac8e10_37 *v29;
    struct s_140ac8e10_38 *v31;
    void *v34, *v47;
    struct s_140ac8e10_39 *v42;
    struct s_140ac8e10_40 *v44;
    uint128_t local_a8;

    v1 = a5;
    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, insert128(xmm0, as_u32((float)a4), 0, 32), 0,   &v2);
    if (v1 == 2147483647) {
        v3 = 0x7f7fffff;
    } else {
        v4 = a4 + 2;
        v5 = v4 <= v1 ? v1 : v4;
        v6 = a2->f0x15f0_32 - 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, insert128(__clobbered_xmm3, as_u32((float)(v6 >= v5 ? v5 : v6)), 0, 32), 0,   &v3);
    }
    v7 = (struct s_140ac8e10_32 *)a1->f0x8_64;
    v8 = v7->f0x9c_32;
    v9 = (struct s_140ac8e10_33 *)sub_144e24670(v8);
    v10 = f32_to_i32_trunc(as_f32((uint32_t)v2) * 1000.0f / as_f32((uint32_t)a3));
    if ((int32_t)v10 < 1) {
        v11 = 0;
        v12 = v8;
    } else {
        v13 = v10 < 250 ? v10 : 250;
        v11 = sub_1451af9e0((void *)v9 + 3840, v13, v13);
        v7 = (struct s_140ac8e10_32 *)a1->f0x8_64;
        v12 = v7->f0x9c_32;
    }
    v14 = v9->f0x10a8_f32;
    v15 = as_f32((uint32_t)a3) - v14;
    v16 = insert128(a3, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v16), v15) < f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v11 ^ 0x80000000))), 0, 32), (uint128_t)as_u32(v14), insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)a3)), 0, 32));
    v18 = sub_14505a210(sub_144eb3750(v12), v7);
    v19 = (struct s_140ac8e10_34 *)a1->f0x10_64;
    v20 = as_f32((uint32_t)v17) * as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x3f800000, as_u32(f32_fma(-0.5f, f32_min_x86(1.0f, as_f32((uint32_t)v18)), 1.5f)), 0, 32)));
    v21 = v20;
    v22 = (struct s_140ac8e10_35 *)sub_140ac9290((uint8_t)v19->f0x0_32, v19->f0x30_64);
    if (v22 != NULL && v22->f0x33_8 != 0) {
        v21 = v20 * 0.6f;
    }
    v23 = (struct s_140ac8e10_32 *)a1->f0x8_64;
    v24 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v3), 120.0f), v21 * v21 * 0.5625f);
    v25 = v24;
    v26 = (struct s_140ac8e10_36 *)sub_144eb35a0(v23->f0x30_8, v23->f0x9c_32);
    if (v26 != NULL) {
        if (v26->f0xec_16 != 0xffff) {
            if (3.4028235e38f > v26->f0x17c_f32 && (v26->f0x19b_8 & 2) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140ac92d0)((void *)v26 + 208, v23,   &v27);
                v25 = f32_min_x86(v24, as_f32((uint32_t)v27));
            }
        }
        if (v26->f0x1bc_16 != 0xffff) {
            if (3.4028235e38f > v26->f0x24c_f32 && (v26->f0x26b_8 & 2) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140ac92d0)((void *)v26 + 416, a1->f0x8_64,   &v28);
                v25 = f32_min_x86(v25, as_f32((uint32_t)v28));
            }
        }
    }
    v29 = (struct s_140ac8e10_37 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    v30 = v29->f0x94_32;
    if (v30 != 0x1ffff) {
        v31 = *(ptr_u *)&g_14abbe8c8;
        v32 = v30 & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if (__builtin_expect(!!((~v33 & v31->f0x30_32) == 0 && (v33 & 0x7fe0000) == (v30 & 0xfffe0000)), 1)) {
            v34 = (void *)v31->f0x0_64;
            if (v34 != NULL) {
                v35 = v29->f0x98_f32;
                sub_144fe3470(&local_a8, v34 + v32 * v31->f0x8_32, 0);
                v36 = local_a8;
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                v40 = as_f32(rsqrtss(as_u32(v39)));
                v41 = f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v17)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * v39, 0.5f), v40, v40) * v39));
                if (v41 > 0.0f) {
                    v25 = f32_min_x86(v25, v35 * as_f32((uint32_t)a3) / v41 + -1.0f);
                }
            }
        }
    }
    v42 = (struct s_140ac8e10_39 *)sub_140ac92a0((void *)v29 + 96, a1->f0x120_32);
    v43 = v42->f0x0_32;
    if (__builtin_expect(!!(v43 == 0x1ffff), 1)) {
        return f32_max_x86(v25 - as_f32((uint32_t)v2), 0.0f);
    }
    v44 = *(ptr_u *)&g_14abbe8c8;
    v45 = v43 & 0x1ffff;
    v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2));
    if ((~v46 & v44->f0x30_32) == 0 && (v46 & 0x7fe0000) == (v43 & 0xfffe0000)) {
        v47 = (void *)v44->f0x0_64;
        if (v47 != NULL) {
            v48 = v42->f0x4_f32;
            sub_144fe3470(&local_a8, v47 + v45 * v44->f0x8_32, 0);
            v49 = local_a8;
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
            v53 = as_f32(rsqrtss(as_u32(v52)));
            v54 = f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v17)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52));
            if (v54 > 0.0f) {
                v25 = f32_min_x86(v25, v48 * as_f32((uint32_t)a3) / v54 + -1.0f);
            }
        }
    }
    return f32_max_x86(v25 - as_f32((uint32_t)v2), 0.0f);
}

void *sub_140ac9290(uint8_t a1, uint64_t a2)
{
    return (void *)((a1 & 0x10) != 0 ? a2 : 0);
}

void *sub_140ac92a0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 8) {
        v1 = 16;
    } else if (a2 == 32) {
        v1 = 88;
    } else {
        v1 = 52;
    }
    return a1 + v1;
}

uint64_t sub_140ac92d0(struct s_140ac92d0_0 *a1, struct s_1402f8540_0 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint128_t v3;
    uint32_t local_c;

    if ((a1->f0xcb_8 & 2) == 0) {
        v1 = a1->f0xac_32;
        v2 = a1->f0xc8_8;
        local_c = v1;
        if (__builtin_expect(!!(v2 != 4), 0)) {
            if (v2 == 3) {
                v3 = v1;
                a1 = (struct s_140ac92d0_0 *)sub_1402f8540(a2, a1, v3, &local_c);
                return (uint64_t)a1;
            }
            if (v2 != 0) {
                return (uint64_t)a1;
            }
        }
        return (uint64_t)a1;
    }
    if (a1->f0x94_32 != 3 || a1->f0xc8_8 != 3) {
        return (uint64_t)a1;
    }
    v4 = a1->f0xac_32;
    local_c = v4;
    v3 = v4;
    a1 = (struct s_140ac92d0_0 *)sub_1402f8540(a2, a1, v3, &local_c);
    return (uint64_t)a1;
}

int32_t sub_140ac9360(struct class_1466ccf00 *a1, void *a2)
{
    uint64_t r13;
    struct s_140ac9360_32 *v1;
    struct s_140ac9360_33 *v2;
    uint64_t v3, v17, v32, v36, v41, v42, v72, v83, v84, v96, v106, v115, v117, v127, v128;
    uint128_t v4, v5, v6, v7, v9, v11, v87, v98, v99;
    float v8, v13, v54, v61, v86, v90, v97, v100, v101, v102, v103, v108;
    struct s_140ac9360_34 *v10;
    int32_t v12, v14, v15, v16, v18, v20, v21, v24, v25, v27, v34, v43, v48, v52, v65, v91, v104, v105;
    uint32_t v19, v23, v30, v31, v35, v38, v44, v46, v57, v60, v66, v70, v77, v78, v79, v81, v82, v89,
        v93, v110, v111, v112, v119;
    struct s_140ac9360_35 *v22;
    void *v26, *v67, *v71, *v73, *v74, *v75, *v80, *v92, *v113, *v114;
    int8_t v28, v29, v51, v123;
    struct s_140ac9360_36 *v33;
    int64_t v37, v47, v122;
    struct s_144eb6c10_0 *v39;
    struct s_140ac9360_37 *v40;
    uint8_t v45, v107, v116, v118;
    struct class_1466ccf00 *v49;
    struct s_140ac9360_39 *v50;
    bool v53;
    struct class_1466ccf00 *v55;
    struct s_144dc2ce0_2 *v56;
    struct s_144dc2c90_1 *v58, *v62;
    struct s_140ac9360_40 *v59;
    struct s_140ac9360_41 *v63;
    int16_t v64;
    struct s_140ac9360_42 *v68;
    struct s_140ac9360_43 *v69;
    struct s_140ac9360_44 *v76;
    struct s_140ac9360_48 *v85;
    struct s_140ac9360_49 *v88;
    struct s_144eb6c10_0 *v94;
    struct s_140ac9360_50 *v95;
    struct s_140ac9360_51 *v109;
    struct s_140ac9360_52 *v120;
    struct s_140ac9360_53 *v121;
    struct s_140ac9360_54 *v124;
    struct s_140ac9360_55 *v125;
    struct s_1402f1ec0_0 *v126;
    uint8_t local_1e1;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[48];
    uint128_t local_198;
    uint32_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;

    local_1d0 = (uint64_t)a2;
    v1 = (struct s_140ac9360_32 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0xd3_8 & 2) == 0), 0)) {
        sub_1402f1ec0(v1);
    }
    v2 = (struct s_140ac9360_33 *)a1->f0x8_64;
    v3 = sub_144e24670(v2->f0x9c_32);
    sub_144fe3470(&local_138, v2, 0);
    v4 = local_138;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32);
    if (1.5f > as_f32((uint32_t)v9)) {
        sub_144fe3370(a1->f0x8_64, &local_138, local_1c8, 0);
        v10 = (struct s_140ac9360_34 *)local_1d0;
        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v10, (uint128_t)*(uint32_u *)local_1c8 ^ u128(0x8000000080000000, 0x8000000080000000), __noarg, __noarg,   &v11);
        v12 = f32_to_i32_trunc(as_f32((uint32_t)v11)) - 1;
    } else {
        v10 = (struct s_140ac9360_34 *)local_1d0;
        v13 = (float)(int32_t)v10->f0x16f4_32 + v10->f0x1700_f32;
        v14 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v13);
        if (as_f32((uint32_t)v9) > 30.0f) {
            v12 = v14 + 1;
        } else {
            v12 = v14;
        }
    }
    v15 = v10->f0x15f0_32 - 1;
    v16 = v12 > -1 ? (v12 < v15 ? v12 : v15) : 0;
    if (a1->f0x124_16 == 0xffff) {
        v17 = (uint32_t)v16;
        v18 = 0x7fffffff;
    } else {
        v19 = (uint32_t)sub_145479a00(v10, a1->f0x124_32, 0, 0);
        v20 = v19 - 1;
        v21 = v16 >= v20 ? v20 : v16;
        if (v21 < 0) {
            return (r13 & 0xffffffffffffff00) | 1;
        }
        v17 = (uint32_t)v21;
        v18 = v19;
    }
    v22 = (struct s_140ac9360_35 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
    v23 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v22 == NULL || (v22->f0xd3_8 & 2) == 0) {
        v24 = 0x7fffffff;
    } else {
        v23 = 0;
        v24 = (int16_t)v22->f0x6_16 + a1->f0x38_32;
    }
    v25 = v10->f0x15f4_32;
    v26 = (void *)(v3 + 1488);
    *(uint32_u *)&local_1c8[20] = v23;
    local_1e0 = v24;
    local_1d8 = (uint64_t)a1;
    *(ptr_u *)&local_1c8[32] = v26;
    v27 = (int32_t)v17 < v25 ? (uint32_t)v17 : (uint32_t)v25;
    v28 = *(uint8_t *)((void *)v10 + (int64_t)v27 * 160 + 173);
    v29 = v28 << 4;
    v30 = v27 < v24 ? 0 : (uint32_t)(uint8_t)(-(int32_t)(a1->f0x120_32 != 8) | 1);
    v31 = ((uint64_t)v30 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v30 + ((int8_t)(v29 == 240 ? (uint32_t)v28 : (uint32_t)v29) >> 4));
    if (v25 < (int32_t)v17) {
        v32 = (uint32_t)(v25 + 1);
        for (;;) {
            v31 = (uint32_t)sub_1451b2ba0(v26, (uint32_t)v32, v31, 1);
            if (__builtin_expect(!!((uint32_t)(-(uint32_t)v17 + v32 + 1) != 1), 0)) {
                v32 = (uint32_t)v32 + 1;
            } else {
                break;
            }
        }
        v33 = (struct s_140ac9360_36 *)local_1d0;
        v34 = v33->f0x15f0_32 - 1;
    } else {
        v34 = v15;
        v33 = (struct s_140ac9360_36 *)local_1d0;
    }
    v35 = (r13 & 0xffffffffffffff00) | 1;
    if ((int32_t)v17 >= v18) {
        return v35;
    }
    if ((int32_t)(v17 + 1) >= v34) {
        return v35;
    }
    v36 = local_1d8;
    *(ptr_u *)&local_1c8[40] = (void *)v33 + 16;
    *(uint64_u *)&local_1c8[24] = v36 + 24;
    v37 = (int64_t)(int32_t)v17 + 1;
    v38 = 0;
    do {
        v39 = *(ptr_u *)&local_1c8[32];
        v40 = (struct s_140ac9360_37 *)sub_144eb7050(v39, (uint32_t)v37);
        if (v40 != NULL) {
            v41 = sub_1454038b0(v39, (uint32_t)v37);
            v42 = sub_1451b2ba0(v39, (uint32_t)v37, v31, 1);
            v43 = v40->f0xc_32;
            v44 = *(uint32_u *)(local_1d8 + 288);
            if (__builtin_expect(!!(((uint8_t)v43 & 0x16) != 0), 0)) {
                if ((int8_t)v42 < 0 || v43 > -1) goto L_140ac966b;
            } else if ((int8_t)v42 < 0) goto L_140ac966b;
            if (__builtin_expect(!!((int32_t)v41 > (int8_t)v42), 0)) {
                v45 = (-(int32_t)(v44 == 8) | 1) + (uint8_t)v42;
                if (__builtin_expect(!!(v45 >= 0 && (uint32_t)v41 > (uint8_t)v45), 1)) {
                    v46 = v44;
                    goto L_b33;
                }
            }
        L_140ac966b:
            v47 = v37 + 1;
            v35 = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
            if ((int32_t)v37 < v18) goto continue_140ac967e;
            return v35;
        }
        v46 = *(uint32_u *)(local_1d8 + 288);
    L_b33:
        v48 = v38 + (uint32_t)v17;
        v49 = (struct class_1466ccf00 *)local_1d8;
        v50 = (struct s_140ac9360_39 *)local_1d0;
        v51 = (-(int32_t)(v46 == 8) | 1) + (uint8_t)v31;
        v52 = local_1e0;
        v49->f0x3c_8 = v51;
        v53 = v48 >= v52;
        local_1e1 = v53;
        local_1dc = v53 ? (uint32_t)v51 : (uint32_t)(uint8_t)v31;
        v54 = as_f32((uint32_t)sub_140ac8e10(v49, v50, v9, (uint32_t)v48, v18));
        v49->f0x48_f32 = v54;
        if (v54 > as_f32((uint32_t)sub_144f4a930(v50, insert128(__clobbered_xmm4, as_u32((float)v48), 0, 32), insert128(__clobbered_xmm4, as_u32((float)(int32_t)(v50->f0x15f0_32 - 1)), 0, 32), 0))) {
            return 0;
        }
        v55 = (struct class_1466ccf00 *)local_1d8;
        v56 = (struct s_144dc2ce0_2 *)sub_14000b0d0(v55->f0x10_64, v55);
        sub_144dc2ce0(local_1c8, v55->f0x10_64, v56);
        v57 = *(uint32_u *)local_1c8;
        v58 = *(ptr_u *)&local_1c8[8];
        v59 = (struct s_140ac9360_40 *)sub_144dc2c90(v57, v58);
        if (v59 == NULL) {
            return 0;
        }
        if (*(uint8_t *)&local_1c8[20] != 0) {
            v59->f0x4_16 = v48 + 1;
            v60 = v57;
            v61 = 0.0f;
        } else {
            v62 = (struct s_144dc2c90_1 *)v55->f0x20_64;
            v63 = (struct s_140ac9360_41 *)sub_144dc2c90(v55->f0x18_32, v62);
            v64 = v63->f0x4_16;
            v65 = v48 - v64;
            v66 = (v65 > -1 ? v65 : -1) + 1;
            if (v66 >= v63->f0xc_32) {
                sub_1402f1ec0(v59);
                r13 = v57;
                return (r13 & 0xffffffffffffff00) | 1;
            }
            v67 = *(ptr_u *)&local_1c8[24];
            v59->f0x4_16 = v64;
            v68 = (struct s_140ac9360_42 *)sub_144dc2c90(*(uint32_u *)v67, v62);
            v69 = (struct s_140ac9360_43 *)sub_144dc2c90(v57, v58);
            if (__builtin_expect(!!((void *)v68 == v69), 0)) {
                v60 = v57;
            } else {
                v69->f0xc_32 = 0;
                v70 = v68->f0xc_32;
                if (v70 == 0) {
                    v60 = v57;
                } else {
                    v71 = (void *)v68->f0x10_64;
                    v72 = (uint64_t)v70 << 4;
                    if (__builtin_expect(!!(v69->f0x8_32 < v70), 0)) {
                        v73 = (void *)v69->f0x10_64;
                        v74 = (void *)v69 + 24;
                        if (__builtin_expect(!!(v74 != v73 && v73 != NULL), 1)) {
                            sub_144d9c130(v73);
                        }
                        v69->f0x10_64 = (uint64_t)v74;
                        v69->f0x8_32 = 10;
                        if (v70 < 11) {
                            v69->f0x8_32 = v70;
                            v75 = v74;
                        } else {
                            v75 = (void *)sub_144d9c140(4, v72);
                            v69->f0x10_64 = (uint64_t)v75;
                            if (v75 == NULL) {
                                v69->f0x10_64 = (uint64_t)v74;
                                v69->f0x8_32 = v70;
                                v75 = v74;
                            } else {
                                v69->f0x8_32 = v70;
                            }
                        }
                    } else {
                        v75 = (void *)v69->f0x10_64;
                    }
                    memcpy(v75, v71, v72);
                    v69->f0xc_32 = v70;
                    v60 = *(uint32_u *)local_1c8;
                    v58 = *(ptr_u *)&local_1c8[8];
                }
            }
            v76 = (struct s_140ac9360_44 *)sub_144dc2c90(v60, v58);
            v77 = v76->f0xc_32;
            if (v77 <= v66) {
                v78 = v77;
                v55 = (struct class_1466ccf00 *)local_1d8;
            } else {
                v55 = (struct class_1466ccf00 *)local_1d8;
                v79 = v77;
                v80 = (void *)v76 + 12;
                do {
                    *(uint32_u *)v80 = v79 - 1;
                    v76 = (struct s_140ac9360_44 *)sub_144dc2c90(v60, v58);
                    v81 = v76->f0xc_32;
                    v79 = v81;
                    v80 = (void *)v76 + 12;
                } while (v79 > v66);
                v78 = v81;
            }
            if (__builtin_expect(!!(v78 != 0), 0)) {
                v61 = *(float_u *)(v76->f0x10_64 + ((uint64_t)(v78 - 1) << 4) + 8);
                v49 = (struct class_1466ccf00 *)(uint64_t)v66;
            } else {
                v76->f0x4_16 = v48 + 1;
                v49 = (struct class_1466ccf00 *)(uint64_t)v66;
                v61 = 0.0f;
            }
        }
        *(uint32_u *)sub_144dc2c90(v60, v58) = 4;
        v82 = *(uint32_u *)local_1c8;
        v83 = sub_144dc2c90(v82, v58) + 211;
        *(uint8_t *)v83 = *(uint8_t *)v83 | 1;
        v84 = sub_144dc2c90(v82, v58) + 211;
        *(uint8_t *)v84 = *(uint8_t *)v84 | 2;
        *(uint8_t *)(sub_144dc2c90(v82, v58) + 212) = 1;
        v85 = (struct s_140ac9360_48 *)sub_144dc2c90(v82, v58);
        v86 = f32_fma(as_f32((uint32_t)v9), 0.06666667f, -0.33333334f);
        v85->f0x6_16 = v85->f0x4_16 + v85->f0xc_16;
        v87 = v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v86 < 0.0f), 0, 32), 0x40000000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v86), -1.5f, 2.0f)), 0, 32));
        sub_144e2cc80(&local_138);
        local_148 = u128(0x4000000000000000, 0x3f80000040000000);
        local_158 = u128(0x4000000000000000, 0x3e4ccccd40000000);
        local_168 = v_shuffle32x4(v_shuffle32x4(v87, 0x3e4ccccd, 0, 4, -1, -1), v87, 0, 1, -1, 4);
        local_178 = 0;
        sub_144e2cd30(&local_138, &local_178, &local_168, &local_158, &local_148);
        v88 = (struct s_140ac9360_49 *)local_1d0;
        if (v48 + 1 >= (int32_t)v88->f0x15f0_32) {
            v89 = v82;
        } else {
            v90 = v61 * v54;
            v91 = v48;
            v92 = (void *)v88 + v37 * 160 + 16;
            v93 = 0;
            do {
                v94 = *(ptr_u *)&local_1c8[32];
                v95 = (struct s_140ac9360_50 *)sub_144eb7050(v94, (uint32_t)v37);
                if (v95 == NULL) {
                    v96 = local_1dc;
                    v49 = NULL;
                } else {
                    v96 = (uint32_t)sub_1451b2ba0(v94, (uint32_t)v37, local_1dc, 0);
                    v55->f0x3c_8 = (uint8_t)sub_1451b2ba0(v94, (uint32_t)v37, (__clobbered_r8 & 0xffffffffffffff00) | v55->f0x3c_8, 0);
                    v49 = (struct class_1466ccf00 *)(((uint64_t)v49 & 0xffffffffffffff00) | (uint8_t)(v95->f0x2c_8 > 2));
                }
                if (!(v54 >= v90)) {
                    v97 = 0.0f;
                } else {
                    v98 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_1c8[40] + (int64_t)v91 * 160), *(uint128_u *)v92);
                    v99 = v_fmul32x4(v98, v98);
                    v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
                    v101 = as_f32(rsqrtss(as_u32(v100)));
                    v102 = v90 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v100) & as_u32(f32_fma(f32_fma(v101 * v101 * v100, -0.5f, 0.5f), v101, v101) * v100));
                    v90 = v102;
                    v103 = v102 * (1.0f / v54);
                    v93 = (uint32_t)~(int32_t)-(int32_t)(v103 < 0.0f) & as_u32(f32_min_x86(1.0f, v103));
                    local_198 = v_shuffle32x4((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0);
                    sub_144e2cfb0(&local_138, &local_188, &local_198);
                    v97 = as_f32(local_188);
                    if (v55->f0x120_32 != 8) {
                        if (!(v97 > 1.0f)) goto L_b58;
                        v97 = v97 + -2.0f;
                    } else {
                        if (1.0f > v97) {
                            v97 = as_f32(as_u32(v97) ^ 0x80000000);
                            goto L_b58;
                        }
                        v97 = 2.0f - v97;
                    }
                    if (__builtin_expect(!!((local_1e1 & 1) == 0), 0)) {
                        v96 = (v96 & 0xffffffffffffff00) | v55->f0x3c_8;
                        local_1e1 = 1;
                        local_1e0 = v37;
                    }
                }
            L_b58:
                v104 = (uint32_t)sub_144eb6c10(v94) - 2;
                v105 = (int32_t)v37 < v104 ? (uint32_t)v37 : (uint32_t)v104;
                v106 = sub_1454038b0(v94, (uint32_t)(~(v105 >> 31) & v105));
                v107 = v55->f0x3c_8;
                if (v107 < 0) {
                    v108 = 0.0f;
                } else if ((uint32_t)v106 <= (uint32_t)v107) {
                    v108 = 0.0f;
                } else if ((int8_t)v96 < 0) {
                    v108 = 0.0f;
                } else if ((uint32_t)v106 <= (uint8_t)v96) {
                    v108 = 0.0f;
                } else {
                    v108 = v97;
                }
                v109 = (struct s_140ac9360_51 *)sub_144dc2c90(*(uint32_u *)local_1c8, *(uint64_u *)&local_1c8[8]);
                v110 = v109->f0xc_32;
                local_1dc = v96;
                if (__builtin_expect(!!(v110 == v109->f0x8_32), 0)) {
                    v111 = (v110 < 2 ? 1 : v110 >> 1) + v110;
                    if (v111 < 11) {
                        v112 = v110;
                        v113 = (void *)v109 + 24;
                    } else {
                        v113 = (void *)sub_144d9c140(4, (uint64_t)v111 << 4);
                        v112 = v109->f0xc_32;
                    }
                    if (v112 != 0) {
                        memcpy(v113, v109->f0x10_64, (uint64_t)v112 << 4);
                    }
                    v114 = (void *)v109->f0x10_64;
                    if (__builtin_expect(!!(((v114 == NULL) | ((uint64_t)v109 + 24 == (uint64_t)v114)) == 0), 1)) {
                        sub_144d9c130(v114);
                    }
                    v109->f0x10_64 = (uint64_t)v113;
                    v109->f0x8_32 = v111;
                    v115 = v109->f0xc_32;
                    v116 = local_1dc;
                    v55 = (struct class_1466ccf00 *)local_1d8;
                } else {
                    v115 = v110;
                    v113 = (void *)v109->f0x10_64;
                    v116 = v96;
                }
                v109->f0xc_32 = v115 + 1;
                v117 = ((uint64_t)(uint32_t)v115 << 4) + (uint64_t)v113;
                if (v113 != NULL) {
                    *(uint32_u *)v117 = 0xbf800000;
                    *(uint8_t *)(v117 + 13) = 255;
                }
                *(float_u *)(v117 + 4) = v108;
                v118 = (uint8_t)((int32_t)v106 < 2 ? 1 : (uint32_t)v106) - 1;
                *(uint8_t *)(v117 + 12) = v116 < 0 ? 0 : (v116 >= v118 ? (uint32_t)(uint8_t)v118 : (uint32_t)(uint8_t)v96);
                *(uint32_u *)(v117 + 8) = v93;
                v119 = *(uint32_u *)local_1c8;
                v58 = *(ptr_u *)&local_1c8[8];
                v120 = (struct s_140ac9360_52 *)sub_144dc2c90(v119, v58);
                v121 = (struct s_140ac9360_53 *)local_1d0;
                v122 = v37 + 1;
                v120->f0x6_16 = v122;
                if (v97 != 0.0f) goto continue_b69;
                v123 = (uint8_t)(uint64_t)v49 | (local_1e1 ^ 1);
                v49 = (struct class_1466ccf00 *)(((uint64_t)v49 & 0xffffffffffffff00) | v123);
                if ((v123 & 1) != 0) goto continue_b69;
                v124 = (struct s_140ac9360_54 *)sub_144dc2c90(v119, v58);
                if ((int32_t)v121->f0x15f4_32 < (int16_t)v124->f0x6_16) {
                    v125 = (struct s_140ac9360_55 *)sub_144dc2c90(v119, v58);
                    v55->f0x38_32 = local_1e0 - (int16_t)v125->f0x6_16;
                    v126 = (struct s_1402f1ec0_0 *)sub_144dc2c90(v55->f0x18_32, v55->f0x20_64);
                    if (__builtin_expect(!!(v126 == NULL), 1)) {
                        v127 = v119;
                    } else {
                        sub_1402f1ec0(v126);
                        v127 = *(uint32_u *)local_1c8;
                        v58 = *(ptr_u *)&local_1c8[8];
                    }
                    v55->f0x18_32 = v127;
                    v55->f0x20_64 = (uint64_t)v58;
                    v128 = sub_144dc2c90((uint32_t)v127, v58);
                    v35 = (v127 & 0xffffffffffffff00) | 1;
                    if (v128 == 0) {
                        sub_1402f1f00(*(uint64_u *)&local_1c8[24]);
                    }
                    return v35;
                }
            continue_b69:
                v91 = v37;
                v92 = v92 + 160;
                v37 = v122;
            } while (v37 < (int32_t)v121->f0x15f0_32);
            v89 = v119;
        }
        sub_1402f1ec0(sub_144dc2c90(v89, v58));
        return 0;
    continue_140ac967e:
        v37 = v47;
        v31 = v42;
        v38 = v38 + 1;
    } while ((int32_t)v37 < (int32_t)(*(uint32_u *)(local_1d0 + 5616) - 1));
    return v35;
}
