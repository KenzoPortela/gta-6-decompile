#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fee590.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140350610.h"
#include "unsorted/14044d9e0.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140a811e0.h"
#include "unsorted/140c70740.h"
#include "unsorted/140d29b80.h"
#include "unsorted/140e146d0.h"
#include "unsorted/140e86880.h"
#include "unsorted/140ed5ec0.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/141cbd500.h"
#include "unsorted/141e831e0.h"
#include "unsorted/142140150.h"
#include "unsorted/143238810.h"
#include "unsorted/144b8fcf0.h"
#include "unsorted/144b90460.h"
#include "unsorted/144b90c70.h"
#include "unsorted/144b91310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65410.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450b5940.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/14540ca30.h"
#include "unsorted/145647140.h"

void sub_140fee590(struct s_140fee590_0 *a1, uint8_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1, v2, v13, v14;
    uint64_t v3, v4, v8, v11, v16, v17;
    void *v5, *v10, *v15;
    uint32_t v6, v7, v9;
    v256_t v12;
    uint8_t local_fa;
    uint8_t local_f9;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c0[88];

    v1 = a1->f0x12e0_8;
    v2 = a1->f0x12e1_8;
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x89c_8;
    local_f0 = a4;
    local_f8 = (uint64_t)a3;
    local_f9 = a2;
    local_fa = v1;
    v4 = sub_1400c3df0(v3);
    v5 = (void *)a1->f0x20_64;
    v6 = a1->f0x12d0_32;
    v7 = a1->f0x318_32;
    v8 = a1->f0x18_64 + 912;
    v9 = a1->f0x12dc_32;
    v10 = *(ptr_u *)v5;
    *(v256_u *)local_e8 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0), *(v256_u *)&g_146184960);
    v11 = VTCALL(v10, 4)(v5);
    v12 = *(v256_u *)local_e8;
    v13 = local_fa;
    v14 = local_f9;
    v15 = (void *)a5;
    *(uint64_u *)local_c0 = v11;
    v16 = local_f8;
    *(v256_u *)&local_c0[8] = v12;
    *(ptr_u *)&local_c0[40] = (void *)a1 + 1880;
    *(uint64_u *)&local_c0[48] = v8;
    *(ptr_u *)&local_c0[56] = (void *)a1 + 1472;
    *(uint64_u *)&local_c0[64] = v16;
    *(uint32_u *)&local_c0[72] = v7;
    *(uint32_u *)&local_c0[76] = v6;
    *(uint32_u *)&local_c0[80] = v9;
    *(uint8_t *)&local_c0[84] = v4;
    *(uint8_t *)&local_c0[85] = (v2 >> 2) & 1;
    *(uint8_t *)&local_c0[86] = v13;
    v17 = local_f0;
    *(uint8_t *)&local_c0[87] = v14;
    sub_140fee6e0((void *)a1 + 4416, local_c0, v17, v15, (void *)a1 + 688);
    return;
}

void sub_140fee6e0(struct s_140fee6e0_0 *a1, struct s_140fee6e0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4, v37, v39, v40, v49, v53, v54, v55, v59, v60, v63, v64, v68, v69, v79;
    uint32_t v2, v41, v57, v67, v77;
    void *v3, *v6, *v58, *v75, *v78;
    uint8_t v5, v7, v24, v38, v66;
    struct s_140fee6e0_32 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v52, v61, v62, v70, v71, v72, v73, v74;
    struct s_140fee6e0_33 *v22;
    float v23, v25, v26, v76;
    v256_t v42, v43, v44, v45, v46, v47;
    struct s_140fee6e0_35 *v48;
    struct s_140fee6e0_37 *v50;
    struct s_140fef010_1 *v51;
    struct s_140fee6e0_39 *v56;
    struct s_140fee6e0_41 *v65;
    struct s_1450cb0e0_0 *v80;
    uint8_t local_f54[12];
    uint8_t local_f48[48];
    uint8_t local_f18[80];
    uint8_t local_ec8[132];
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[8];
    uint8_t local_df8[1232];
    uint8_t local_928[17];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    v1 = a5;
    a1->f0x2c_8 = a1->f0x2c_8 & 0xfc;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v3 + v4;
            if (__builtin_expect(!!(*(uint8_t *)(v6 + 9) != 1), 1)) {
                if ((v5 & 1) == 0) {
                    v5 = 0;
                } else {
                    v5 = *(uint8_t *)(v6 + 8);
                }
            } else {
                v7 = 1;
                if ((v5 & 1) == 0) {
                    v5 = *(uint8_t *)(v6 + 8);
                } else {
                    v5 = v7;
                }
            }
            v4 = v4 + 16;
            if ((uint64_t)v2 << 4 == v4) break;
        }
    } else {
        v5 = 0;
    }
    v8 = (struct s_140fee6e0_32 *)a1->f0x0_64;
    if (v8->f0x0_8 != 1) {
        sub_144b90c70(a1, a2, *(uint32_u *)a4); return;
    }
    if (v5 != 0) {
        sub_144b90c70(a1, a2, *(uint32_u *)a4); return;
    }
    v9 = *(uint128_t *)a2->f0x40_64;
    v10 = *(uint128_t *)a2->f0x38_64;
    *(uint128_t *)&local_f18[64] = v_sub16x8(v10, v9);
    v11 = v_shuffle32x4(v_fsub32x4(v10, v9), *(uint128_u *)&local_f18[64], 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(0, v16);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    v20 = v18 & v19;
    *(uint128_t *)local_f18 = v20;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v19, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16)), (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0)) {
        return;
    }
    v22 = (struct s_140fee6e0_33 *)a2->f0x10_64;
    v23 = *(float_u *)a4;
    v24 = a2->f0x57_8 & a2->f0x56_8;
    *(uint64_u *)&local_f48[24] = v1;
    *(uint64_u *)&local_f48[32] = a3;
    *(ptr_u *)&local_f48[40] = a4;
    v25 = f32_max_x86(f32_min_x86(v23, v22->f0x8_f32), 0.01f);
    if (v24 != 0) {
        v26 = v25;
    } else {
        v26 = f32_min_x86(v8->f0x8_f32, v25);
    }
    *(uint128_t *)&local_f18[48] = v10;
    v27 = v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0));
    v28 = v_shuffle32x4(v_fmuladd32x4(v27, v20, v10), *(uint128_u *)&local_f18[48], 0, 1, 2, 7);
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29);
    v31 = v_fround_rtz32x4(v_fmul32x4(v30, v28));
    v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    v33 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v28), 0, 1, 2, 7);
    *(uint128_t *)local_f48 = v33;
    *(uint128_t *)&local_f18[32] = v33;
    v34 = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v33), *(uint128_u *)&local_f18[32], 0, 1, 2, 7);
    v35 = v_fround_rtz32x4(v_fmul32x4(v30, v34));
    v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v37 = sub_14073fd80();
    *(uint32_u *)&local_ec8[32] = 0;
    *(uint32_u *)&local_ec8[44] = 0x10000;
    *(uint64_u *)&local_ec8[36] = 0x41200000;
    *(uint64_u *)&local_ec8[64] = 0;
    *(uint64_u *)&local_ec8[80] = 0;
    *(ptr_u *)local_ec8 = (void *)&g_1466e1968;
    sub_1453e9f50();
    sub_1453e9f50();
    *(uint128_t *)&local_ec8[96] = *(uint128_t *)local_f48;
    *(uint128_t *)&local_ec8[112] = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34), 0, 1, 2, 7);
    *(uint32_u *)&local_ec8[128] = a2->f0x48_32;
    *(uint64_u *)&local_ec8[72] = v37;
    v38 = a2->f0x55_8;
    *(uint64_u *)&local_ec8[56] = a2->f0x28_64;
    *(uint8_t *)&local_ec8[88] = (a2->f0x54_8 << 2) | (v38 << 4) | 0x22;
    v39 = a2->f0x0_64;
    *(uint64_u *)&local_ec8[16] = v39;
    *(uint64_u *)&local_ec8[24] = v39;
    v40 = a2->f0x18_64;
    *(uint8_t *)&local_928[16] = 9;
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_ec8[8] = v40;
    *(uint8_t *)&local_ec8[48] = 0;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_1405ca410(local_e28);
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_908, local_e28, 1280);
    } else {
        v41 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_908 = *(v256_u *)local_e28;
        *(uint64_u *)&local_908[32] = 256;
        if (v41 != 0) {
            if (v41 >= 257) {
                *(uint32_u *)&local_908[32] = v41;
            }
            memcpy(local_8e0, local_e00, (uint64_t)v41 << 2);
            *(uint32_u *)&local_908[36] = v41;
        }
        v42 = *(v256_u *)&local_df8[1016];
        v43 = *(v256_u *)&local_df8[1093];
        v44 = *(v256_u *)&local_df8[1080];
        *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_df8[1048];
        v45 = *(v256_u *)&local_df8[1136];
        *(v256_u *)&local_8e0[1101] = v43;
        *(v256_u *)&local_8e0[1088] = v44;
        *(v256_u *)&local_8e0[1024] = v42;
        v46 = *(v256_u *)&local_df8[1168];
        *(v256_u *)local_468 = v45;
        v47 = *(v256_u *)&local_df8[1200];
        *(v256_u *)&local_468[32] = v46;
        *(v256_u *)&local_468[64] = v47;
    }
    *(ptr_u *)local_e28 = local_df8;
    *(uint128_u *)&local_e28[8] = 0;
    *(uint64_u *)&local_e28[24] = 0x1ffffffff;
    *(uint32_u *)&local_e28[32] = 0;
    *(uint8_t *)&local_e28[36] = 0;
    *(ptr_u *)local_908 = local_468;
    *(ptr_u *)local_928 = (void *)&g_1466e1950;
    *(ptr_u *)&local_468[376] = local_e28;
    *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_df8[40] = 0xffff;
    sub_144f65500(local_468, local_df8, 1, 0);
    v48 = *(ptr_u *)local_908;
    v48->f0x10_64 = (uint64_t)local_e28;
    *(uint32_u *)&local_2d8[568] = 384;
    v48->f0x1f_8 = v48->f0x1f_8 | 4;
    v49 = *(uint64_u *)local_908 + 31;
    *(uint8_t *)v49 = (*(uint8_t *)v49 & 0xfc) | 2;
    v50 = *(ptr_u *)local_908;
    v50->f0x8_64 = sub_1452b3730(384);
    if (__builtin_expect(!!((uint8_t)sub_140fef080(local_928, local_ec8) == 0), 1)) {
        v51 = NULL;
    } else if (*(uint16_u *)&local_e28[30] != 0) {
        v52 = *(uint128_t *)local_f48;
        v53 = 0;
        v51 = NULL;
        for (;;) {
            v54 = v53 << 6;
            v55 = sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_e28 + v54 + 32));
            if (__builtin_expect(!!(v55 != 0), 0)) {
                v56 = (struct s_140fee6e0_39 *)a2->f0x20_64;
                v57 = v56->f0x4_32;
                if (v57 != 0) {
                    v58 = (void *)v56->f0x8_64;
                    v59 = 0;
                    for (;;) {
                        v60 = *(uint64_u *)(v58 + v59);
                        *(uint64_u *)&local_f54[4] = v55;
                        *(uint64_u *)&local_f48[16] = v60;
                        if (v55 == v60) {
                            v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            sub_140a815e0(local_f54);
                            v62 = (uint128_t)as_u32(a2->f0x48_f32 * 0.25f);
                            v63 = *(uint64_u *)(*(uint64_u *)local_e28 + v54 + 32);
                            local_e38 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v52);
                            v64 = sub_144b90460(&local_e38, v62, v63);
                            v65 = *(ptr_u *)&local_f54[4];
                            *(uint8_t *)&local_f54[3] = v64;
                            if (v65->f0x30_8 != 3) {
                                sub_144b91250(a1, *(uint64_u *)&local_f48[16], (uint8_t)v64);
                                goto L_b31;
                            }
                            sub_143238810(*(uint64_u *)&local_f54[4], local_f54);
                            goto L_b31;
                        }
                        v55 = *(uint64_u *)&local_f54[4];
                        v59 = v59 + 8;
                        if ((uint64_t)v57 << 3 == v59) break;
                    }
                }
            }
            v66 = a1->f0x2c_8;
            if ((v66 & 1) == 0) {
                a1->f0x2c_8 = v66 | 1;
                v67 = *(uint32_u *)(*(uint64_u *)local_e28 + v54 + 32);
                v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v67 << 4);
                if (*(uint16_u *)(v68 + 8) != (uint16_t)(v67 >> 16)) {
                    v51 = NULL;
                } else {
                    v51 = *(ptr_u *)v68;
                }
            }
        L_b31:
            v53 = v53 + 1;
            if (v53 >= *(uint16_u *)&local_e28[30]) break;
        }
    } else {
        v51 = NULL;
    }
    sub_140fef010(a1, v51, v24);
    sub_144e510e0(local_e28);
    *(ptr_u *)local_928 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v69 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v69 && v69 != 0), 1)) {
        sub_144d9c130(v69);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(local_908);
    v70 = *(uint128_t *)a2->f0x38_64;
    v71 = v_fmuladd32x4(v27, *(uint128_u *)local_f18, v70);
    *(uint128_t *)&local_f18[16] = v70;
    v72 = v_shuffle32x4(v71, *(uint128_u *)&local_f18[16], 0, 1, 2, 7);
    v73 = v_fround_rtz32x4(v_fmul32x4(v30, v72));
    v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
    *(uint128_t *)local_f48 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v73, u128(0xc2000000c2000000, 0xc2000000c2000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v72), 0, 1, 2, 7);
    sub_140fef220(a1, a2, local_f48);
    v75 = *(ptr_u *)&local_f48[40];
    if ((a1->f0x2c_8 & 1) != 0) {
        *(uint32_u *)*(uint64_u *)&local_f48[32] = *(uint32_u *)(*(uint64_u *)&local_f48[24] + 108);
    }
    sub_140fef6a0(a1, a2, local_f18, v75);
    if ((a1->f0x2c_8 & 1) == 0) {
        return;
    }
    v76 = v25 - *(float_u *)v75;
    if (!(a2->f0x48_f32 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v76) ^ u128(0x8000000080000000, 0x8000000080000000))), v76))) {
        return;
    }
    v77 = a1->f0x1c_32;
    if (__builtin_expect(!!(v77 == 0), 1)) {
        a1->f0x1c_32 = 0;
        return;
    }
    v78 = (void *)a1->f0x20_64;
    v79 = (uint64_t)v77 << 4;
    for (;;) {
        v80 = *(ptr_u *)v78;
        if (v80 != NULL) {
            sub_1450cb0e0(v80, v78);
        }
        *(uint64_u *)v78 = 0;
        if (v79 == 16) break;
        v78 = v78 + 16;
        v79 = v79 - 16;
    }
    a1->f0x1c_32 = 0;
    return;
}

void sub_140fef010(struct s_140fef010_0 *a1, struct s_140fef010_1 *a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    a1->f0x28_32 = *(uint32_u *)(a1->f0x0_64 + 4);
    v1 = sub_145073c10();
    if (*(uint8_t *)(v1 + 3102) != 0) {
        a1->f0x28_32 = 1;
        return;
    }
    if ((*(uint8_t *)(v1 + 3064) & 1) == 0 && a3 == 0) {
        if (a2 == NULL) {
            return;
        }
        v2 = (void *)a2->f0x48_64;
        if (((v2 == NULL) | ((a2->f0x154_8 & 1) == 0)) != 0) {
            return;
        }
        if ((uint8_t)sub_140fef680(v2) == 0) {
            return;
        }
    }
    a1->f0x28_32 = 1;
    return;
}

int32_t sub_140fef080(struct s_140fef080_0 *a1, struct s_140fef080_1 *a2)
{
    struct s_140fef080_32 *v1;
    uint32_t v2, v4;
    struct s_140fef080_33 *v3;
    uint64_t v5, v6, v7, v11;
    struct s_140fef080_34 *v8;
    int32_t v9;
    uint8_t v10;
    uint8_t local_40[16];

    v1 = (struct s_140fef080_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    v3 = (struct s_140fef080_33 *)a2->f0x40_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x4_32;
    }
    if ((uint8_t)VCALL(a2, 1)(a2)   == 0) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)v2 <= 0 && (int32_t)v4 <= 0 && (a2->f0x58_8 & 0x20) != 0), 1)) {
        return 0;
    }
    v5 = VCALL(a1, 1)(a1, a2);
    if ((uint8_t)v5 != 0) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    sub_141e831e0((void *)a2 + 8);
    v6 = a2->f0x48_64;
    a1->f0x490_64 = (a2->f0x58_8 & 4) == 0 ? v6 : v6 & 0xfffffff7ffffffff;
    a1->f0x4a0_64 = a2->f0x50_64;
    a1->f0x498_64 = 0x400000;
    a1->f0x4b1_8 = (a2->f0x58_8 >> 1) & 1;
    v7 = (int32_t)a2->f0x20_32;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = *(uint64_u *)(g_1466e1930 + (v7 << 3));
    sub_1451ae490((void *)a1 + 32, local_40);
    if ((int32_t)v2 >= 1) {
        sub_1450b5940((void *)a1 + 32, *(uint64_u *)(a2->f0x38_64 + 8), v2);
        a1->f0x630_32 = 1;
    }
    if ((int32_t)v4 >= 1) {
        sub_140d29b80((void *)a1 + 32, *(uint64_u *)(a2->f0x40_64 + 8), v4, (a2->f0x58_8 & 8) == 0 ? (uint32_t)0 : 224);
        a1->f0x630_32 = 1;
    }
    v8 = (struct s_140fef080_34 *)a2->f0x8_64;
    if (v8 != NULL) {
        v9 = v8->f0x4_32;
        if (v9 >= 1) {
            sub_1451ae770((void *)a1 + 32, v8->f0x8_64, (uint32_t)v9, 225);
        }
    }
    v10 = a2->f0x58_8;
    v11 = sub_144b8fcf0(v10 & 1, (v10 & 0x10) >> 4);
    *(uint64_u *)(a1->f0x20_64 + 8) = v11;
    VCALL(a1, 2)(a1, a2);
    return sub_1400d0610((void *)a1 + 32, 0);
}

void sub_140fef220(struct s_140fef220_0 *a1, struct s_140fef220_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v5, v6, v19, v20;
    struct s_140fef220_33 *v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t local_12a8;
    uint64_t local_12a0;
    uint128_t local_1298;
    uint8_t local_1288[37];
    uint8_t local_1258[48];
    uint8_t local_1218[146];
    uint8_t local_1178[17];
    uint8_t local_1158[1584];
    uint8_t local_b28[572];
    uint8_t local_8e8[17];
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    __chkstk();
    if (__builtin_expect(!!((a1->f0x2c_8 & 1) != 0), 1)) {
        return;
    }
    if (a2->f0x50_32 == 0) {
        return;
    }
    if ((uint8_t)sub_140ed6490(a2->f0x8_64) == 0) {
        return;
    }
    *(ptr_u *)local_1178 = (void *)&g_1465b2370;
    *(uint8_t *)&local_1178[16] = 9;
    *(uint32_u *)&local_1158[1552] = 0;
    *(uint128_u *)&local_1158[1560] = 0;
    *(ptr_u *)&local_1158[1576] = local_b28;
    *(uint32_u *)&local_1158[1568] = 6;
    *(uint64_u *)&local_b28[48] = 128;
    local_12a0 = (uint64_t)local_b28;
    *(uint32_u *)&local_b28[568] = 0;
    sub_1415c8a40(local_1158);
    *(ptr_u *)local_8e8 = (void *)&g_1465b2370;
    *(uint8_t *)&local_8e8[16] = 9;
    *(ptr_u *)local_1178 = (void *)&g_1466e19b0;
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    local_12a8 = (uint64_t)local_298;
    *(uint32_u *)&local_298[568] = 0;
    sub_141cbd500(local_8c8);
    *(uint32_u *)&local_1218[32] = 0;
    *(uint32_u *)&local_1218[44] = 0x10000;
    *(ptr_u *)local_8e8 = (void *)&g_1466e1950;
    *(uint64_u *)&local_1218[36] = 0x41200000;
    *(uint64_u *)&local_1218[64] = 0;
    *(uint64_u *)&local_1218[80] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_1218 = (void *)&g_1466e19c8;
    *(uint8_t *)&local_1218[145] = 0;
    *(uint128_t *)&local_1218[96] = *(uint128_t *)a3;
    *(uint128_t *)&local_1218[112] = *(uint128_t *)a2->f0x38_64;
    *(uint32_u *)&local_1218[128] = a2->f0x48_32;
    *(uint64_u *)&local_1218[72] = sub_14073fd80();
    *(uint8_t *)&local_1218[144] = 1;
    *(uint64_u *)&local_1218[56] = a2->f0x28_64;
    *(uint8_t *)&local_1218[88] = (a2->f0x55_8 << 4) | (a2->f0x54_8 << 2) | 0x20;
    v1 = a2->f0x0_64;
    *(uint64_u *)&local_1218[16] = v1;
    *(uint64_u *)&local_1218[24] = v1;
    v2 = a2->f0x18_64;
    *(ptr_u *)local_1288 = local_1258;
    *(uint128_u *)&local_1288[8] = 0;
    *(uint64_u *)&local_1288[24] = 0x1ffffffff;
    *(uint32_u *)&local_1288[32] = 0;
    *(uint8_t *)&local_1288[36] = 0;
    *(v256_u *)&local_1258[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1258 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1258[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1258[40] = 0xffff;
    *(uint64_u *)&local_1218[8] = v2;
    *(uint8_t *)&local_1218[48] = 0;
    sub_144f65410(local_1158, local_1288);
    *(uint32_u *)&local_b28[568] = 256;
    v3 = *(uint64_u *)local_1158 + 31;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfc) | 2;
    v4 = *(ptr_u *)local_1158;
    v4->f0x8_64 = sub_1452b3730(256);
    v5 = sub_140fef080(local_1178, local_1218);
    *(uint8_t *)&local_1218[144] = 0;
    v6 = sub_140fef080(local_8e8, local_1218);
    if ((uint8_t)v5 != 0 && (uint8_t)v6 == 0) {
        if (*(uint64_u *)&local_1158[1560] != (uint64_t)local_1288 || *(uint16_u *)&local_1288[30] == 0) {
            v7 = 0x3f80000000000000;
        } else {
            v7 = *(uint128_t *)(*(uint64_u *)local_1288 + 16);
        }
        v8 = *(uint128_t *)a3;
        v9 = *(uint128_t *)a2->f0x38_64;
        local_1298 = v_sub16x8(v9, v8);
        v10 = v_shuffle32x4(v_fsub32x4(v9, v8), local_1298, 0, 1, 2, 7);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), v7), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        a1->f0x2c_8 = a1->f0x2c_8 | (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
    }
    sub_144e510e0(local_1288);
    *(ptr_u *)local_8e8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v19 = *(uint64_u *)&local_8c8[1576];
    if (__builtin_expect(!!(local_12a8 != v19 && v19 != 0), 1)) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(local_8c8);
    *(ptr_u *)local_1178 = (void *)&g_1465b2370;
    *(uint64_u *)&local_b28[48] = 128;
    *(uint32_u *)&local_1158[1572] = 0;
    v20 = *(uint64_u *)&local_1158[1576];
    if (__builtin_expect(!!(local_12a0 != v20 && v20 != 0), 1)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_1158[1568] = 6;
    *(uint64_u *)&local_1158[1576] = 0;
    sub_144f67c80(local_1158);
    return;
}

int8_t sub_140fef680(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 48) == 2), 0)) {
        return (uint8_t)(*(uint8_t *)(a1 + 250) - 13) < 2;
    }
    return 0;
}

void sub_140fef6a0(struct s_140fef6a0_0 *a1, struct s_140fef6a0_1 *a2, void *a3, void *a4)
{
    float v1, v3, v6, v9;
    uint32_t v2, v7, v8, v16, v18, v33;
    uint128_t v4, v5, v10, v11, v12, v13, v14, v15, v25, v49, v50, v51, v52;
    uint64_t v17, v26, v27, v29, v30, v31, v32, v35, v36, v37, v38, v40, v45, v46, v48, v53;
    v256_t v19, v20, v21, v22, v23, v24;
    void *v28, *v34;
    uint16_t v39;
    struct s_140fef6a0_33 *v41, *v42;
    struct s_140fef6a0_34 *v43;
    struct s_140fef6a0_35 *v44;
    uint8_t v47;
    uint8_t local_f48[37];
    uint8_t local_f18[48];
    uint8_t local_ed8[32];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[1296];
    uint8_t local_978[17];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    if ((a1->f0x2c_8 & 1) == 0) {
        return;
    }
    if (a1->f0x28_32 == 0) {
        return;
    }
    *(float_u *)a4 = f32_max_x86(*(float_u *)a4, 0.01f);
    v1 = a2->f0x48_f32;
    sub_1453e9f50();
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x4c_f32;
    v4 = *(uint128_t *)a2->f0x40_64;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v3;
    v7 = 0;
    v8 = v2;
    for (;;) {
        v9 = f32_max_x86(v6 - v3 / (float)(int64_t)(uint64_t)v2, 0.0f);
        v10 = *(uint128_t *)a2->f0x38_64;
        v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)), *(uint128_u *)a3, v10);
        *(uint128_t *)&local_ed8[16] = v10;
        v12 = v_shuffle32x4(v11, *(uint128_u *)&local_ed8[16], 0, 1, 2, 7);
        v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v12));
        v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        v15 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v12), 0, 1, 2, 7);
        *(uint128_t *)local_ed8 = v15;
        if (!(v9 >= 1e-6f)) break;
        if (!(*(float_u *)a4 >= v9 - v1)) goto continue_b8;
        if ((uint8_t)sub_142140150(a2, local_ed8, v1) == 0) break;
        v8 = a1->f0x28_32;
    continue_b8:
        v16 = v7 + 1;
        if (v16 >= v8) {
            return;
        }
        v6 = v9;
        v7 = v16;
    }
    v17 = sub_14073fd80();
    *(uint8_t *)&local_978[16] = 9;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(local_e88);
    if (*(uint8_t *)(*(uint64_u *)local_e88 + 30) != 3) {
        memcpy(local_958, local_e88, 1296);
    } else {
        *(v256_u *)local_958 = *(v256_u *)local_e88;
        v18 = *(uint32_u *)&local_e88[36];
        *(uint64_u *)&local_958[32] = 256;
        if (v18 != 0) {
            if (v18 >= 257) {
                *(uint32_u *)&local_958[32] = v18;
            }
            memcpy(local_930, &local_e88[40], (uint64_t)v18 << 2);
            *(uint32_u *)&local_958[36] = v18;
        }
        v19 = *(v256_u *)&local_e88[1096];
        v20 = *(v256_u *)&local_e88[1128];
        v21 = *(v256_u *)&local_e88[1064];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e88[1141];
        *(v256_u *)&local_930[1088] = v20;
        *(v256_u *)&local_930[1056] = v19;
        v22 = *(v256_u *)&local_e88[1184];
        v23 = *(v256_u *)&local_e88[1216];
        *(v256_u *)&local_930[1024] = v21;
        *(v256_u *)local_4b8 = v22;
        *(v256_u *)&local_4b8[32] = v23;
        v24 = *(v256_u *)&local_e88[1264];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e88[1248];
        *(v256_u *)&local_4b8[80] = v24;
    }
    *(ptr_u *)local_958 = local_4b8;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint32_u *)&local_e88[44] = 0x10000;
    *(ptr_u *)local_978 = (void *)&g_1466e19b0;
    *(uint64_u *)&local_e88[36] = 0x41200000;
    *(uint64_u *)&local_e88[64] = 0;
    *(uint64_u *)&local_e88[80] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    v25 = *(uint128_t *)local_ed8;
    *(ptr_u *)local_e88 = (void *)&g_1466e19c8;
    *(uint128_t *)&local_e88[96] = v25;
    *(uint128_t *)&local_e88[112] = v4;
    *(float_u *)&local_e88[128] = v1 + -0.011f;
    *(uint64_u *)&local_e88[72] = v17;
    *(uint16_u *)&local_e88[144] = 1;
    *(uint64_u *)&local_e88[56] = a2->f0x28_64;
    *(uint8_t *)&local_e88[88] = (a2->f0x55_8 << 4) | (a2->f0x54_8 << 2) | 0x20;
    v26 = a2->f0x0_64;
    *(uint64_u *)&local_e88[16] = v26;
    *(uint64_u *)&local_e88[24] = v26;
    v27 = a2->f0x18_64;
    *(ptr_u *)local_f48 = local_f18;
    *(uint128_u *)&local_f48[8] = 0;
    *(uint64_u *)&local_f48[24] = 0x1ffffffff;
    *(uint32_u *)&local_f48[32] = 0;
    *(uint8_t *)&local_f48[36] = 0;
    *(v256_u *)&local_f18[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_f18 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f18[32] = 0xffffffff00000000;
    *(uint16_u *)&local_f18[40] = 0xffff;
    *(uint64_u *)&local_e88[8] = v27;
    *(uint8_t *)&local_e88[48] = 0;
    sub_144e71130(0xffffffff);
    *(uint16_u *)&local_f48[30] = 0;
    *(uint32_u *)&local_f48[32] = 0;
    v28 = *(ptr_u *)local_f48;
    if (v28 == NULL) {
        *(ptr_u *)&local_4b8[376] = local_f48;
    } else {
        memset(v28, 0, (uint32_t)*(uint16_u *)&local_f48[28] << 6);
        if (*(uint16_u *)&local_f48[28] == 0) {
            v29 = 0;
        } else {
            v30 = 0;
            v31 = 42;
            do {
                v30 = v30 + 1;
                v32 = *(uint64_u *)local_f48 + v31;
                *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                *(uint8_t *)v32 = 0;
                *(uint16_u *)(v32 - 2) = 0xffff;
                v29 = *(uint16_u *)&local_f48[28];
                v31 = v31 + 64;
            } while (v30 < v29);
        }
        v33 = *(uint32_u *)&local_f48[32];
        *(ptr_u *)&local_4b8[376] = local_f48;
        if (__builtin_expect(!!(v33 == 3), 0)) {
            sub_144e71130(*(uint32_u *)&local_f48[24]);
            *(uint16_u *)&local_f48[30] = 0;
            *(uint32_u *)&local_f48[32] = 0;
            v34 = *(ptr_u *)local_f48;
            if (v34 == NULL) goto L_b25;
            memset(v34, 0, (uint32_t)*(uint16_u *)&local_f48[28] << 6);
            if (__builtin_expect(!!(*(uint16_u *)&local_f48[28] == 0), 1)) {
                v29 = 0;
            } else {
                v35 = 0;
                v36 = 42;
                do {
                    v35 = v35 + 1;
                    v37 = *(uint64_u *)local_f48 + v36;
                    *(uint64_u *)(v37 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v37 = 0;
                    *(uint16_u *)(v37 - 2) = 0xffff;
                    v29 = *(uint16_u *)&local_f48[28];
                    v36 = v36 + 64;
                } while (v35 < v29);
            }
        }
        v38 = *(uint64_u *)local_f48;
        if (v38 != 0) goto L_b30;
    }
L_b25:
    sub_144ec6720();
    v39 = *(uint16_u *)&local_f48[28];
    v40 = (uint32_t)v39 << 6;
    v41 = (struct s_140fef6a0_33 *)sub_144f97130(v40);
    if (__builtin_expect(!!(v39 != 0 && v41 != NULL), 1)) {
        v42 = v41;
        do {
            *(v256_u *)((void *)v42 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v42 = v256(0, 0, 0, 0);
            v42->f0x20_64 = 0xffffffff00000000;
            v42->f0x28_16 = 0xffff;
            v42 = (void *)v42 + 64;
        } while ((uint64_t)v42 != (uint64_t)v41 + v40);
    }
    *(ptr_u *)local_f48 = v41;
    sub_144ec6670();
    *(uint8_t *)&local_f48[36] = 1;
    v29 = *(uint16_u *)&local_f48[28];
    v38 = *(uint64_u *)local_f48;
L_b30:
    sub_144f65500(*(uint64_u *)local_958, v38, (uint16_t)v29, 0);
    v43 = *(ptr_u *)local_958;
    v43->f0x10_64 = (uint64_t)local_f48;
    *(uint32_u *)&local_328[568] = 256;
    v43->f0x1f_8 = (v43->f0x1f_8 & 0xfc) | 2;
    v44 = *(ptr_u *)local_958;
    v44->f0x8_64 = sub_1452b3730(256);
    v45 = sub_140fef080(local_978, local_e88);
    v46 = sub_140c70740(a2->f0x0_64, a2->f0x30_64, a2->f0x38_64, local_f48);
    if ((uint8_t)v45 == 0) {
        v47 = 0;
    } else if ((int32_t)v46 < 0 || (uint32_t)v46 >= *(uint16_u *)&local_f48[30]) {
        v47 = 0;
    } else {
        v48 = *(uint64_u *)local_f48 + ((uint64_t)(uint32_t)v46 << 6);
        v49 = *(uint128_t *)v48;
        v50 = *(uint32_u *)(v48 + 44);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_ea8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v4);
        local_e98 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v15);
        local_eb8 = v49;
        *(float_u *)a4 = f32_max_x86(f32_fma(as_f32((uint32_t)sub_144b91310(&local_e98, &local_ea8, &local_eb8, v50)), v3 - v9, v9), 0.01f);
        v47 = 2;
    }
    a1->f0x2c_8 = a1->f0x2c_8 | v47;
    sub_144e510e0(local_f48);
    *(ptr_u *)local_978 = (void *)&g_1465b2370;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v53 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v53 && v53 != 0), 1)) {
        sub_144d9c130(v53);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    return;
}
