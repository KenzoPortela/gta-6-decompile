#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14008c650.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/144f048e0.h"
#include "unsorted/1450e7a40.h"

void sub_14008c650(struct s_14008c650_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v2, v3, v4, v5, v11;
    uint32_t v6, v8, v9;
    void *v7, *v10, *v12;
    uint8_t local_4c[4];
    uint8_t local_48[8];

    sub_14008c7a0(a1, local_48, a2, 0);
    sub_14008c7a0(a1, local_4c, a3, 1);
    *(uint32_u *)&local_48[4] = a3;
    if (__builtin_expect(!!((uint16_t)a2 == (uint16_t)a3 && a2 >> 16 == a3 >> 16), 0)) {
        v1 = *(uint16_u *)local_48;
        if (v1 != 0xffff) {
            v2 = *(uint16_u *)&local_4c[2];
            if (v2 != 0xffff) {
                if ((uint8_t)sub_14008db40(a1->f0x0_64, a1->f0x10_64, v1, v2) != 0) {
                    return;
                }
            }
        }
        v3 = *(uint16_u *)&local_48[2];
        if (v3 != 0xffff) {
            v4 = *(uint16_u *)local_4c;
            if (v4 != 0xffff) {
                if ((uint8_t)sub_14008db40(a1->f0x0_64, a1->f0x10_64, v3, v4) != 0) {
                    return;
                }
            }
        }
    }
    v5 = a1->f0xac_16;
    v6 = *(uint32_u *)local_48;
    v7 = (void *)a1 + 184;
    sub_14008ce40(v6, 0, v5, v7);
    v8 = *(uint32_u *)local_4c;
    sub_14008ce40(v8, 1, v5, v7);
    v9 = a1->f0xac_32;
    v10 = (void *)a1->f0xb0_64;
    a1->f0xac_32 = v9 + 1;
    v11 = *(uint32_u *)&local_48[4];
    v12 = v10 + ((uint64_t)v9 << 4);
    *(uint16_u *)v12 = a2;
    *(uint16_u *)(v12 + 2) = v11;
    *(uint16_u *)(v12 + 4) = (uint16_t)(a2 >> 16);
    *(uint16_u *)(v12 + 6) = (uint16_t)(a3 >> 16);
    *(uint32_u *)(v12 + 8) = v6;
    *(uint32_u *)(v12 + 12) = v8;
    return;
}

void sub_14008c7a0(struct s_14008c7a0_0 *a1, struct s_14008c7a0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    int16_t v4, v5, v6, v7;

    v1 = a1->f0x0_64;
    v2 = a4 == 1 ? (uint64_t)74 : 18;
    v3 = a1->f0x8_32;
    v4 = *(uint16_u *)(v2 + (((uint32_t)((uint64_t)(uint16_t)a3 * 5) << 4) + v1));
    if (v3 <= v4 || !((*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 40) >> ((uint64_t)v4 & 0x3f)) & 1)) {
        v5 = 0xffff;
    } else {
        v5 = v4;
    }
    v6 = *(uint16_u *)((a3 >> 16) * 80 + v1 + v2);
    if (v3 <= v6 || !((*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 40) >> ((uint64_t)v6 & 0x3f)) & 1)) {
        v7 = 0xffff;
    } else {
        v7 = v6;
    }
    a2->f0x0_16 = v5;
    a2->f0x2_16 = v7;
    return;
}

uint64_t sub_14008c830(void *a1, void *a2, struct s_14008c830_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14008c830_32 *v1;
    uint32_t v2, v4, v7, v10, v24, v27, v54;
    uint64_t v3, v6, v8, v12;
    uint128_t v5, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v29, v30, v31, v32,
        v33, v36, v37, v45, v46, v47, v49, v50, v51, v59, v61, v62, v63, v64, v65, v66, v67, v68;
    uint8_t v25, v28;
    void *v26;
    float v34, v35, v38, v39, v40, v42, v43, v44, v48, v52, v53, v56, v57, v58, v60;
    bool v41, v55, v69;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14008c830_32 *)a5;
    v2 = (uint32_t)a3->f0x0_16 & 0x3fff;
    v3 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 8648;
    v4 = (uint32_t)a3->f0x4_16 & 0x3fff;
    v5 = v_fsub32x4(*(uint128_t *)(a1 + (v2 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v3, (uint128_t)*(uint32_u *)v3, 0, 1, 5, 4));
    v6 = (uint64_t)a1 + ((uint64_t)v4 << 3) + 8648;
    v7 = (uint32_t)v1->f0x0_16 & 0x3fff;
    v8 = (uint64_t)a1 + ((uint64_t)v7 << 3) + 8648;
    v9 = v_fsub32x4(*(uint128_t *)(a1 + (v4 << 4) + 448), v_fadd32x4(v5, v_shuffle32x4((uint128_t)*(uint64_u *)v6, (uint128_t)*(uint32_u *)v6, 0, 1, 5, 4)));
    v10 = (uint32_t)v1->f0x4_16 & 0x3fff;
    v11 = v_fsub32x4(*(uint128_t *)(a1 + (v7 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v8, (uint128_t)*(uint32_u *)v8, 0, 1, 5, 4));
    v12 = (uint64_t)a1 + ((uint64_t)v10 << 3) + 8648;
    v13 = v_shuffle32x4((uint128_t)*(uint64_u *)v12, (uint128_t)*(uint32_u *)v12, 0, 1, 5, 4);
    v14 = *(uint128_t *)(a1 + (v10 << 4) + 448);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v15 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v16 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, v9, 1, 1, 3, 3), v9 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v9, 0, 1, -1, 5);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v15 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), v16);
    }
    v19 = v_fsub32x4(v14, v_fadd32x4(v11, v13));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v20 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v21 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 1, 1, 3, 3), v19 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v19, 0, 1, -1, 5);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v20 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), v21);
    }
    v24 = movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v25 = ~(uint8_t)v24;
    if ((v25 & 7) != 0) {
        v26 = (void *)(((uint64_t)v24 & 0xffffffffffffff00) | v25);
        *(uint64_u *)a2 = 0x7f8000007f800000;
        *(uint64_u *)(a2 + 8) = 0x7f8000007f800000;
        return (uint64_t)v26;
    }
    v27 = movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v28 = ~(uint8_t)v27;
    v26 = (void *)(((uint64_t)v27 & 0xffffffffffffff00) | v28);
    if ((v28 & 7) != 0) {
        *(uint64_u *)a2 = 0x7f8000007f800000;
        *(uint64_u *)(a2 + 8) = 0x7f8000007f800000;
        return (uint64_t)v26;
    }
    v29 = v_shuffle32x4(v_fmul32x4(v20, v15), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) >= 0.975f) {
        v31 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a2 = v31;
        return (uint64_t)v26;
    }
    local_c8 = v9;
    local_b8 = v5;
    v32 = v_shuffle32x4(v_fmul32x4(v20, v11), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    local_d8 = v_shuffle32x4(v20, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), 0, 1, 2, 7);
    v26 = (void *)sub_1450e7a40(&local_b8, &local_c8, &local_d8, &local_dc, 0);
    v34 = a3->f0x40_f32;
    if (!(v34 > 100000.0f)) {
        v35 = v34;
    } else {
        v36 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v39 = as_f32(rsqrtss(as_u32(v38)));
        v35 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32)));
        a3->f0x40_f32 = v35;
    }
    if (1.1920929e-7f >= v35) {
        v40 = 0.01f;
    } else {
        v41 = ((uint8_t)a3->f0xc_32 & 1) != 0;
        if (v41) {
            v42 = 1.0f;
        } else {
            v42 = 0.0f;
        }
        if (__builtin_expect(!!(v41), 1)) {
            v43 = 0.0f;
        } else {
            v43 = 0.01f;
        }
        v40 = f32_fma(v42, 0.05f, v43);
    }
    if ((uint8_t)(uint64_t)v26 == 0) {
        v31 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a2 = v31;
        return (uint64_t)v26;
    }
    v44 = as_f32(local_dc);
    if (!(v40 + 1.0f > v44)) {
        v31 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a2 = v31;
        return (uint64_t)v26;
    }
    if (!(v44 > as_f32(as_u32(v40) ^ 0x80000000))) {
        v31 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a2 = v31;
        return (uint64_t)v26;
    }
    v45 = v_fmul32x4(v9, v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0));
    v31 = v_fadd32x4(v5, v45);
    v46 = v_shuffle32x4(v_fmul32x4(v19, v_fsub32x4(v31, v11)), 0, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v48 = v1->f0x40_f32;
    v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    if (__builtin_expect(!!(v48 > 100000.0f), 0)) {
        v52 = as_f32(rsqrtss((uint32_t)v51));
        v48 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v51)) & as_u32(f32_fma(f32_fma(v52 * v52 * as_f32((uint32_t)v51), -0.5f, 0.5f), v52, v52) * as_f32((uint32_t)v51)));
        v1->f0x40_f32 = v48;
    }
    if (1.1920929e-7f >= v48) {
        v53 = 0.01f;
    } else {
        v54 = v1->f0xc_32;
        v55 = ((uint8_t)v54 & 1) != 0;
        if (v55) {
            v56 = 1.0f;
        } else {
            v56 = 0.0f;
        }
        if (v55) {
            v57 = 0.0f;
        } else {
            v57 = 0.01f;
        }
        v53 = f32_fma(v56, 0.05f, v57);
        v26 = (void *)(uint64_t)v54;
    }
    v58 = as_f32((uint32_t)v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v51));
    if (!(v58 > as_f32(as_u32(v53) ^ 0x80000000)) || !(v53 + 1.0f > v58)) {
        v31 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a2 = v31;
        return (uint64_t)v26;
    }
    v59 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), v19, v11), v31);
    v60 = as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2));
    if (!(0.28f > f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60)) || (v61 = v_fmul32x4(v59, v59), !(0.2f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))))) {
        v31 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v62 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 < -0.0001f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v66, v_fneg32x4(v66)), v_fmul32x4(v_fmul32x4(v20, v45), v_shuffle32x4(v62, v62, 0, 0, 0, 0))), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = !(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))));
        if (!(v69 != a4)) {
            v26 = (void *)a7;
            *(float_u *)a6 = v44;
            *(float_u *)v26 = v58;
        } else {
            v31 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v26 = (void *)(uint64_t)v69;
        }
    }
    *(uint128_t *)a2 = v31;
    return (uint64_t)v26;
}

void sub_14008ce40(uint64_t a1, uint32_t a2, uint64_t a3, struct s_14008ce40_3 *a4)
{
    uint32_t v1, v2, v5, v10, v12, v13, v16, v17, v19, v20, v21, v22, v25, v30, v32, v35, v36, v37, v38,
        v39, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint64_t v3, v6, v7, v9, v18, v23, v24, v26, v27, v29, v42, v43, v54;
    bool v4;
    void *v8, *v14, *v28, *v33;
    uint128_t v11, v15, v34;
    uint8_t v31;
    uint8_t local_a8[104];

    v1 = (uint32_t)a1 >> 16;
    if (__builtin_expect(!!((uint16_t)a1 == (uint16_t)(a1 >> 16)), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint16_t)(v1 & (uint32_t)a1) == 0xffff), 1)) {
        return;
    }
    v2 = a4->f0x0_32;
    v3 = (uint16_t)a1;
    v4 = v2 == 0;
    if (v4) {
        *(uint64_u *)&local_a8[96] = v3;
        *(uint64_u *)&local_a8[88] = v1;
        v5 = a1;
    } else {
        *(uint64_u *)&local_a8[96] = v3;
        *(uint64_u *)&local_a8[64] = v3;
        *(uint64_u *)&local_a8[88] = v1;
        *(uint64_u *)&local_a8[72] = v1;
        v6 = *(uint64_u *)(local_a8 + ((uint64_t)((uint16_t)a1 <= (uint16_t)(a1 >> 16)) << 3) + 64);
        v7 = ((*(uint64_u *)(local_a8 + ((uint64_t)((uint16_t)a1 > (uint16_t)(a1 >> 16)) << 3) + 64) + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
        v8 = (void *)a4->f0x8_64;
        v9 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
        v10 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        v5 = a1;
        for (;;) {
            v13 = v12 & (v2 - 1);
            v14 = v8 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v17 = (uint16_t)v16;
                for (;;) {
                    *(ptr_u *)&local_a8[56] = a4;
                    v18 = ctz32(v17);
                    v19 = *(uint32_u *)(v14 + (v18 << 3) + 16);
                    *(uint64_u *)&local_a8[40] = v18;
                    v20 = v19 >> 16;
                    if ((((uint16_t)v19 == (uint16_t)v5) & (v20 == v1)) == 0) {
                        if (((uint16_t)(v20 ^ v5) | (uint16_t)(v19 ^ v1)) != 0) {
                            v5 = v5;
                            a4 = *(ptr_u *)&local_a8[56];
                            v21 = (v17 - 1) & v17;
                            if (v21 == 0) break;
                            goto continue_14008d14d;
                        }
                    }
                    v22 = (v13 << 4) | *(uint32_u *)&local_a8[40];
                    if (v22 == -1) {
                        v5 = v5;
                        a4 = *(ptr_u *)&local_a8[56];
                        goto break_b6;
                    }
                    v23 = (uint64_t)v8 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)((uint32_t)*(uint64_u *)&local_a8[40] & 0xf) << 3) + 20;
                    *(uint16_u *)(v23 + ((uint64_t)((a2 << 1) & 2) ^ 2)) = a3;
                    return;
                continue_14008d14d:
                    v17 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b6:
    if (v4) {
        __trap("bp");
    }
    v24 = *(uint64_u *)&local_a8[88];
    v25 = v2 - 1;
    *(uint64_u *)&local_a8[64] = *(uint64_u *)&local_a8[96];
    *(uint64_u *)&local_a8[72] = v24;
    v26 = *(uint64_u *)(local_a8 + ((uint64_t)((uint16_t)v5 <= (uint16_t)(a1 >> 16)) << 3) + 64);
    v27 = ((*(uint64_u *)(local_a8 + ((uint64_t)((uint16_t)v5 > (uint16_t)(a1 >> 16)) << 3) + 64) + 0x651e95c4d06fbfb1) ^ v26) * 0x9ddfea08eb382d69;
    v28 = (void *)a4->f0x8_64;
    v29 = ((v27 >> 47) ^ (v26 ^ v27)) * 0x9ddfea08eb382d69;
    v30 = ((v29 >> 47) ^ v29) * 0x9ddfea08eb382d69;
    v31 = (uint8_t)v30 & 0x7f;
    v32 = (v30 >> 7) & v25;
    for (;;) {
        v33 = v28 + (uint64_t)v32 * 144;
        v34 = *(uint128_t *)v33;
        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v35 != 0), 0)) {
            *(uint32_u *)&local_a8[40] = (uint16_t)v35;
            for (;;) {
                *(ptr_u *)&local_a8[56] = a4;
                v36 = ctz32(*(uint32_u *)&local_a8[40]);
                *(uint16_u *)&local_a8[38] = a3;
                *(uint32_u *)&local_a8[52] = v5;
                v37 = *(uint32_u *)(v33 + ((uint64_t)v36 << 3) + 16);
                *(uint32_u *)&local_a8[84] = v37;
                v38 = v37 >> 16;
                if ((((uint16_t)v37 == (uint16_t)v5) & (v38 == v1)) != 0 || ((uint16_t)(v38 ^ *(uint32_u *)&local_a8[52]) | (uint16_t)(*(uint32_u *)&local_a8[84] ^ v1)) == 0) {
                    v39 = v2 << 4;
                    v40 = v36 | (v32 << 4);
                    if (v40 == v39) {
                        v41 = v39;
                        v42 = v41 >> 4;
                        v43 = v41 & 0xf;
                        a3 = *(uint16_u *)&local_a8[38];
                        v23 = v42 * 144 + (uint64_t)v28 + (v43 << 3) + 20;
                        *(uint16_u *)(v23 + ((uint64_t)((a2 << 1) & 2) ^ 2)) = a3;
                        return;
                    }
                    v44 = v40;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v44 >> 4) * 144 + (v44 & 0xf)))) {
                            v41 = v44;
                            v42 = v41 >> 4;
                            v43 = v41 & 0xf;
                            a3 = *(uint16_u *)&local_a8[38];
                            v23 = v42 * 144 + (uint64_t)v28 + (v43 << 3) + 20;
                            *(uint16_u *)(v23 + ((uint64_t)((a2 << 1) & 2) ^ 2)) = a3;
                            return;
                        }
                        v45 = v44 + 1;
                        v44 = v45;
                    } while (v39 != v44);
                    v41 = v39;
                    v42 = v41 >> 4;
                    v43 = v41 & 0xf;
                    a3 = *(uint16_u *)&local_a8[38];
                    v23 = v42 * 144 + (uint64_t)v28 + (v43 << 3) + 20;
                    *(uint16_u *)(v23 + ((uint64_t)((a2 << 1) & 2) ^ 2)) = a3;
                    return;
                }
                v46 = *(uint32_u *)&local_a8[40];
                a3 = *(uint16_u *)&local_a8[38];
                a4 = *(ptr_u *)&local_a8[56];
                v47 = (v46 - 1) & v46;
                *(uint32_u *)&local_a8[40] = v47;
                v5 = *(uint32_u *)&local_a8[52];
                if (v47 == 0) break;
            }
        }
        v48 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
        if (v48 == 0) goto continue_14008d1d2;
        if (__builtin_expect(!!(a4->f0x4_32 == v2 * 1392 / 100), 1)) {
            __trap("bp");
        }
        v49 = ctz32(v48);
        *(uint8_t *)(v33 + v49) = v31;
        a4->f0x4_32 = a4->f0x4_32 + 1;
        v50 = (v32 << 4) | v49;
        v28 = (void *)a4->f0x8_64;
        v51 = a4->f0x0_32 << 4;
        if (v50 == v51) {
            v52 = v50;
        } else {
            v52 = v50;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v52 >> 4) * 144 + (v52 & 0xf)))) break;
                v53 = v52 + 1;
                if (v51 == v53) {
                    v52 = v51;
                    break;
                }
                v52 = v53;
            }
        }
        v43 = v52 & 0xf;
        v42 = v52 >> 4;
        v54 = v42 * 144 + (uint64_t)v28 + (v43 << 3);
        *(uint32_u *)(v54 + 16) = v5;
        *(uint32_u *)(v54 + 20) = 0xffffffff;
        break;
    continue_14008d1d2:
        v32 = (v32 + 1) & v25;
    }
    v23 = v42 * 144 + (uint64_t)v28 + (v43 << 3) + 20;
    *(uint16_u *)(v23 + ((uint64_t)((a2 << 1) & 2) ^ 2)) = a3;
    return;
}

void sub_14008d280(struct s_14008d280_0 *a1, struct s_14008d280_1 *a2, uint32_t a3, uint64_t a4, uint16_t a5, uint64_t a6)
{
    int16_t v1, v14, v18, v50;
    void *v2, *v4;
    uint32_t v3, v15, v16, v17, v19, v20, v22, v23, v34, v35, v43, v46, v47, v48, v49;
    struct s_14008d280_32 *v5, *v7, *v13, *v24, *v26;
    uint128_t v6, v11, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v44;
    bool v8, v12, v45, v51;
    uint64_t v9, v10, v21, v25;
    uint16_t local_142;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[4];
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_124;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a5;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint16_t)a4;
    v4 = (void *)a1->f0x10_64;
    v5 = v2 + ((uint32_t)((uint64_t)(uint16_t)a4 * 5) << 4);
    v6 = *(uint128_t *)a6;
    v7 = v2 + ((uint32_t)((uint64_t)v1 * 5) << 4);
    v8 = a3 == 1;
    v9 = v8 ? (uint64_t)74 : 18;
    v10 = (uint32_t)v8 << 2;
    v11 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v4 + (((uint32_t)*(uint16_u *)((void *)v5 + v10) & 0x3fff) << 4)), *(uint128_u *)(v4 + (((uint32_t)*(uint16_u *)((void *)v7 + v10) & 0x3fff) << 4))), v6);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f;
    v13 = v12 ? v7 : v5;
    v14 = *(uint16_u *)((void *)v13 + v9);
    v15 = v12 ? v3 : (uint32_t)v1;
    v16 = v12 ? (uint32_t)v1 : v3;
    v17 = a1->f0x8_32;
    *(uint32_u *)local_138 = v14;
    if (v17 <= v14) {
        v18 = v16;
        v19 = v15;
        v20 = v16;
    } else {
        local_13c = v15;
        local_140 = v16;
        v21 = v14;
        v22 = 32;
        v23 = v17;
        v24 = v12 ? v5 : v7;
        v19 = v15;
        v20 = v16;
        while (!((*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v21 >> 6) << 3) + 104) >> (v21 & 0x3f)) & 1)) {
            v25 = *(uint16_u *)local_138;
            local_134 = v22;
            v26 = v2 + ((uint32_t)(v25 * 5) << 4);
            if ((*(uint32_u *)((void *)v26 + 12) & 3) == 1) break;
            v27 = *(uint128_t *)(v4 + (((uint32_t)v26->f0x0_16 & 0x3fff) << 4));
            v28 = *(uint128_t *)(v4 + (((uint32_t)v26->f0x4_16 & 0x3fff) << 4));
            v29 = v_fsub32x4(v28, v27);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) == 0) {
                v30 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v30 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 1, 1, 3, 3), v29 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v29, 0, 1, -1, 5);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v30 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), v31);
            }
            local_130 = (uint64_t)a2;
            v34 = v13->f0x0_16;
            v35 = v13->f0x4_16;
            local_142 = a4;
            v36 = *(uint128_t *)(v4 + ((v34 & 0x3fff) << 4));
            v37 = *(uint128_t *)(v4 + ((v35 & 0x3fff) << 4));
            v38 = v_fsub32x4(v37, v36);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) == 0) {
                v39 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v39 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v40 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v38, v38, 1, 1, 3, 3), v38 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v38, 0, 1, -1, 5);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v39 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))), v40);
            }
            local_120 = (uint64_t)a1;
            local_124 = v23;
            local_d8 = v37;
            local_c8 = v36;
            local_e8 = v39;
            local_f8 = v27;
            local_108 = v28;
            local_118 = v30;
            if ((uint8_t)sub_144f11460(&local_c8, &local_d8, &local_e8, &local_f8, &local_108, &local_118) != 0) {
                v43 = *(uint32_u *)local_138;
                v44 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v4 + (((uint32_t)*(uint16_u *)((void *)v26 + v10) & 0x3fff) << 4)), *(uint128_u *)(v4 + (((uint32_t)*(uint16_u *)((void *)v24 + v10) & 0x3fff) << 4))), v6);
                v45 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                v46 = v45 ? v19 : v43;
                v20 = v45 ? v43 : v19;
                v47 = v45 ? local_140 : local_13c;
                v48 = local_134;
                local_134 = v48 - 1;
                if (v48 != 1) goto continue_14008d69c;
                v18 = v47;
                v19 = v46;
            } else {
                v18 = local_140;
            }
            a4 = local_142;
            a2 = (struct s_14008d280_1 *)local_130;
            goto L_b14;
        continue_14008d69c:
            a4 = local_142;
            v49 = local_124;
            v13 = v45 ? v26 : v24;
            v50 = *(uint16_u *)((void *)v13 + v9);
            local_13c = v45 ? local_13c : local_140;
            a2 = (struct s_14008d280_1 *)local_130;
            v22 = local_134;
            local_140 = v47;
            a1 = (struct s_14008d280_0 *)local_120;
            *(uint32_u *)local_138 = v50;
            if (v49 <= v50) {
                v18 = v47;
                v19 = v46;
                goto L_b14;
            }
            v21 = v50;
            v23 = v49;
            v24 = v45 ? v24 : v26;
            v19 = v46;
        }
        v18 = local_140;
    }
L_b14:
    v51 = v18 == (uint16_t)a4;
    a2->f0x0_16 = v51 ? v20 : v19;
    a2->f0x2_16 = v51 ? v19 : v20;
    return;
}

int8_t sub_14008d700(struct s_14008d700_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v13, *v23, *v34, *v35;
    uint32_t v4, v30, v31, v38;
    uint128_t v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v19, v22, v24, v25, v26, v27, v29, v36, v41,
        v42, v43;
    uint16_t v10, v20, v39;
    uint64_t v11, v21, v37, v40, v46;
    float v18, v28, v44, v45;
    struct s_14008d700_32 *v32;
    struct s_14008d700_33 *v33;
    bool v47;
    uint8_t local_e8[112];

    *(uint64_u *)&local_e8[16] = 0;
    *(uint16_u *)&local_e8[12] = (uint16_t)(a2 >> 16);
    *(uint16_u *)&local_e8[14] = (uint16_t)(a3 >> 16);
    v1 = (void *)a1->f0x0_64;
    v2 = v1 + ((uint32_t)a2 & 0xffff) * 80;
    *(ptr_u *)&local_e8[32] = v2;
    *(ptr_u *)&local_e8[40] = v1 + ((uint32_t)a3 & 0xffff) * 80;
    v3 = (void *)a1->f0x10_64;
    v4 = a1->f0x8_32;
    v5 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(v3 + (((uint32_t)*(uint16_u *)(v2 + 4) & 0x3fff) << 4)), *(uint128_u *)(v3 + (((uint32_t)*(uint16_u *)v2 & 0x3fff) << 4))), 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = a2;
    v11 = 0;
    v12 = 0;
    for (;;) {
        if (v10 >= (uint16_t)v4) break;
        v13 = v1 + ((uint32_t)((uint64_t)v10 * 5) << 4);
        v14 = v_fsub32x4(*(uint128_t *)(v3 + (((uint32_t)*(uint16_u *)(v13 + 4) & 0x3fff) << 4)), *(uint128_u *)(v3 + (((uint32_t)*(uint16_u *)v13 & 0x3fff) << 4)));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32(rsqrtss((uint32_t)v17));
        v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
        v12 = insert128(v19, as_u32(as_f32((uint32_t)v19) + as_f32((uint32_t)v12)), 0, 32);
        if (((v10 != (uint16_t)(a2 >> 16)) & ((uint32_t)v11 < 15)) != 0) {
            v10 = *(uint16_u *)(v13 + 74);
            v11 = (uint32_t)(v11 + 1);
        } else {
            break;
        }
    }
    *(uint32_u *)&local_e8[24] = v12;
    v20 = a3;
    v21 = 0;
    v22 = 0;
    for (;;) {
        if (v20 >= (uint16_t)v4) break;
        v23 = v1 + ((uint32_t)((uint64_t)v20 * 5) << 4);
        v24 = v_fsub32x4(*(uint128_t *)(v3 + (((uint32_t)*(uint16_u *)(v23 + 4) & 0x3fff) << 4)), *(uint128_u *)(v3 + (((uint32_t)*(uint16_u *)v23 & 0x3fff) << 4)));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32(rsqrtss((uint32_t)v27));
        v29 = insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * as_f32((uint32_t)v27), 0.5f), v28, v28) * as_f32((uint32_t)v27)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32);
        v22 = insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v22)), 0, 32);
        if (((v20 != (uint16_t)(a3 >> 16)) & ((uint32_t)v21 < 15)) != 0) {
            v20 = *(uint16_u *)(v23 + 74);
            v21 = (uint32_t)(v21 + 1);
        } else {
            break;
        }
    }
    *(uint32_u *)&local_e8[28] = v22;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v22)), 0, 32), insert128(v22, as_u32(as_f32((uint32_t)v22) - as_f32((uint32_t)v12)), 0, 32), insert128(v12, as_u32(as_f32((uint32_t)v12) - as_f32((uint32_t)v22)), 0, 32))) > f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v22)))), 0)) {
        v30 = 0;
        v31 = 0;
        do {
            if ((v4 & 0xffff) <= (uint16_t)a2) break;
            if (v30 > 31) break;
            *(ptr_u *)(local_e8 + ((uint64_t)v31 << 3) + 32) = v1 + ((uint32_t)((uint64_t)(uint16_t)a2 * 5) << 4);
            v32 = *(ptr_u *)&local_e8[32];
            v33 = *(ptr_u *)&local_e8[40];
            v34 = v3 + (((uint32_t)v32->f0x0_16 & 0x3fff) << 4);
            *(ptr_u *)&local_e8[48] = v34;
            *(uint128_t *)&local_e8[64] = *(uint128_t *)(v3 + (((uint32_t)v32->f0x4_16 & 0x3fff) << 4));
            v35 = v3 + (((uint32_t)v33->f0x0_16 & 0x3fff) << 4);
            *(ptr_u *)&local_e8[80] = v35;
            *(uint128_t *)&local_e8[96] = *(uint128_t *)(v3 + (((uint32_t)v33->f0x4_16 & 0x3fff) << 4));
            v36 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_e8[64], *(uint128_u *)&local_e8[96]), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5));
            v37 = (uint64_t)local_e8 + ((uint64_t)(*(float_u *)&local_e8[108] + *(float_u *)(v35 + 12) > *(float_u *)&local_e8[76] + *(float_u *)(v34 + 12)) << 2) + 16;
            *(uint32_u *)v37 = *(uint32_u *)v37 + 1;
            v38 = ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) <= 0.0f) & 0x3f800000)) + v31) & 1;
            v39 = *(uint16_u *)(*(uint64_u *)(local_e8 + ((uint64_t)v38 << 3) + 32) + 74);
            v40 = (uint64_t)local_e8 + (v38 << 5);
            v41 = v_fsub32x4(*(uint128_t *)*(uint64_u *)(v40 + 48), *(uint128_u *)(v40 + 64));
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = as_f32(rsqrtss(as_u32(v44)));
            v46 = (uint64_t)local_e8 + ((uint64_t)v38 << 2) + 24;
            *(float_u *)v46 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44) & (uint32_t)-(int32_t)(1.1754944e-38f <= v44)) + *(float_u *)v46;
            a2 = v39;
            v30 = v30 + 1;
            v31 = v38;
        } while (v39 == *(uint16_u *)(local_e8 + ((uint64_t)v31 << 1) + 12));
        v47 = *(uint32_u *)&local_e8[16] <= *(uint32_u *)&local_e8[20];
    } else {
        v47 = !(as_f32((uint32_t)v12) > as_f32((uint32_t)v22));
    }
    return !v47;
}

uint64_t sub_14008db40(void *a1, void *a2, uint16_t a3, uint16_t a4)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v50, v51, v52;
    uint64_t v38;
    float v49;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1 + ((uint32_t)((uint64_t)a3 * 5) << 4);
    v2 = a1 + ((uint32_t)((uint64_t)a4 * 5) << 4);
    v3 = *(uint128_t *)(a2 + (((uint32_t)*(uint16_u *)v1 & 0x3fff) << 4));
    v4 = *(uint128_t *)(a2 + (((uint32_t)*(uint16_u *)v2 & 0x3fff) << 4));
    v5 = v_fsub32x4(*(uint128_t *)(a2 + (((uint32_t)*(uint16_u *)(v1 + 4) & 0x3fff) << 4)), v3);
    v6 = v_fsub32x4(v4, v3);
    v7 = v_fsub32x4(*(uint128_t *)(a2 + (((uint32_t)*(uint16_u *)(v2 + 4) & 0x3fff) << 4)), v4);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fmuladd32x4(v_fneg32x4(v15), v15, v_fmul32x4(v16, v14));
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = rcpps(v21);
    v24 = v_fadd32x4(v22, v15);
    v25 = rcpps(v14);
    v26 = v_fmul32x4(v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v16, v22))), v_fmuladd32x4(v_fmuladd32x4(v23, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)));
    v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
    v28 = v_fmul32x4(v27, v_fmin_x86_32x4(v22, v24));
    v29 = v_select32x4(v_fcmp_olt32x4(v28, v26), v_fmin_x86_32x4(v26, v_fmul32x4(v_fmax_x86_32x4(v22, v24), v27)), v28);
    v30 = rcpps(v16);
    v31 = v_fmuladd32x4(v5, v_fcmp_olt32x4(0, v29) & v_fmin_x86_32x4(v29, u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
    v32 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(v31, v4)), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = v_fadd32x4(v31, v_fmuladd32x4(v_fneg32x4(v7), v_fcmp_olt32x4(0, v34) & v_fmin_x86_32x4(v34, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v4)));
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) >= 0.0784f), 1)) {
        v38 = 0;
        return (v38 & 0xffffffffffffff00) | ((uint8_t)v38 & 1);
    }
    v39 = v_shuffle32x4(v_shuffle32x4(0, v5, 5, -1, -1, -1), v5 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_shuffle32x4(v_shuffle32x4(0, v7, 5, -1, -1, -1), v7 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, -1);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))), v_shuffle32x4(v42, v7, 0, 1, 2, 5));
    v46 = v_fmul32x4(v45, v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), v39));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) >= 0.975f) {
        v38 = 0;
        return (v38 & 0xffffffffffffff00) | ((uint8_t)v38 & 1);
    }
    local_98 = v5;
    local_88 = v3;
    v47 = v_shuffle32x4(v_fmul32x4(v4, v45), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    local_a8 = v_shuffle32x4(v45, v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), 0, 1, 2, 7);
    if ((uint8_t)sub_1450e7a40(&local_88, &local_98, &local_a8, &local_ac, 0) == 0) {
        v38 = 0;
        return (v38 & 0xffffffffffffff00) | ((uint8_t)v38 & 1);
    }
    v49 = as_f32(local_ac);
    if (!(1.01f > v49) || !(v49 > -0.01f)) {
        v38 = 0;
        return (v38 & 0xffffffffffffff00) | ((uint8_t)v38 & 1);
    }
    v50 = v_shuffle32x4(v_fmul32x4(v7, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v5, v_fsub32x4(v3, v4))), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v16);
    v38 = (uint32_t)(v_fcmp_olt32x4(v52, 0x3f8147ae) & v_fcmp_olt32x4(0xbc23d70a, v52));
    return (v38 & 0xffffffffffffff00) | ((uint8_t)v38 & 1);
}
