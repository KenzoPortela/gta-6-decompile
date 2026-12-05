#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fac740.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140064010.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14018a690.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14028caa0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14032cf30.h"
#include "unsorted/1408830e0.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/140e28840.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14505a200.h"
#include "unsorted/14515d880.h"
#include "unsorted/14515d8c0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1454ded80.h"

int32_t sub_140fac740(struct s_1454ded80_2 *a1, struct s_140fac740_1 *a2, struct s_140fac740_2 *a3, struct s_140fac740_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm0;
    uint128_t xmm2;
    struct s_140fac740_32 *v1;
    uint64_t v2, v49, v50, v66, v75, v77, v85;
    struct s_140fac740_33 *v3;
    uint8_t v4, v5, v6, v10, v14, v21, v36, v48, v51, v53, v55, v60, v69, v70, v73, v81;
    struct s_140fac740_34 *v7;
    struct s_140fac740_35 *v8;
    struct s_140fac740_36 *v9;
    float v11, v12, v20, v27, v39, v40, v43, v46, v47, v52, v59, v61, v62, v63, v67, v78, v79, v80;
    bool v13, v17, v24, v82, v84;
    uint32_t v15, v22, v28, v29, v30, v31, v32, v33, v72, v76;
    struct s_140fac740_37 *v16;
    struct s_144f4a750_0 *v18;
    uint128_t v19, v26, v41, v42, v45, v64, v65, v83;
    struct s_140fac740_39 *v23;
    struct s_144f4a750_0 *v25;
    struct s_140fac740_40 *v34;
    struct s_140fac740_41 *v35;
    struct s_140fac740_43 *v37;
    struct s_140fac740_42 *v38;
    struct s_140fac740_47 *v44;
    struct s_140fac740_44 *v54, *v68;
    struct s_140fac740_48 *v56;
    int32_t v57, v58;
    int64_t v71;
    struct s_140fac740_55 *v74;
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = (struct s_140fac740_32 *)a7;
    v2 = a6;
    local_a0 = 0;
    v3 = (struct s_140fac740_33 *)sub_1454ded80(v1->f0x5c_32, v1->f0x60_64, a1, v2, &local_a0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0), 0)) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v4 = a3->f0x30_8;
    *(ptr_u *)&local_b4[4] = a3;
    if (v4 != 2) {
        return 0;
    }
    v5 = a4->f0x28_8;
    v6 = v5;
    if ((v5 & 0x10) == 0) {
        return 0;
    }
    v7 = (struct s_140fac740_34 *)a6;
    v8 = (struct s_140fac740_35 *)a7;
    v9 = (struct s_140fac740_36 *)local_a0;
    v10 = v8->f0xa8_8;
    v11 = v9->f0x10_f32;
    v12 = v9->f0x18_f32;
    v13 = v7->f0x78_32 != v8->f0x78_32;
    v14 = v7->f0xa8_8;
    v15 = a2->f0x9c_32;
    local_b8 = v15;
    v16 = (struct s_140fac740_37 *)sub_144e24640(v15);
    v17 = v16 == NULL;
    if (!v17 && (int8_t)v16->f0x645_8 <= -1 && (v16->f0x7c0_8 & 2) != 0) {
        v18 = (struct s_144f4a750_0 *)v16->f0x780_64;
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            if (v16->f0x178_8 == 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v18, insert128(xmm0, as_u32((float)(int32_t)v16->f0x124_32 + v16->f0x140_f32), 0, 32), 1,   &v19);
                v20 = a4->f0x18_f32 + 7.5f;
                if (as_f32((uint32_t)v19) > v20 && v20 + *(float_u *)(a6 + 140) > as_f32((uint32_t)v19)) {
                    return 0;
                }
                xmm2 = __clobbered_xmm2;
            }
        }
    }
    v21 = v13 | (v14 != v10);
    v22 = *(uint32_u *)(*(uint64_u *)&local_b4[4] + 156);
    v23 = (struct s_140fac740_39 *)sub_144e24640(v22);
    v24 = v23 == NULL;
    if (__builtin_expect(!!(!v24 && (int8_t)v23->f0x645_8 <= -1), 1)) {
        v25 = (struct s_144f4a750_0 *)v23->f0x780_64;
        if (((v25 == NULL) | ((v23->f0x7c0_8 & 2) == 0) | v21) == 0) {
            if (v23->f0x178_8 == 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v25, insert128(xmm2, as_u32((float)(int32_t)v23->f0x124_32 + v23->f0x140_f32), 0, 32), 1,   &v26);
                v27 = *(float_u *)(a5 + 24) + 7.5f;
                if (as_f32((uint32_t)v26) > v27 && v27 + *(float_u *)(a7 + 140) > as_f32((uint32_t)v26)) {
                    return 0;
                }
            }
        }
    }
    if (!v17) {
        v28 = v16->f0x194_32;
        if (v28 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abbe8c8;
            v29 = v28 & 0x1ffff;
            v30 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v29 << 2));
            if ((~v30 & v3->f0x30_32) == 0 && (v30 & 0x7fe0000) == (v28 & 0xfffe0000) && v29 * v3->f0x8_32 + v3->f0x0_64 == *(uint64_u *)&local_b4[4]) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (!v24) {
        v31 = v23->f0x194_32;
        if (v31 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abbe8c8;
            v32 = v31 & 0x1ffff;
            v33 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v3->f0x30_32) == 0 && (v33 & 0x7fe0000) == (v31 & 0xfffe0000) && v32 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v34 = (struct s_140fac740_40 *)a5;
    v35 = (struct s_140fac740_41 *)v34->f0x8_64;
    v36 = v35->f0xc8_8;
    if (v36 == 1) {
        if (v35->f0x8c_32 - 1 < 2) {
            return ((uint64_t)v34 & 0xffffffffffffff00) | 1;
        }
    } else if (v36 == 2) {
        if (v35->f0x94_32 == 0) {
            return ((uint64_t)v34 & 0xffffffffffffff00) | 1;
        }
    }
    v37 = (struct s_140fac740_43 *)a8;
    if ((int32_t)v37->f0x8_32 < (int32_t)v9->f0x8_32 && v35->f0x45_8 == 0 && v36 == 3) {
        v38 = (struct s_140fac740_42 *)a6;
        if (__builtin_expect(!!(f32_fma(v38->f0x8c_f32, v38->f0x80_f32 - *(float_u *)(a4->f0x8_64 + 176), 0.8f) >= 0.0f), 0)) {
            if ((uint8_t)sub_140fad3b0((void *)v35 + 104, v9) != 0 && v35->f0x94_32 == 1) {
                if (v35->f0x80_64 == 0) {
                    return 0;
                }
            }
        }
    }
    v39 = v11 - v35->f0xb0_f32;
    v40 = *(float_u *)(a7 + 140);
    if ((uint8_t)sub_144dd12a0(2, v22, local_b4) == 0) {
        v41 = 0;
    } else {
        v41 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&g_14a951478 + 8) + ((uint64_t)*(uint32_u *)local_b4 << 4));
    }
    v42 = v_fmul32x4(v41, v41);
    v43 = f32_fma(v39, v40, 0.8f);
    v44 = (struct s_140fac740_47 *)a5;
    v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v46 = as_f32(rsqrtss((uint32_t)v45));
    v47 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32) & insert128(v45, as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * as_f32((uint32_t)v45), 0.5f), v46, v46) * as_f32((uint32_t)v45)), 0, 32)));
    if (v21 != 0 && (v44->f0x28_8 & 0x10) != 0) {
        if (0.0f > v43) {
            v48 = *(uint8_t *)(a4->f0x8_64 + 203);
            if (__builtin_expect(!!((v48 & 2) != 0), 0)) {
                v49 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            } else if ((v48 & 1) != 0) {
                v49 = ((uint64_t)a3 & 0xffffffffffffff00) | v35->f0xcb_8;
            } else {
                v49 = 0;
            }
            v50 = sub_144eb3640(local_b8);
            v51 = ~(uint8_t)v49 | (v50 == 0) | !(2.0f >= v47);
            if (__builtin_expect(!!((v51 & 1) == 0), 0)) {
                if ((uint8_t)sub_140ace580(v50 + 32, *(uint64_u *)&local_b4[4]) != 0) goto L_b35;
            }
            sub_144fe3370(*(uint64_u *)&local_b4[4], local_b4, &local_a4, 1);
            v35 = (struct s_140fac740_41 *)v44->f0x8_64;
            v52 = *(float_u *)(a7 + 140);
            if ((as_f32(local_a4) / v52 + v37->f0x18_f32 - v35->f0xb0_f32) * v52 > 0.0f) {
                return 0;
            }
            v6 = a4->f0x28_8;
        }
    }
L_b35:
    if ((v6 & 0x20) != 0) {
        v53 = 0;
    } else {
        v54 = (struct s_140fac740_44 *)a4->f0x8_64;
        if (v54->f0x9c_32 == -1) {
            v53 = 0;
        } else {
            v53 = v54->f0x8c_32 == 2;
        }
    }
    v55 = 1;
    if ((v44->f0x28_8 & 0x20) == 0 && v35->f0x9c_32 != -1) {
        v55 = v35->f0x8c_32 != 2;
    }
    v56 = (struct s_140fac740_48 *)sub_144e24670(a2->f0x9c_32);
    v57 = v37->f0x8_32;
    v58 = v9->f0x8_32;
    if (v57 < v58) {
        v59 = f32_max_x86(v47, *(float_u *)(sub_144e24670(*(uint32_u *)(*(uint64_u *)&local_b4[4] + 156)) + 4264));
    } else {
        v60 = v55 | (v57 != v58);
        v55 = v60;
        if (v60 != 0) {
            v59 = v47;
        } else {
            v59 = f32_max_x86(v47, *(float_u *)(sub_144e24670(*(uint32_u *)(*(uint64_u *)&local_b4[4] + 156)) + 4264));
        }
    }
    v61 = f32_max_x86(v43, 0.1f);
    v62 = v61 / f32_max_x86(v59, 1e-6f);
    sub_144fe3370(a2, local_b4, &local_a4, 1);
    v63 = *(float_u *)(a6 + 140);
    v64 = sub_140facf70(a2, (as_f32(local_a4) / v63 + v12 - *(float_u *)(a4->f0x8_64 + 176)) * v63, v56->f0x10ac_32);
    v65 = ((uint128_t (*)(FD_ANYARGS))sub_14505a210)(sub_144eb3750(a2->f0x9c_32), a2,   &v66);
    v67 = f32_fma(as_f32((uint32_t)v65), -0.5f, 0.95f);
    v68 = (struct s_140fac740_44 *)a4->f0x8_64;
    v69 = v68->f0xcb_8;
    v70 = v69 & 2;
    if (__builtin_expect(!!(v70 != 0), 1)) {
        if (__builtin_expect(!!((v69 & 8) != 0), 1)) {
            v71 = __clobbered_rcx;
            v72 = (v66 & 0xffffffffffffff00) | (uint8_t)(v62 - as_f32((uint32_t)v64) > v67);
            goto L_b66;
        }
        v73 = 1;
    } else {
        if (__builtin_expect(!!((v69 & 8) != 0), 0)) {
            v72 = (v66 & 0xffffffffffffff00) | (uint8_t)(v62 - as_f32((uint32_t)v64) > v67);
            if (v53 != 0) {
                v71 = __clobbered_rcx;
                goto L_b66;
            }
            return v72;
        }
        v73 = (*(uint8_t *)(a6 + 171) ^ 1) | v53;
    }
    v74 = (struct s_140fac740_55 *)sub_144eb3750(*(uint32_u *)(*(uint64_u *)&local_b4[4] + 156));
    if (v74 != NULL) {
        v75 = sub_144e52850(v74->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v75 != 0), 0)) {
            v71 = __clobbered_rcx;
            v72 = (v75 & 0xffffffffffffff00) | (uint8_t)(v62 - as_f32((uint32_t)v64) > v67);
            goto L_b62;
        }
    }
    v76 = v68->f0x9c_32;
    if (v76 == -1) {
        v77 = v76;
        v71 = __clobbered_rcx;
    } else {
        v71 = *(uint32_u *)&g_14abbef40 - v76;
        v78 = (float)v71;
        v79 = v78 * 0.000100000005f;
        v80 = v79 + -1.5f;
        v81 = v78 * 0.001f > 30.0f;
        v67 = v67 * as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm5, (uint32_t)-(int32_t)(v80 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v80), 0, 32) & insert128(0x40200000, as_u32(2.5f - v79), 0, 32)));
        v77 = ((uint64_t)v76 & 0xffffffffffffff00) | v81;
        v73 = v73 | v81;
    }
    v72 = (v77 & 0xffffffffffffff00) | (uint8_t)(v62 - as_f32((uint32_t)v64) > v67);
    if ((v69 & 1) == 0) {
    L_b62:
        if ((v73 & 1) == 0) {
            return v72;
        }
    }
L_b66:
    v82 = v70 == 0;
    if (v82) {
        v83 = v44->f0x24_32;
    } else {
        v83 = (uint128_t)as_u32(v44->f0x20_f32 * 1.3333334f);
    }
    v84 = as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) == 0.0f), 0, 32), (uint128_t)as_u32(v61), (uint128_t)as_u32(v43))) > as_f32((uint32_t)v83);
    if (!v82 && (uint8_t)v72 == 0 && v84) {
        v85 = v44->f0x8_64 + 203;
        *(uint8_t *)v85 = *(uint8_t *)v85 | 0x10;
    }
    return ((uint64_t)v71 & 0xffffffffffffff00) | (uint8_t)v84;
}

float sub_140facf70(struct s_140facf70_0 *a1, uint128_t a2, float a3)
{
    struct s_1451b12d0_0 *v1;
    struct s_14028e9d0_0 *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v10, v12, v13;
    float v9, v11;
    uint32_t local_6c;

    v1 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 3.4028235e38f;
    }
    v2 = (struct s_14028e9d0_0 *)sub_1451b12d0(v1);
    if (v2 != NULL) {
        v3 = sub_14515d8c0(a1);
        v4 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v4, a1->f0x9c_32, &local_6c) == 0) {
            v5 = 0;
        } else {
            v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_6c << 4));
        }
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32(rsqrtss((uint32_t)v8));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(v9 * v9 * as_f32((uint32_t)v8), -0.5f, 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32);
        v11 = f32_fma(0.5f, f32_min_x86(as_f32((uint32_t)sub_140fad1e0(v2, v10, a2, (uint8_t)v3)), a3) - as_f32((uint32_t)v10), as_f32((uint32_t)v10));
        v12 = sub_14028e4a0(sub_144eb3750(a1->f0x9c_32), a1, 1);
        v13 = sub_14028e9d0(v2, v11, (uint8_t)v3);
        return sub_140fad110(a2, v10, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12))), 0, 32));
    }
    return 3.4028235e38f;
}

float sub_140fad110(uint128_t a1, float a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5;

    if (0.0f >= as_f32((uint32_t)a1)) {
        return 0.0f;
    }
    v1 = as_f32((uint32_t)a3) * 0.5f;
    if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), insert128(0x3f000000, as_u32(f32_fma(-as_f32((uint32_t)a3), 0.5f, -0.0f)), 0, 32), insert128(a3, as_u32(v1), 0, 32)))), 0)) {
        if (!(1.1754944e-38f >= a2)) {
            return as_f32((uint32_t)a1) / a2;
        }
    } else {
        v2 = f32_fma(as_f32((uint32_t)a1) + as_f32((uint32_t)a1), as_f32((uint32_t)a3), a2 * a2);
        if (__builtin_expect(!!(!(0.0f > v2)), 1)) {
            v3 = f32_sqrt(v2);
            v4 = 1.0f / v1;
            v5 = (v3 - a2) * 0.5f * v4;
            return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v5), insert128(a3, as_u32((v3 + a2) * -0.5f * v4), 0, 32), insert128(a3, as_u32(v5), 0, 32)));
        }
    }
    return 3.4028235e38f;
}

uint128_t sub_140fad1e0(struct s_140fad1e0_0 *a1, float a2, float a3, uint8_t a4)
{
    void *v1, *v3, *v9, *v10;
    bool v2, v5, v8;
    uint8_t v4;
    uint64_t v6, v7;
    uint128_t v11, v12, v13, v14, v15, v16;

    v1 = (void *)a1 + 200;
    v2 = a1->f0x138_32 != 0;
    v3 = (void *)a1 + 240;
    v4 = (a1->f0x1c0_16 != 0) & v2;
    v5 = v4 != 0;
    v6 = v5 ? (uint64_t)sub_14028eb30 : (uint64_t)sub_1451b0130;
    v7 = v5 ? (uint64_t)sub_14028ead0 : (uint64_t)sub_140fad350;
    v8 = v4 == 0;
    v9 = (void *)(v8 ? (uint64_t)v1 : (uint64_t)a1 + 280);
    v10 = (void *)(v8 ? (uint64_t)v3 : (uint64_t)a1 + 320);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        ((fn_t)v6)(v2, v1,   &v11);
        return ((fn_t)v7)(insert128(v11, as_u32(as_f32((uint32_t)v11) + a3), 0, 32), v9);
    }
    v12 = sub_14515d880();
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v12), 0.0f) && !f32_unordered(as_f32((uint32_t)v12), 0.0f)), 0)) {
        ((fn_t)v6)(v2, v1,   &v11);
        return ((fn_t)v7)(insert128(v11, as_u32(as_f32((uint32_t)v11) + a3), 0, 32), v9);
    }
    if (f32_lessgreater(as_f32((uint32_t)v12), 1.0f) || f32_unordered(as_f32((uint32_t)v12), 1.0f)) {
        v13 = ((fn_t)v6)(v2, v1);
        v14 = ((fn_t)v7)(insert128(v13, as_u32(as_f32((uint32_t)v13) + a3), 0, 32), v9);
        v15 = ((fn_t)v6)(insert128(0x3f000000, as_u32(f32_max_x86(0.5f, a2)), 0, 32), v3);
        return insert128(v12, as_u32(f32_fma(as_f32((uint32_t)((fn_t)v7)(insert128(v15, as_u32(as_f32((uint32_t)v15) + a3), 0, 32), v10)) - as_f32((uint32_t)v14), as_f32((uint32_t)v12), as_f32((uint32_t)v14))), 0, 32);
    }
    ((fn_t)v6)(v2, v3,   &v16);
    v9 = v10;
    return ((fn_t)v7)(insert128(v16, as_u32(as_f32((uint32_t)v16) + a3), 0, 32), v9);
}

float sub_140fad350(float a1, struct s_140fad350_1 *a2)
{
    double v1, v2, v5;
    uint32_t v3;
    uint128_t v4;

    v1 = a2->f0x0_f64 - (double)f32_max_x86(a1, 0.0f);
    if (v1 != 0.0) {
        v2 = as_f64((uint64_t)((uint128_t)a2->f0x8_64 ^ u128(0x8000000000000000, 0x8000000000000000))) / v1;
        if (0.0 >= v2) {
            v3 = 0;
        } else {
            v4 = log(v2);
            v5 = as_f64((uint64_t)v4) / a2->f0x10_f64;
            v3 = as_u32((float)v5);
        }
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

int8_t sub_140fad3b0(struct s_140fad3b0_0 *a1, void *a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x0_16 == 0xffff;
    v2 = a2 == NULL;
    if (__builtin_expect(!!((v2 | v1) != 0), 0)) {
        v3 = v2 & v1;
    } else if (*(uint8_t *)(a2 + 1) != a1->f0xd_8) {
        v3 = 0;
    } else {
        v3 = *(uint8_t *)a2 == a1->f0xc_8;
    }
    return v3;
}
