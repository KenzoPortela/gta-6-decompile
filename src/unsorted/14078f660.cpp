#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14078f660.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140049600.h"
#include "unsorted/14006a390.h"
#include "unsorted/1400b1370.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/1401346f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/140168500.h"
#include "unsorted/1402af490.h"
#include "unsorted/140301860.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14040d1b0.h"
#include "unsorted/14040d870.h"
#include "unsorted/14063af30.h"
#include "unsorted/1406ee160.h"
#include "unsorted/140792040.h"
#include "unsorted/1407920b0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/140be1200.h"
#include "unsorted/140d29130.h"
#include "unsorted/14106fa20.h"
#include "unsorted/141070520.h"
#include "unsorted/1410f5fd0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142e201d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e92980.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f16110.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14503ae80.h"
#include "unsorted/1450ea1c0.h"
#include "unsorted/1451ec740.h"
#include "unsorted/145224170.h"
#include "unsorted/145285440.h"
#include "unsorted/1452af620.h"
#include "unsorted/145362750.h"
#include "unsorted/1453c5c40.h"
#include "unsorted/1453df220.h"
#include "unsorted/145d11e70.h"

int32_t sub_14078f660(struct s_14078fc40_0 *a1)
{
    struct s_14078f660_32 *v1;
    struct s_14078f660_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v28;
    struct s_14078f660_34 *v18;
    void *v19, *v27;
    uint32_t v20;
    v256_t v21, v22, v23, v24, v25, v26;
    uint64_t v29, v30, v31;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint8_t local_ed8[116];
    uint8_t local_e58[64];
    uint8_t local_e18[16];
    uint8_t local_e08[40];
    uint8_t local_de0[1272];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14abbe8c8));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    *(uint32_u *)local_ed8 = 0x3fffff;
    *(uint64_u *)&local_ed8[8] = 0;
    *(uint32_u *)&local_ed8[16] = 0;
    *(v256_u *)&local_ed8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ed8[64] = 0xffffffffffffffff;
    *(uint64_u *)&local_ed8[72] = 0;
    *(uint8_t *)&local_ed8[80] = 13;
    *(uint32_u *)&local_ed8[100] = 0;
    *(uint128_u *)&local_ed8[84] = 0;
    *(uint64_u *)&local_ed8[108] = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_14078fc40(a1, ((char *)((void *)a1)) + 80, ((char *)((void *)a1)) + 0xe084, ((uint64_t)(local_ed8))) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_14078f660_33 *)sub_144e929d0(*(uint32_u *)local_ed8);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x84_8 & 8) == 0) {
        return 0;
    }
    v3 = *(uint128_t *)&local_ed8[32];
    local_ee8 = v3;
    local_ef8 = *(uint128_t *)(((char *)((void *)v2)) + 32);
    if ((uint8_t)sub_14078fad0(&local_ee8, ((struct s_140006c10_32 *)(&local_ef8)), local_e18) == 0) {
        return 0;
    }
    v4 = *(uint128_t *)&local_ed8[48];
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v7 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v5, 0x3f800000));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    *(uint128_t *)local_e58 = v12;
    *(uint128_t *)&local_e58[16] = v4;
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v6));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    *(uint128_t *)&local_e58[32] = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    *(uint128_t *)&local_e58[48] = v3;
    v18 = (struct s_14078f660_34 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        sub_140791a80(a1, ((struct s_140791a80_1 *)(local_ed8)));
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v19 = *(ptr_u *)(v18->f0x10_64 + 32);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8e8, local_e08, 1312);
    } else {
        v20 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v20 != 0) {
            if (v20 >= 257) {
                *(uint32_u *)&local_8e8[32] = v20;
            }
            memcpy(local_8c0, local_de0, (uint64_t)v20 << 2);
            *(uint32_u *)&local_8e8[36] = v20;
        }
        v21 = *(v256_u *)&local_de0[1056];
        v22 = *(v256_u *)&local_de0[1088];
        v23 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8c0[1088] = v22;
        *(v256_u *)&local_8c0[1056] = v21;
        v24 = *(v256_u *)&local_de0[1144];
        v25 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8c0[1024] = v23;
        *(v256_u *)local_448 = v24;
        *(v256_u *)&local_448[32] = v25;
        v26 = *(v256_u *)&local_de0[1240];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_448[96] = v26;
    }
    *(ptr_u *)local_8e8 = local_448;
    v27 = (void *)sub_144febb80(local_8e8);
    v28 = *(uint128_t *)(((char *)(v19)) + 48);
    local_f18 = *(uint128_t *)(((char *)(v19)) + 32);
    local_f08 = v28;
    sub_14010a690(v27, local_e58, &local_f08, &local_f18);
    v29 = *(uint64_u *)local_8e8 + 31;
    *(uint8_t *)v29 = (*(uint8_t *)v29 & 0xe7) | 8;
    *(uint64_u *)&local_8c0[1096] = 64;
    v30 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v31 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v31 && v31 != 0), 0)) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    if ((uint8_t)v30 != 0) {
        return 0;
    }
    v2 = (struct s_14078f660_33 *)(uint64_t)(uint32_t)v30;
    sub_140791a80(a1, ((struct s_140791a80_1 *)(local_ed8)));
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_14078fad0(void *a1, struct s_14078fad0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    uint64_t v4;
    float v11, v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint8_t *)a3 = 0;
    if ((uint8_t)sub_1451ed070() == 0) {
        if ((uint8_t)sub_140be1200() == 0) {
            v4 = ((uint64_t)(sub_1450ea1c0()));
            if (v4 == 0) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v5 = *(uint128_t *)a1;
            local_78 = v_shuffle32x4(v5, v1, 0, 1, 2, 7);
            if ((uint8_t)sub_1453e1030(&local_78) == 0) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v6 = *(uint128_t *)(v4 + 432);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            if (__builtin_expect(!!(!(as_f32((uint32_t)sub_141070520(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32), v3)) > 0.02f)), 1)) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    local_58 = v3;
    local_68 = *(uint128_t *)a1;
    local_88 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
    if ((uint32_t)sub_140d29130(&local_68, &local_88, &local_58, 0, 0) == 5) {
        return 0;
    }
    a1 = NULL;
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

int32_t sub_14078fc40(struct s_14078fc40_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v5, v7, v16, v29, v30, v33, v41, v42;
    uint64_t v2, v4, v9, v10, v13, v17, v18, v21, v22, v25, v26, v31, v32, v34, v37, v38;
    void *v3, *v11, *v19, *v20, *v23, *v24, *v35, *v36;
    struct s_14078fc40_32 *v6;
    struct s_14078fc40_33 *v8;
    uint32_t v12;
    int64_t v14, v15;
    struct s_14078fc40_35 *v27;
    uint128_t v28, v40;
    struct s_14078fc40_34 *v39;
    uint8_t local_1c8[100];
    uint8_t local_164[28];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_108[80];
    uint8_t local_b8[93];

    *(uint64_u *)&local_128[24] = 20;
    *(uint64_u *)&local_164[12] = a4;
    *(ptr_u *)&local_164[20] = a3;
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x40_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v3)) + v4);
            if ((uint8_t)sub_144f16110(v5) == 0) goto continue_b8;
            if ((uint8_t)sub_144e92980(v5, 0) != 0) goto continue_b8;
            v6 = (struct s_14078fc40_32 *)sub_144e929d0(v5);
            if (v6 == NULL || (v6->f0x84_8 & 8) == 0) goto continue_b8;
            if ((uint32_t)v2 == 20) {
                v2 = 20;
            } else {
                v7 = v2 + 1;
                *(uint32_u *)&local_128[28] = v7;
                *(uint32_u *)(local_1c8 + ((uint64_t)(uint32_t)v2 << 2) + 192) = v5;
                v2 = v7;
            }
        continue_b8:
            v4 = v4 + 4;
        } while ((uint64_t)v1 << 2 != v4);
    }
    v8 = (struct s_14078fc40_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v8->f0x28_32 != 0), 0)) {
        *(uint32_u *)&local_1c8[84] = 0xffffffff;
    } else {
        *(uint32_u *)&local_1c8[84] = (uint32_t)sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, v8->f0x38_32);
    }
    *(ptr_u *)&local_164[4] = a1;
    if ((uint32_t)v2 > 1) {
        v9 = (uint32_t)v2;
        sub_140790e30(local_108, local_1c8 + (v9 << 2) + 192, v9);
    }
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = *(ptr_u *)&local_164[20];
    v12 = *(uint32_u *)(((char *)(v11)) + 4);
    v13 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    v14 = (uint32_t)v13 & 0x7fff;
    v15 = v14 / v12;
    if ((int32_t)v15 != v15) __trap("de");
    v16 = v14 % v12;
    v17 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint32_u *)&local_1c8[96] = v16 + v12;
    *(uint64_u *)&g_146df5b88 = v17;
    v18 = 0;
    for (;;) {
        v19 = ((char *)(a2)) + 16 + (uint64_t)*(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)((int32_t)(((uint8_t)v17 & 0x10) != 0 ? (uint32_t)(v18 + v16) : *(uint32_u *)&local_1c8[96] - (uint32_t)v18) % v12) << 2) + 8) * 112;
        v20 = ((char *)(v19)) + 52;
        if (*(uint16_u *)v20 != 0xffff) {
            v21 = *(uint32_u *)v20;
            local_138 = *(uint128_t *)(((char *)(v19)) + 16);
            sub_1410f62d0(((struct s_1410f62d0_0 *)(local_b8)), 3, &local_138, v21, 0);
            if ((uint8_t)sub_140790070(((struct s_1410f6380_0 *)(local_b8))) != 0) {
                v22 = ((uint64_t)(sub_144e929d0(*(uint32_u *)&local_b8[80])));
                v23 = *(ptr_u *)&local_164[4];
                if (v22 != 0) {
                    v24 = *(ptr_u *)v23;
                    *(uint64_u *)&local_1c8[88] = v22;
                    v25 = VTCALL(v24, 8)(v23, v19, v22);
                    v26 = *(uint64_u *)&local_1c8[88];
                    if ((uint8_t)v25 != 0) {
                        v27 = ((struct s_14078fc40_35 *)(*(ptr_u *)&local_164[12]));
                        VCALL(v23, 9)(v23, ((char *)((void *)v27)) + 16, v19, v26);
                        v28 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v27)) + 32), u128(0x3f800000, 0x0));
                        *(uint32_u *)local_164 = 0;
                        sub_145362750(local_148);
                        *(uint128_t *)local_128 = v28;
                        *(uint128_u *)&local_1c8[32] = 0;
                        if ((uint32_t)sub_144f413e0(local_128, local_164, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)&local_1c8[32], __unset(stack_30), 1, ((uint64_t)(local_148)), 0) != 0) {
                            v27->f0x28_32 = *(uint32_u *)local_164;
                        }
                        v27->f0x0_64 = *(uint64_u *)&local_b8[80];
                        v27->f0x8_64 = *(uint64_u *)&local_b8[72];
                        v27->f0xc1_8 = *(uint8_t *)&local_b8[92] & 1;
                        v29 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
                        break;
                    }
                }
            }
        }
        v30 = *(uint32_u *)&local_128[28];
        if (v30 == 0) goto continue_b16;
        v31 = (uint64_t)local_108;
        v32 = (uint64_t)v30 << 2;
        for (;;) {
            v33 = *(uint32_u *)v31;
            *(uint64_u *)&local_1c8[88] = v31;
            v34 = ((uint64_t)(sub_144e929d0(v33)));
            v35 = *(ptr_u *)&local_164[4];
            if (v34 != 0) {
                v36 = *(ptr_u *)v35;
                *(uint64_u *)&local_148[8] = v34;
                v37 = VTCALL(v36, 8)(v35, v19, v34);
                v38 = *(uint64_u *)&local_148[8];
                if ((uint8_t)v37 != 0) {
                    v39 = ((struct s_14078fc40_34 *)(*(ptr_u *)&local_164[12]));
                    VCALL(v35, 9)(v35, ((char *)((void *)v39)) + 16, v19, v38);
                    v40 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v39)) + 32), u128(0x3f800000, 0x0));
                    *(uint32_u *)local_148 = 0;
                    sub_145362750(local_128);
                    *(uint128_t *)local_b8 = v40;
                    *(uint128_u *)&local_1c8[32] = 0;
                    if ((uint32_t)sub_144f413e0(local_b8, local_148, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)&local_1c8[32], __unset(stack_30), 1, ((uint64_t)(local_128)), 0) != 0) {
                        v39->f0x28_32 = *(uint32_u *)local_148;
                    }
                    v41 = *(uint32_u *)&local_1c8[84];
                    v39->f0x0_32 = *(uint32_u *)*(uint64_u *)&local_1c8[88];
                    v39->f0x4_32 = v41;
                    v39->f0x8_64 = 0;
                    v39->f0xc1_8 = 0;
                    return ((uint64_t)local_128 & 0xffffffffffffff00) | 1;
                }
            }
            v31 = *(uint64_u *)&local_1c8[88] + 4;
            if (v32 == 4) {
                v11 = *(ptr_u *)&local_164[20];
                break;
            }
            v32 = v32 - 4;
        }
    continue_b16:
        v42 = (uint32_t)v18 + 1;
        if (v42 >= *(uint32_u *)(((char *)(v11)) + 4)) {
            v29 = 0;
            break;
        }
        v18 = v42;
    }
    return v29;
}

int32_t sub_140790070(struct s_1410f6380_0 *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a1f0f60)));
    v1 = sub_1410f6380(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a1f0f60)));
    return v1;
}

int32_t class_146385ef0__vf8(uint64_t a1, struct s_1407900b0_1 *a2, struct s_1407900b0_2 *a3)
{
    uint32_t v1, v7, v9;
    void *v2;
    uint64_t v3, v10;
    struct s_1407900b0_33 *v4;
    struct s_1407900b0_32 *v5;
    uint16_t v6, v12;
    bool v8, v13;
    struct s_1407900b0_34 *v11;

    v1 = a2->f0x30_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v5->f0x48_16 != 0;
            if (v7 >= v6 || ((v6 != 0) | v8) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_1407900b0_33 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v9 = a2->f0x34_32;
    v10 = (uint64_t)v9 & 0xffff;
    if (v10 == 0xffff || (uint32_t)v10 > 4799) {
        return 0;
    }
    v11 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v2)) + (v10 << 3) + 3120)));
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x8_16;
    v13 = v11->f0x48_16 != 0;
    if (v9 >> 16 >= v12) {
        return 0;
    }
    if (((v12 != 0) | v13) == 0 || v4 == NULL || v11->f0x0_64 == 0) {
        return 0;
    }
    return (uint32_t)(((v4->f0xd_8 & 2) == 0) | ((a3->f0x405_8 & 1) == 0));
}

void class_146385ef0__vf9(uint64_t a1, void *a2, struct s_1407901a0_2 *a3)
{
    v256_t v1, v3, v4;
    void *v2, *v6;
    uint32_t v5, v11, v13, v18;
    uint64_t v7, v14;
    struct s_144eb5520_1 *v8;
    struct s_1407901a0_32 *v9;
    uint16_t v10, v17;
    uint8_t v12, v22;
    struct s_144eb5520_2 *v15;
    struct s_1407901a0_33 *v16;
    bool v19;
    uint128_t v20, v23, v25;
    struct s_1407901a0_34 *v21;
    float v24;

    v1 = *(v256_u *)a3;
    v2 = ((char *)((void *)a3)) + 32;
    v3 = *(v256_u *)v2;
    v4 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)(((char *)(a2)) + 80) = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)(((char *)(a2)) + 64) = v4;
    *(v256_u *)(((char *)(a2)) + 32) = v3;
    *(v256_u *)a2 = v1;
    v5 = a3->f0x30_32;
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = (uint64_t)v5 & 0xffff;
    if (v7 == 0xffff) {
        v8 = NULL;
    } else if ((uint32_t)v7 > 4799) {
        v8 = NULL;
    } else {
        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3) + 3120)));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v5 >> 16;
            v12 = v9->f0x48_16 != 0;
            if (v11 >= v10 || ((v10 != 0) | v12) == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_144eb5520_1 *)((uint64_t)v11 * 52 + v9->f0x0_64);
            }
        }
    }
    v13 = a3->f0x34_32;
    v14 = (uint64_t)v13 & 0xffff;
    if (v14 == 0xffff) {
        v15 = NULL;
    } else if ((uint32_t)v14 > 4799) {
        v15 = NULL;
    } else {
        v16 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v14 << 3) + 3120)));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x8_16;
            v18 = v13 >> 16;
            v19 = v16->f0x48_16 != 0;
            if (v18 >= v17 || ((v17 != 0) | v19) == 0) {
                v15 = NULL;
            } else {
                v15 = (struct s_144eb5520_2 *)((uint64_t)v18 * 52 + v16->f0x0_64);
            }
        }
    }
    v20 = *(uint128_u *)v8;
    v21 = (struct s_1407901a0_34 *)sub_144eb5520(v6, v8, v15);
    if (v21 != NULL) {
        if ((v21->f0x14_8 & 0x20) == 0) {
            v22 = v21->f0x1b_8;
            if (((v21->f0x1a_8 == 0) | (v22 == 0)) == 0) {
                v23 = *(uint128_t *)v2;
                v24 = v21->f0x8_f32;
                v25 = (uint128_t)as_u32(f32_fma(v24 + v21->f0xc_f32, 0.5f, v24 * (float)(int32_t)((uint32_t)v22 - 1)));
                v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v20);
            }
        }
    }
    *(uint128_t *)(((char *)(a2)) + 16) = v20;
    return;
}

void sub_140790350(void *a1, void *a2, uint64_t a3, struct s_140790350_3 *a4)
{
    uint64_t v1, v4, v6, v12, v28, v44, v59, v66, v68, v69, v76, v77, v85, v92, v101, v109, v123;
    void *v2, *v9, *v11, *v19, *v32, *v34, *v41, *v49, *v50, *v54, *v70, *v78, *v93, *v97, *v103, *v113,
        *v131, *v133, *v137, *v143, *v144, *v153, *v161, *v165, *v170, *v171, *v173, *v178, *v179, *v183;
    uint64_t v3, v5, v8, v10, v22, v27, v29, v30, v31, v33, v45, v51;
    uint32_t v7, v23, v26, v46, v52, v53, v60, v63, v67, v71, v79, v82, v86, v87, v94, v98, v102, v104,
        v110, v114, v117, v118, v124, v127, v145, v152, v154, v162, v163, v164, v166, v167, v168, v169,
        v172, v180;
    struct s_140790350_62 *v13;
    struct s_140790350_63 *v14;
    float v15, v16, v21, v25, v37, v38, v43, v48, v57, v58, v62, v65, v74, v75, v81, v84, v90, v91, v96,
        v100, v107, v108, v112, v116, v121, v122, v126, v129, v132, v135, v139, v141, v148, v149, v157,
        v158, v176, v177, v182;
    uint8_t v17, v39;
    uint32_t v18, v40, v150, v151, v159, v160;
    struct s_140790350_64 *v20;
    struct s_140790350_65 *v24;
    struct s_140790350_66 *v35;
    struct s_140790350_67 *v36;
    struct s_140790350_68 *v42;
    struct s_140790350_69 *v47;
    struct s_140790350_35 *v55;
    struct s_140790350_36 *v56;
    struct s_140790350_37 *v61;
    struct s_140790350_42 *v64;
    struct s_140790350_32 *v72;
    struct s_140790350_33 *v73;
    struct s_140790350_34 *v80;
    struct s_140790350_38 *v83;
    struct s_140790350_39 *v88;
    struct s_140790350_40 *v89;
    struct s_140790350_41 *v95;
    struct s_140790350_43 *v99;
    struct s_140790350_44 *v105;
    struct s_140790350_45 *v106;
    struct s_140790350_46 *v111;
    struct s_140790350_47 *v115;
    struct s_140790350_48 *v119;
    struct s_140790350_49 *v120;
    struct s_140790350_50 *v125;
    struct s_140790350_51 *v128;
    struct s_140790350_52 *v130, *v134;
    bool v136, v142;
    struct s_140790350_53 *v138;
    struct s_140790350_54 *v140;
    struct s_140790350_55 *v146;
    struct s_140790350_56 *v147;
    struct s_140790350_57 *v155;
    struct s_140790350_58 *v156;
    struct s_140790350_59 *v174;
    struct s_140790350_60 *v175;
    struct s_140790350_61 *v181;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = (void *)a4->f0x20_64;
                        v10 = v6;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 3);
                            v12 = *(uint32_u *)(((char *)(v11)) + 8);
                            v13 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v9)) + (v12 << 3))));
                            v14 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)(((char *)(v11)) + 4) << 3))));
                            v15 = v13->f0xe174_f32;
                            v16 = v14->f0xe174_f32;
                            if (v15 != v16) {
                                v17 = v16 > v15;
                            } else {
                                v18 = v13->f0xe180_32;
                                v17 = v18 < (int32_t)v14->f0xe180_32;
                            }
                            if (v17 != 0) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v19 = (void *)a4->f0x20_64;
                        v20 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v7 << 3))));
                        v21 = v20->f0xe174_f32;
                        for (;;) {
                            v22 = (v8 - 1) >> 1;
                            v23 = *(uint32_u *)(((char *)(a1)) + (v22 << 2));
                            v24 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v23 << 3))));
                            v25 = v24->f0xe174_f32;
                            if (v25 == v21) {
                                if ((int32_t)v24->f0xe180_32 < (int32_t)v20->f0xe180_32) goto continue_140790ccd;
                                break;
                            }
                            if (!(v21 > v25)) break;
                        continue_140790ccd:
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v23;
                            if (v22 < v3) {
                                v8 = v22;
                                break;
                            }
                            v8 = v22;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v26 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v27 = (uint64_t)a2 - (uint64_t)a1;
                    v28 = v27 >> 2;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = (void *)a4->f0x20_64;
                        v33 = 0;
                        do {
                            v34 = ((char *)(a1)) + (v33 << 3);
                            v35 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)(((char *)(v34)) + 8) << 3))));
                            v36 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)(((char *)(v34)) + 4) << 3))));
                            v37 = v35->f0xe174_f32;
                            v38 = v36->f0xe174_f32;
                            if (v37 != v38) {
                                v39 = v38 > v37;
                            } else {
                                v40 = v35->f0xe180_32;
                                v39 = v40 < (int32_t)v36->f0xe180_32;
                            }
                            if (v39 != 0) {
                                v31 = (v33 << 1) + 1;
                            } else {
                                v31 = (v33 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v33 << 2)) = *(uint32_u *)(((char *)(a1)) + (v31 << 2));
                            v33 = v31;
                        } while (v33 < v30);
                    }
                    if (((uint8_t)v27 & 4) == 0 && v31 == v30) {
                        *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = *(uint32_u *)(((char *)(a1)) + (v28 << 2) - 4);
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b202;
                    v41 = (void *)a4->f0x20_64;
                    v42 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v41)) + ((uint64_t)v26 << 3))));
                    v43 = v42->f0xe174_f32;
                    for (;;) {
                        v44 = v31 - 1;
                        v45 = v44 >> 1;
                        v46 = *(uint32_u *)(((char *)(a1)) + (v45 << 2));
                        v47 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v41)) + ((uint64_t)v46 << 3))));
                        v48 = v47->f0xe174_f32;
                        if (v48 != v43) {
                            if (!(v43 > v48)) break;
                        } else if ((int32_t)v47->f0xe180_32 >= (int32_t)v42->f0xe180_32) break;
                        *(uint32_u *)(((char *)(a1)) + (v31 << 2)) = v46;
                        if (v44 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v45;
                    }
                continue_b202:
                    *(uint32_u *)(((char *)(a1)) + (v31 << 2)) = v26;
                    if (v27 <= 4) {
                        return;
                    }
                }
            }
            v49 = ((char *)(a1)) + (v3 << 2);
            v50 = ((char *)(a2)) - 4;
            v51 = (int64_t)((uint64_t)v50 - (uint64_t)a1) >> 2;
            if (v51 < 41) {
                v52 = *(uint32_u *)a1;
                v53 = *(uint32_u *)v49;
                v54 = (void *)a4->f0x20_64;
                v55 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v53 << 3))));
                v56 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v52 << 3))));
                v57 = v55->f0xe174_f32;
                v58 = v56->f0xe174_f32;
                if (v57 != v58) {
                    if (!(v58 > v57)) {
                        v59 = v53;
                        goto L_b15;
                    }
                } else if ((int32_t)v55->f0xe180_32 >= (int32_t)v56->f0xe180_32) {
                    v59 = v53;
                    goto L_b15;
                }
                *(uint32_u *)v49 = v52;
                *(uint32_u *)a1 = v53;
                v59 = *(uint32_u *)v49;
                v55 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + (v59 << 3))));
                v57 = v55->f0xe174_f32;
            L_b15:
                v60 = *(uint32_u *)v50;
                v61 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v60 << 3))));
                v62 = v61->f0xe174_f32;
                if (v62 != v57) {
                    if (!(v57 > v62)) goto L_b83;
                } else if ((int32_t)v61->f0xe180_32 >= (int32_t)v55->f0xe180_32) goto L_b83;
                *(uint32_u *)v50 = v59;
                *(uint32_u *)v49 = v60;
                v63 = *(uint32_u *)a1;
                v64 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v63 << 3))));
                v65 = v64->f0xe174_f32;
                if (v62 != v65) {
                    if (!(v65 > v62)) goto L_b83;
                } else if ((int32_t)v61->f0xe180_32 >= (int32_t)v64->f0xe180_32) goto L_b83;
                *(uint32_u *)v49 = v63;
                *(uint32_u *)a1 = v60;
            } else {
                v66 = v51 + 1;
                v67 = *(uint32_u *)a1;
                v68 = v66 >> 3;
                v69 = v68 << 2;
                v70 = ((char *)(a1)) + v69;
                v71 = *(uint32_u *)v70;
                v54 = (void *)a4->f0x20_64;
                v72 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v71 << 3))));
                v73 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v67 << 3))));
                v74 = v72->f0xe174_f32;
                v75 = v73->f0xe174_f32;
                if (v74 != v75) {
                    if (!(v75 > v74)) {
                        v76 = v71;
                        goto L_b8;
                    }
                } else if ((int32_t)v72->f0xe180_32 >= (int32_t)v73->f0xe180_32) {
                    v76 = v71;
                    goto L_b8;
                }
                *(uint32_u *)v70 = v67;
                *(uint32_u *)a1 = v71;
                v76 = *(uint32_u *)v70;
                v72 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + (v76 << 3))));
                v74 = v72->f0xe174_f32;
            L_b8:
                v77 = v66 & 0xfffffffffffffff8;
                v78 = ((char *)(a1)) + v77;
                v79 = *(uint32_u *)v78;
                v80 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v79 << 3))));
                v81 = v80->f0xe174_f32;
                if (v81 != v74) {
                    if (!(v74 > v81)) goto L_140790556;
                } else if ((int32_t)v80->f0xe180_32 >= (int32_t)v72->f0xe180_32) goto L_140790556;
                *(uint32_u *)v78 = v76;
                *(uint32_u *)v70 = v79;
                v82 = *(uint32_u *)a1;
                v83 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v82 << 3))));
                v84 = v83->f0xe174_f32;
                if (v81 != v84) {
                    if (!(v84 > v81)) goto L_140790556;
                } else if ((int32_t)v80->f0xe180_32 >= (int32_t)v83->f0xe180_32) goto L_140790556;
                *(uint32_u *)v70 = v82;
                *(uint32_u *)a1 = v79;
            L_140790556:
                v85 = -v68;
                v86 = *(uint32_u *)(((char *)(v49)) - v69);
                v87 = *(uint32_u *)v49;
                v88 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v87 << 3))));
                v89 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v86 << 3))));
                v90 = v88->f0xe174_f32;
                v91 = v89->f0xe174_f32;
                if (v90 != v91) {
                    if (!(v91 > v90)) {
                        v92 = v87;
                        goto L_b30;
                    }
                } else if ((int32_t)v88->f0xe180_32 >= (int32_t)v89->f0xe180_32) {
                    v92 = v87;
                    goto L_b30;
                }
                *(uint32_u *)v49 = v86;
                *(uint32_u *)(((char *)(v49)) + (v85 << 2)) = v87;
                v92 = *(uint32_u *)v49;
                v88 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + (v92 << 3))));
                v90 = v88->f0xe174_f32;
            L_b30:
                v93 = ((char *)(v49)) + v69;
                v94 = *(uint32_u *)v93;
                v95 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v94 << 3))));
                v96 = v95->f0xe174_f32;
                if (v96 != v90) {
                    if (!(v90 > v96)) goto L_140790695;
                } else if ((int32_t)v95->f0xe180_32 >= (int32_t)v88->f0xe180_32) goto L_140790695;
                *(uint32_u *)v93 = v92;
                *(uint32_u *)v49 = v94;
                v97 = ((char *)(v49)) + (v85 << 2);
                v98 = *(uint32_u *)v97;
                v99 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v98 << 3))));
                v100 = v99->f0xe174_f32;
                if (v96 != v100) {
                    if (!(v100 > v96)) goto L_140790695;
                } else if ((int32_t)v95->f0xe180_32 >= (int32_t)v99->f0xe180_32) goto L_140790695;
                *(uint32_u *)v49 = v98;
                *(uint32_u *)v97 = v94;
            L_140790695:
                v101 = -(v68 << 1);
                v102 = *(uint32_u *)(((char *)(v50)) - v77);
                v103 = ((char *)(v50)) + (v85 << 2);
                v104 = *(uint32_u *)v103;
                v105 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v104 << 3))));
                v106 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v102 << 3))));
                v107 = v105->f0xe174_f32;
                v108 = v106->f0xe174_f32;
                if (v107 != v108) {
                    if (!(v108 > v107)) {
                        v109 = v104;
                        goto L_b51;
                    }
                } else if ((int32_t)v105->f0xe180_32 >= (int32_t)v106->f0xe180_32) {
                    v109 = v104;
                    goto L_b51;
                }
                *(uint32_u *)v103 = v102;
                *(uint32_u *)(((char *)(v50)) + (v101 << 2)) = v104;
                v109 = *(uint32_u *)v103;
                v105 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + (v109 << 3))));
                v107 = v105->f0xe174_f32;
            L_b51:
                v110 = *(uint32_u *)v50;
                v111 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v110 << 3))));
                v112 = v111->f0xe174_f32;
                if (v112 != v107) {
                    if (!(v107 > v112)) goto L_140790764;
                } else if ((int32_t)v111->f0xe180_32 >= (int32_t)v105->f0xe180_32) goto L_140790764;
                *(uint32_u *)v50 = v109;
                *(uint32_u *)v103 = v110;
                v113 = ((char *)(v50)) + (v101 << 2);
                v114 = *(uint32_u *)v113;
                v115 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v114 << 3))));
                v116 = v115->f0xe174_f32;
                if (v112 != v116) {
                    if (!(v116 > v112)) goto L_140790764;
                } else if ((int32_t)v111->f0xe180_32 >= (int32_t)v115->f0xe180_32) goto L_140790764;
                *(uint32_u *)v103 = v114;
                *(uint32_u *)v113 = v110;
            L_140790764:
                v117 = *(uint32_u *)v70;
                v118 = *(uint32_u *)v49;
                v119 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v118 << 3))));
                v120 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v117 << 3))));
                v121 = v119->f0xe174_f32;
                v122 = v120->f0xe174_f32;
                if (v121 != v122) {
                    if (!(v122 > v121)) {
                        v123 = v118;
                        goto L_b65;
                    }
                } else if ((int32_t)v119->f0xe180_32 >= (int32_t)v120->f0xe180_32) {
                    v123 = v118;
                    goto L_b65;
                }
                *(uint32_u *)v49 = v117;
                *(uint32_u *)v70 = v118;
                v123 = *(uint32_u *)v49;
                v119 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + (v123 << 3))));
                v121 = v119->f0xe174_f32;
            L_b65:
                v124 = *(uint32_u *)v103;
                v125 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v124 << 3))));
                v126 = v125->f0xe174_f32;
                if (v126 != v121) {
                    if (!(v121 > v126)) goto L_b83;
                } else if ((int32_t)v125->f0xe180_32 >= (int32_t)v119->f0xe180_32) goto L_b83;
                *(uint32_u *)v103 = v123;
                *(uint32_u *)v49 = v124;
                v127 = *(uint32_u *)v70;
                v128 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v127 << 3))));
                v129 = v128->f0xe174_f32;
                if (v126 != v129) {
                    if (!(v129 > v126)) goto L_b83;
                } else if ((int32_t)v125->f0xe180_32 >= (int32_t)v128->f0xe180_32) goto L_b83;
                *(uint32_u *)v49 = v127;
                *(uint32_u *)v70 = v124;
            }
        L_b83:
            v130 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)v49 << 3))));
            v131 = v49;
            v132 = v130->f0xe174_f32;
            for (;;) {
                v133 = ((char *)(v131)) - 4;
                v134 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)v133 << 3))));
                v135 = v134->f0xe174_f32;
                v136 = !f32_lessgreater(v135, v132);
                if (v135 == v132) {
                    v136 = v130->f0xe180_32 == v134->f0xe180_32;
                }
                if (!v136) break;
                if ((uint64_t)v133 <= (uint64_t)a1) {
                    v131 = v133;
                    break;
                }
                v131 = v133;
                v132 = v135;
                v130 = v134;
            }
            v137 = ((char *)(v49)) + 4;
            if ((uint64_t)v137 < (uint64_t)a2) {
                v138 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)v131 << 3))));
                v139 = v138->f0xe174_f32;
                do {
                    v140 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)v137 << 3))));
                    v141 = v140->f0xe174_f32;
                    v142 = !f32_lessgreater(v141, v139);
                    if (v141 == v139) {
                        v142 = v138->f0xe180_32 == v140->f0xe180_32;
                    }
                    if (!v142) break;
                    v137 = ((char *)(v137)) + 4;
                } while ((uint64_t)v137 < (uint64_t)a2);
            }
            v143 = v137;
            v144 = v131;
            for (;;) {
                if ((uint64_t)v137 < (uint64_t)a2) {
                    v145 = *(uint32_u *)v137;
                    v146 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)v131 << 3))));
                    v147 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v145 << 3))));
                    v148 = v146->f0xe174_f32;
                    v149 = v147->f0xe174_f32;
                    if (__builtin_expect(!!(v148 != v149), 0)) {
                        if (v149 > v148) {
                            v137 = ((char *)(v137)) + 4;
                            continue;
                        }
                        if (v148 > v149) goto L_b108;
                    } else {
                        v150 = v146->f0xe180_32;
                        v151 = v147->f0xe180_32;
                        if (__builtin_expect(!!(v150 < v151), 0)) {
                            v137 = ((char *)(v137)) + 4;
                            continue;
                        }
                        if (v150 > v151) goto L_b108;
                    }
                    if (__builtin_expect(!!(v137 == v143), 1)) {
                        v143 = ((char *)(v143)) + 4;
                        v137 = ((char *)(v137)) + 4;
                        continue;
                    }
                    v152 = *(uint32_u *)v143;
                    *(uint32_u *)v143 = v145;
                    *(uint32_u *)v137 = v152;
                    v143 = ((char *)(v143)) + 4;
                    v137 = ((char *)(v137)) + 4;
                    continue;
                }
            L_b108:
                if ((uint64_t)v144 <= (uint64_t)a1) {
                    v153 = v144;
                } else {
                    do {
                        v153 = ((char *)(v144)) - 4;
                        v154 = *(uint32_u *)v153;
                        v155 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)v131 << 3))));
                        v156 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v154 << 3))));
                        v157 = v155->f0xe174_f32;
                        v158 = v156->f0xe174_f32;
                        if (v158 != v157) {
                            if (!(v157 > v158)) {
                                if (!(v158 > v157)) goto L_1407909cd;
                                v153 = v144;
                                goto L_b122;
                            }
                        } else {
                            v159 = v156->f0xe180_32;
                            v160 = v155->f0xe180_32;
                            if (v159 >= v160) {
                                if (v159 <= v160) goto L_1407909cd;
                                v153 = v144;
                                goto L_b122;
                            }
                        }
                        goto continue_b118;
                    L_1407909cd:
                        v161 = ((char *)(v131)) - 4;
                        if (v144 == v131) {
                            v131 = v161;
                        } else {
                            v162 = *(uint32_u *)v161;
                            *(uint32_u *)v161 = v154;
                            *(uint32_u *)v153 = v162;
                            v131 = v161;
                        }
                    continue_b118:
                        v144 = v153;
                    } while ((uint64_t)v144 > (uint64_t)a1);
                }
            L_b122:
                if (v137 == a2 && v153 == a1) break;
                if (!(v153 == a1)) {
                    v144 = ((char *)(v153)) - 4;
                    if (v137 == a2) {
                        v165 = ((char *)(v131)) - 4;
                        v166 = *(uint32_u *)v165;
                        if (v153 == v131) {
                            v167 = v166;
                        } else {
                            v168 = *(uint32_u *)v144;
                            *(uint32_u *)v144 = v166;
                            *(uint32_u *)v165 = v168;
                            v167 = v168;
                        }
                        v143 = ((char *)(v143)) - 4;
                        *(uint32_u *)v165 = *(uint32_u *)v143;
                        *(uint32_u *)v143 = v167;
                        v131 = v165;
                    } else {
                        v169 = *(uint32_u *)v137;
                        *(uint32_u *)v137 = *(uint32_u *)v144;
                        *(uint32_u *)v144 = v169;
                        v137 = ((char *)(v137)) + 4;
                    }
                } else {
                    v163 = *(uint32_u *)v131;
                    if (v143 == v137) {
                        v164 = v163;
                    } else {
                        *(uint32_u *)v131 = *(uint32_u *)v143;
                        *(uint32_u *)v143 = v163;
                        v164 = *(uint32_u *)v131;
                    }
                    *(uint32_u *)v131 = *(uint32_u *)v137;
                    *(uint32_u *)v137 = v164;
                    v137 = ((char *)(v137)) + 4;
                    v131 = ((char *)(v131)) + 4;
                    v143 = ((char *)(v143)) + 4;
                    v144 = v153;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v131 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v143))) {
                sub_140790350(a1, v131, a3, a4);
                v2 = a2;
                a1 = v143;
            } else {
                sub_140790350(v143, a2, a3, a4);
                v2 = v131;
                a2 = v131;
                v143 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v143;
    }
    if (a1 == a2) {
        return;
    }
    v170 = ((char *)(a1)) + 4;
    if (v170 == a2) {
        return;
    }
    v171 = a1;
    do {
        v172 = *(uint32_u *)(((char *)(v171)) + 4);
        v173 = (void *)a4->f0x20_64;
        v174 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v173)) + ((uint64_t)v172 << 3))));
        v175 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v173)) + ((uint64_t)*(uint32_u *)a1 << 3))));
        v176 = v174->f0xe174_f32;
        v177 = v175->f0xe174_f32;
        if (__builtin_expect(!!(v176 != v177), 0)) {
            if (v177 > v176) {
                sub_14503ae80(a1, v170, ((char *)(v171)) + 8);
                v178 = a1;
                goto continue_b144;
            }
            v178 = v170;
        } else {
            if ((int32_t)v174->f0xe180_32 < (int32_t)v175->f0xe180_32) {
                sub_14503ae80(a1, v170, ((char *)(v171)) + 8);
                v178 = a1;
                goto continue_b144;
            }
            v178 = v170;
        }
        for (;;) {
            v179 = ((char *)(v178)) - 4;
            v180 = *(uint32_u *)v179;
            v181 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v173)) + ((uint64_t)v180 << 3))));
            v182 = v181->f0xe174_f32;
            if (v176 != v182) {
                if (!(v182 > v176)) break;
            } else if ((int32_t)v174->f0xe180_32 >= (int32_t)v181->f0xe180_32) break;
            *(uint32_u *)v178 = v180;
            v178 = v179;
        }
    continue_b144:
        v183 = ((char *)(v170)) + 4;
        *(uint32_u *)v178 = v172;
        v171 = v170;
        v170 = v183;
    } while (v170 != a2);
    return;
}

void sub_140790e30(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v27, v39, v53, v54, v55;
    void *v2, *v10, *v32, *v48, *v49, *v51, *v52, *v56, *v57, *v72, *v87, *v88, *v104, *v119, *v123, *v128,
        *v129, *v137, *v139, *v146;
    int64_t v3, v5, v8, v9, v17, v26, v28, v29, v30, v31, v40, v50;
    uint32_t v6, v18, v25, v41, v58, v60, v73, v75, v89, v91, v103, v105, v107, v120, v121, v122, v124,
        v125, v126, v127, v130, v140;
    struct s_140790e30_72 *v11;
    struct s_140790e30_73 *v12;
    struct s_140790e30_74 *v13;
    int32_t v14, v16, v22, v24, v36, v38, v45, v47, v63, v65, v69, v71, v78, v80, v84, v86, v94, v96,
        v100, v102, v110, v112, v116, v118, v134, v136, v143, v145;
    struct s_140790e30_75 *v15;
    struct s_140790e30_76 *v19;
    struct s_140790e30_77 *v20;
    struct s_140790e30_78 *v21;
    struct s_140790e30_79 *v23;
    struct s_140790e30_80 *v33;
    struct s_140790e30_81 *v34;
    struct s_140790e30_82 *v35;
    struct s_140790e30_83 *v37;
    struct s_140790e30_84 *v42;
    struct s_140790e30_85 *v43;
    struct s_140790e30_86 *v44;
    struct s_140790e30_87 *v46;
    struct s_140790e30_32 *v59;
    struct s_140790e30_33 *v61;
    struct s_140790e30_34 *v62;
    struct s_140790e30_35 *v64;
    struct s_140790e30_36 *v66;
    struct s_140790e30_37 *v67;
    struct s_140790e30_38 *v68;
    struct s_140790e30_39 *v70;
    struct s_140790e30_40 *v74;
    struct s_140790e30_41 *v76;
    struct s_140790e30_42 *v77;
    struct s_140790e30_43 *v79;
    struct s_140790e30_44 *v81;
    struct s_140790e30_45 *v82;
    struct s_140790e30_46 *v83;
    struct s_140790e30_47 *v85;
    struct s_140790e30_48 *v90;
    struct s_140790e30_49 *v92;
    struct s_140790e30_50 *v93;
    struct s_140790e30_51 *v95;
    struct s_140790e30_52 *v97;
    struct s_140790e30_53 *v98;
    struct s_140790e30_54 *v99;
    struct s_140790e30_55 *v101;
    struct s_140790e30_56 *v106;
    struct s_140790e30_57 *v108;
    struct s_140790e30_58 *v109;
    struct s_140790e30_59 *v111;
    struct s_140790e30_60 *v113;
    struct s_140790e30_61 *v114;
    struct s_140790e30_62 *v115;
    struct s_140790e30_63 *v117;
    struct s_140790e30_64 *v131;
    struct s_140790e30_65 *v132;
    struct s_140790e30_66 *v133;
    struct s_140790e30_67 *v135;
    struct s_140790e30_68 *v138;
    struct s_140790e30_69 *v141;
    struct s_140790e30_70 *v142;
    struct s_140790e30_71 *v144;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_60 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            local_68 = (uint64_t)a1;
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    v7 = v3 - 1;
                    if (v3 > v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 3);
                            v11 = (struct s_140790e30_72 *)sub_144e929d0(*(uint32_u *)(((char *)(v10)) + 8));
                            v12 = (struct s_140790e30_73 *)sub_144e929d0(*(uint32_u *)(((char *)(v10)) + 4));
                            v13 = (struct s_140790e30_74 *)v11->f0xf8_64;
                            if (v13 == NULL) {
                                v14 = 0;
                            } else {
                                v14 = (int16_t)v13->f0x8d8_16;
                            }
                            v15 = (struct s_140790e30_75 *)v12->f0xf8_64;
                            if (v15 == NULL) {
                                v16 = 0;
                            } else {
                                v16 = (int16_t)v15->f0x8d8_16;
                            }
                            if (v14 < v16) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 < v3) {
                        v17 = v8;
                    } else {
                        do {
                            v17 = (v8 - 1) >> 1;
                            v18 = *(uint32_u *)(((char *)(a1)) + (v17 << 2));
                            v19 = (struct s_140790e30_76 *)sub_144e929d0(v18);
                            v20 = (struct s_140790e30_77 *)sub_144e929d0(v6);
                            v21 = (struct s_140790e30_78 *)v19->f0xf8_64;
                            if (v21 == NULL) {
                                v22 = 0;
                            } else {
                                v22 = (int16_t)v21->f0x8d8_16;
                            }
                            v23 = (struct s_140790e30_79 *)v20->f0xf8_64;
                            if (v23 == NULL) {
                                v24 = 0;
                            } else {
                                v24 = (int16_t)v23->f0x8d8_16;
                            }
                            if (v22 < v24) goto continue_14079153e;
                            v17 = v8;
                            goto continue_b120;
                        continue_14079153e:
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v18;
                            v8 = v17;
                        } while (v8 >= v3);
                    }
                continue_b120:
                    *(uint32_u *)(((char *)(a1)) + (v17 << 2)) = v6;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    v2 = ((char *)(v2)) - 4;
                    v25 = *(uint32_u *)v2;
                    v26 = (uint64_t)v2 - (uint64_t)a1;
                    v27 = v26 >> 2;
                    *(uint32_u *)v2 = *(uint32_u *)a1;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)(a1)) + (v31 << 3);
                            v33 = (struct s_140790e30_80 *)sub_144e929d0(*(uint32_u *)(((char *)(v32)) + 8));
                            v34 = (struct s_140790e30_81 *)sub_144e929d0(*(uint32_u *)(((char *)(v32)) + 4));
                            v35 = (struct s_140790e30_82 *)v33->f0xf8_64;
                            if (v35 == NULL) {
                                v36 = 0;
                            } else {
                                v36 = (int16_t)v35->f0x8d8_16;
                            }
                            v37 = (struct s_140790e30_83 *)v34->f0xf8_64;
                            if (v37 == NULL) {
                                v38 = 0;
                            } else {
                                v38 = (int16_t)v37->f0x8d8_16;
                            }
                            if (v36 < v38) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v31 << 2)) = *(uint32_u *)(((char *)(a1)) + (v30 << 2));
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 4) == 0) {
                        if (v30 == v29) {
                            *(uint32_u *)(((char *)(a1)) + (v29 << 2)) = *(uint32_u *)(((char *)(a1)) + (v27 << 2) - 4);
                            v30 = v28;
                        }
                    }
                    if (v30 < 1) goto continue_b147;
                    do {
                        v39 = v30 - 1;
                        v40 = v39 >> 1;
                        v41 = *(uint32_u *)(((char *)(a1)) + (v40 << 2));
                        v42 = (struct s_140790e30_84 *)sub_144e929d0(v41);
                        v43 = (struct s_140790e30_85 *)sub_144e929d0(v25);
                        v44 = (struct s_140790e30_86 *)v42->f0xf8_64;
                        if (v44 == NULL) {
                            v45 = 0;
                        } else {
                            v45 = (int16_t)v44->f0x8d8_16;
                        }
                        v46 = (struct s_140790e30_87 *)v43->f0xf8_64;
                        if (v46 == NULL) {
                            v47 = 0;
                        } else {
                            v47 = (int16_t)v46->f0x8d8_16;
                        }
                        if (v45 >= v47) goto continue_b147;
                        *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = v41;
                        v30 = v40;
                    } while (v39 > 1);
                    v30 = 0;
                continue_b147:
                    *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = v25;
                    if (v26 <= 4) {
                        return;
                    }
                }
            }
            v48 = ((char *)(a1)) + (v3 << 2);
            local_50 = (uint64_t)a2;
            local_48 = a3;
            v49 = ((char *)(v2)) - 4;
            v50 = (int64_t)((uint64_t)v49 - (uint64_t)a1) >> 2;
            if (v50 < 41) {
                v51 = a1;
                v52 = v49;
            } else {
                v53 = v50 + 1;
                local_58 = v3;
                v54 = v53 & 0xfffffffffffffff8;
                v55 = v53 >> 3 << 2;
                v51 = ((char *)(a1)) + v55;
                sub_142e20350(a1, v51, ((char *)(a1)) + v54);
                sub_142e20350(((char *)(v48)) - v55, v48, ((char *)(v48)) + v55);
                v52 = ((char *)(v49)) - v55;
                sub_142e20350(((char *)(v49)) - v54, v52, v49);
            }
            sub_142e20350(v51, v48, v52);
            v56 = v48;
            while ((uint64_t)v56 > (uint64_t)a1) {
                v57 = ((char *)(v56)) - 4;
                v58 = *(uint32_u *)v57;
                v59 = (struct s_140790e30_32 *)sub_144e929d0(v58);
                v60 = *(uint32_u *)v56;
                v61 = (struct s_140790e30_33 *)sub_144e929d0(v60);
                v62 = (struct s_140790e30_34 *)v59->f0xf8_64;
                if (v62 == NULL) {
                    v63 = 0;
                } else {
                    v63 = (int16_t)v62->f0x8d8_16;
                }
                v64 = (struct s_140790e30_35 *)v61->f0xf8_64;
                if (v64 == NULL) {
                    v65 = 0;
                } else {
                    v65 = (int16_t)v64->f0x8d8_16;
                }
                if (v63 < v65) break;
                v66 = (struct s_140790e30_36 *)sub_144e929d0(v60);
                v67 = (struct s_140790e30_37 *)sub_144e929d0(v58);
                v68 = (struct s_140790e30_38 *)v66->f0xf8_64;
                if (__builtin_expect(!!(v68 == NULL), 1)) {
                    v69 = 0;
                } else {
                    v69 = (int16_t)v68->f0x8d8_16;
                }
                v70 = (struct s_140790e30_39 *)v67->f0xf8_64;
                if (v70 == NULL) {
                    v71 = 0;
                } else {
                    v71 = (int16_t)v70->f0x8d8_16;
                }
                if (v69 < v71) break;
                v56 = v57;
            }
            v72 = ((char *)(v48)) + 4;
            while ((uint64_t)v72 < (uint64_t)v2) {
                v73 = *(uint32_u *)v72;
                v74 = (struct s_140790e30_40 *)sub_144e929d0(v73);
                v75 = *(uint32_u *)v56;
                v76 = (struct s_140790e30_41 *)sub_144e929d0(v75);
                v77 = (struct s_140790e30_42 *)v74->f0xf8_64;
                if (v77 == NULL) {
                    v78 = 0;
                } else {
                    v78 = (int16_t)v77->f0x8d8_16;
                }
                v79 = (struct s_140790e30_43 *)v76->f0xf8_64;
                if (v79 == NULL) {
                    v80 = 0;
                } else {
                    v80 = (int16_t)v79->f0x8d8_16;
                }
                if (v78 < v80) break;
                v81 = (struct s_140790e30_44 *)sub_144e929d0(v75);
                v82 = (struct s_140790e30_45 *)sub_144e929d0(v73);
                v83 = (struct s_140790e30_46 *)v81->f0xf8_64;
                if (__builtin_expect(!!(v83 == NULL), 1)) {
                    v84 = 0;
                } else {
                    v84 = (int16_t)v83->f0x8d8_16;
                }
                v85 = (struct s_140790e30_47 *)v82->f0xf8_64;
                if (v85 == NULL) {
                    v86 = 0;
                } else {
                    v86 = (int16_t)v85->f0x8d8_16;
                }
                if (v84 < v86) break;
                v72 = ((char *)(v72)) + 4;
            }
            v87 = v72;
            v88 = v56;
            for (;;) {
                if ((uint64_t)v72 < (uint64_t)v2) {
                    v89 = *(uint32_u *)v56;
                    v90 = (struct s_140790e30_48 *)sub_144e929d0(v89);
                    v91 = *(uint32_u *)v72;
                    v92 = (struct s_140790e30_49 *)sub_144e929d0(v91);
                    v93 = (struct s_140790e30_50 *)v90->f0xf8_64;
                    if (v93 == NULL) {
                        v94 = 0;
                    } else {
                        v94 = (int16_t)v93->f0x8d8_16;
                    }
                    v95 = (struct s_140790e30_51 *)v92->f0xf8_64;
                    if (v95 == NULL) {
                        v96 = 0;
                    } else {
                        v96 = (int16_t)v95->f0x8d8_16;
                    }
                    if (__builtin_expect(!!(v94 >= v96), 1)) {
                        v97 = (struct s_140790e30_52 *)sub_144e929d0(v91);
                        v98 = (struct s_140790e30_53 *)sub_144e929d0(v89);
                        v99 = (struct s_140790e30_54 *)v97->f0xf8_64;
                        if (v99 == NULL) {
                            v100 = 0;
                        } else {
                            v100 = (int16_t)v99->f0x8d8_16;
                        }
                        v101 = (struct s_140790e30_55 *)v98->f0xf8_64;
                        if (v101 == NULL) {
                            v102 = 0;
                        } else {
                            v102 = (int16_t)v101->f0x8d8_16;
                        }
                        if (v100 < v102) goto L_140791152;
                        if (v72 != v87) {
                            v103 = *(uint32_u *)v87;
                            *(uint32_u *)v87 = v91;
                            *(uint32_u *)v72 = v103;
                        }
                        v87 = ((char *)(v87)) + 4;
                    }
                    v72 = ((char *)(v72)) + 4;
                    continue;
                }
            L_140791152:
                if ((uint64_t)v88 <= (uint64_t)a1) {
                    v104 = v88;
                } else {
                    do {
                        v104 = ((char *)(v88)) - 4;
                        v105 = *(uint32_u *)v104;
                        v106 = (struct s_140790e30_56 *)sub_144e929d0(v105);
                        v107 = *(uint32_u *)v56;
                        v108 = (struct s_140790e30_57 *)sub_144e929d0(v107);
                        v109 = (struct s_140790e30_58 *)v106->f0xf8_64;
                        if (v109 == NULL) {
                            v110 = 0;
                        } else {
                            v110 = (int16_t)v109->f0x8d8_16;
                        }
                        v111 = (struct s_140790e30_59 *)v108->f0xf8_64;
                        if (v111 == NULL) {
                            v112 = 0;
                        } else {
                            v112 = (int16_t)v111->f0x8d8_16;
                        }
                        if (v110 >= v112) {
                            v113 = (struct s_140790e30_60 *)sub_144e929d0(v107);
                            v114 = (struct s_140790e30_61 *)sub_144e929d0(v105);
                            v115 = (struct s_140790e30_62 *)v113->f0xf8_64;
                            if (v115 == NULL) {
                                v116 = 0;
                            } else {
                                v116 = (int16_t)v115->f0x8d8_16;
                            }
                            v117 = (struct s_140790e30_63 *)v114->f0xf8_64;
                            if (v117 == NULL) {
                                v118 = 0;
                            } else {
                                v118 = (int16_t)v117->f0x8d8_16;
                            }
                            if (v116 < v118) {
                                v104 = v88;
                                goto L_b64;
                            }
                            v119 = ((char *)(v56)) - 4;
                            if (v88 == v56) {
                                v56 = v119;
                            } else {
                                v120 = *(uint32_u *)v119;
                                *(uint32_u *)v119 = v105;
                                *(uint32_u *)v104 = v120;
                                v56 = v119;
                            }
                        }
                        v88 = v104;
                    } while ((uint64_t)v88 > (uint64_t)a1);
                }
            L_b64:
                if (v72 == v2 && v104 == a1) break;
                if (v104 == a1) {
                    v121 = *(uint32_u *)v56;
                    if (v87 == v72) {
                        v122 = v121;
                    } else {
                        *(uint32_u *)v56 = *(uint32_u *)v87;
                        *(uint32_u *)v87 = v121;
                        v122 = *(uint32_u *)v56;
                    }
                    *(uint32_u *)v56 = *(uint32_u *)v72;
                    *(uint32_u *)v72 = v122;
                    v72 = ((char *)(v72)) + 4;
                    v56 = ((char *)(v56)) + 4;
                    v87 = ((char *)(v87)) + 4;
                    v88 = v104;
                } else {
                    v88 = ((char *)(v104)) - 4;
                    if (v72 == v2) {
                        v123 = ((char *)(v56)) - 4;
                        v124 = *(uint32_u *)v123;
                        if (v104 == v56) {
                            v125 = v124;
                        } else {
                            v126 = *(uint32_u *)v88;
                            *(uint32_u *)v88 = v124;
                            *(uint32_u *)v123 = v126;
                            v125 = v126;
                        }
                        v87 = ((char *)(v87)) - 4;
                        *(uint32_u *)v123 = *(uint32_u *)v87;
                        *(uint32_u *)v87 = v125;
                        v56 = v123;
                    } else {
                        v127 = *(uint32_u *)v72;
                        *(uint32_u *)v72 = *(uint32_u *)v88;
                        *(uint32_u *)v88 = v127;
                        v72 = ((char *)(v72)) + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v56 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v87)), 0)) {
                sub_140790e30(v87, v2, a3);
                local_60 = (uint64_t)v56;
                a2 = v56;
                v87 = a1;
                v2 = v56;
            } else {
                sub_140790e30(a1, v56, a3);
                a2 = v2;
                a1 = v87;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v87;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v128 = ((char *)(a1)) + 4;
    if (v128 == a2) {
        return;
    }
    v129 = a1;
    do {
        v130 = *(uint32_u *)(((char *)(v129)) + 4);
        v131 = (struct s_140790e30_64 *)sub_144e929d0(v130);
        v132 = (struct s_140790e30_65 *)sub_144e929d0(*(uint32_u *)a1);
        v133 = (struct s_140790e30_66 *)v131->f0xf8_64;
        if (v133 == NULL) {
            v134 = 0;
        } else {
            v134 = (int16_t)v133->f0x8d8_16;
        }
        v135 = (struct s_140790e30_67 *)v132->f0xf8_64;
        if (v135 == NULL) {
            v136 = 0;
        } else {
            v136 = (int16_t)v135->f0x8d8_16;
        }
        if (v134 >= v136) {
            v137 = v128;
            for (;;) {
                v138 = (struct s_140790e30_68 *)sub_144e929d0(v130);
                v139 = ((char *)(v137)) - 4;
                v140 = *(uint32_u *)v139;
                v141 = (struct s_140790e30_69 *)sub_144e929d0(v140);
                v142 = (struct s_140790e30_70 *)v138->f0xf8_64;
                if (v142 == NULL) {
                    v143 = 0;
                } else {
                    v143 = (int16_t)v142->f0x8d8_16;
                }
                v144 = (struct s_140790e30_71 *)v141->f0xf8_64;
                if (v144 == NULL) {
                    v145 = 0;
                } else {
                    v145 = (int16_t)v144->f0x8d8_16;
                }
                if (v143 >= v145) break;
                *(uint32_u *)v137 = v140;
                v137 = v139;
            }
        } else {
            sub_140301860(a1, v128, ((char *)(v129)) + 8);
            v137 = a1;
        }
        v146 = ((char *)(v128)) + 4;
        *(uint32_u *)v137 = v130;
        v129 = v128;
        v128 = v146;
    } while (v128 != a2);
    return;
}

void class_146385f90::vf9(void *a2, void *a3, struct s_140168500_37 *a4)
{
    v256_t v1, v2, v3;
    void *v4, *v13, *v20;
    float v5, v6, v14, v22, v23, v27;
    uint128_t v7, v10, v12, v18, v19, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;
    uint64_t v8, v9, v11, v15, v16, v17, v24, v25;
    struct s_140791700_32 *v21;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)(a3)) + 32);
    v3 = *(v256_u *)(((char *)(a3)) + 64);
    *(v256_u *)(((char *)(a2)) + 80) = *(v256_u *)(((char *)(a3)) + 80);
    v4 = ((char *)(a2)) + 32;
    *(v256_u *)v4 = v2;
    *(v256_u *)(((char *)(a2)) + 64) = v3;
    *(v256_u *)a2 = v1;
    v5 = -a4->f0x2c_f32;
    v6 = f32_fma(this->f0xe1c0_f32, 0.5f, v5);
    if (v6 > 0.0f) {
        v7 = *(uint128_t *)(((char *)((void *)this)) + 0xe190);
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000));
        v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v12 = (uint128_t)as_u32(v6 * 3.051851e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff));
        if (((uint32_t)v11 & 0x7fff) >= 0x3fff) {
            v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v13 = ((char *)(a2)) + 16;
        *(uint128_t *)v13 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v13);
    }
    v14 = f32_fma(this->f0xe1c4_f32, 0.5f, v5);
    if (v14 > 0.0f) {
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        v18 = *(uint128_t *)(((char *)((void *)this)) + 0xe190);
        v19 = (uint128_t)as_u32(v14 * 3.051851e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff));
        if (__builtin_expect(!!(((uint32_t)v17 & 0x7fff) >= 0x3fff), 0)) {
            v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v20 = ((char *)(a2)) + 16;
        *(uint128_t *)v20 = v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v20);
    }
    v21 = (struct s_140791700_32 *)this->f0x28_64;
    if (v21 != NULL) {
        v21 = (struct s_140791700_32 *)this->f0x10_64;
    }
    v22 = v21->f0x78_f32;
    v23 = v22 * 0.017453292f;
    if (!(0.1f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), insert128(0x3c8efa35, as_u32(f32_fma(-v22, 0.017453292f, -0.0f)), 0, 32), (uint128_t)as_u32(v23))))) {
        v24 = *(uint64_u *)&g_146df5b88;
        v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
        *(uint64_u *)&g_146df5b88 = v25;
        v26 = *(uint128_t *)v4;
        v27 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fff), v22 * 1.0652969e-6f, -v23);
        v28 = (uint128_t)as_u32(v27 * 0.63661975f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v36 = v31 & u128(0x100000001, 0x100000001);
        v37 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_select32x4(v_eq32x4(v36, 0), v35, v37);
        v39 = v_select32x4(v_sub32x4(0, v36), v35, v37);
        v40 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
        v41 = v_fmul32x4(v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
        v42 = v_shuffle32x4(v40, v40, 1, 0, 7, 7);
        v43 = v_fadd32x4(v41, v42);
        *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v41), v43, 0, 4, 1, 5), v_shuffle32x4(v26, v43, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    return;
}

void sub_140791a80(struct s_140791a80_0 *a1, struct s_140791a80_1 *a2)
{
    struct s_140791a80_32 *v1;
    uint64_t v2, v4, v8, v9, v19, v26, v34, v35, v37, v38, v41, v42, v43, v44;
    uint32_t v3, v6, v7, v15, v22, v28, v32, v33, v39, v40;
    v256_t v5;
    uint8_t v10, v18, v23, v25, v30;
    void *v11, *v24, *v36;
    struct s_140791a80_34 *v12, *v13, *v17;
    uint16_t v14, v21;
    bool v16;
    struct s_140791a80_35 *v20;
    struct s_140791a80_33 *v27;
    uint128_t v29;
    uint32_t v31;
    uint8_t local_8c8[32];
    uint8_t local_8a8[20];
    uint8_t local_880[16];
    uint8_t local_870[24];
    uint8_t local_858[32];
    uint8_t local_838[32];
    uint8_t local_818[32];
    uint8_t local_7f8[112];
    uint8_t local_788[216];
    uint8_t local_6b0[395];
    uint8_t local_508[96];
    uint8_t local_4a8[1106];

    v1 = (struct s_140791a80_32 *)sub_144e929d0(a2->f0x0_32);
    v2 = *(uint64_u *)(a1->f0x10_64 + 96);
    sub_145285ab0(((struct s_145285ab0_0 *)(local_788)));
    *(uint16_u *)&local_4a8[1104] = ((uint64_t)((uint32_t)*(uint8_t *)&local_6b0[81] ^ 1) << 1) + 16;
    *(uint8_t *)&local_788[72] = v2 == 0;
    *(uint8_t *)&local_4a8[949] = a2->f0xc0_8;
    *(uint8_t *)&local_4a8[946] = 1;
    v3 = a2->f0x0_32;
    *(uint32_u *)&local_4a8[848] = v3;
    *(uint64_u *)&local_4a8[852] = 0x50000000a;
    v4 = sub_145288bb0(7);
    *(uint16_u *)&local_4a8[868] = v4;
    v5 = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)&local_4a8[880] = *(v256_u *)(((char *)((void *)a2)) + 128);
    *(v256_u *)&local_4a8[912] = v5;
    *(uint8_t *)&local_4a8[945] = 1;
    v6 = a2->f0x40_32;
    *(uint32_u *)&local_4a8[976] = v6;
    v7 = a2->f0x44_32;
    *(uint32_u *)&local_4a8[980] = v7;
    v8 = (uint64_t)v7 & 0xffff;
    if (__builtin_expect(!!(v8 == 0xffff), 0)) {
        v9 = (v4 & 0xffffffffffff0000) | 0xffff;
        v10 = 0;
    } else {
        v9 = sub_1406ee160(((void *)(*(uint64_u *)&g_14a9e88c0)), v6, v7);
        v10 = (uint16_t)v7 != 0xffff;
    }
    *(uint16_u *)&local_4a8[984] = v9;
    *(uint8_t *)&local_4a8[986] = 0;
    *(uint8_t *)&local_4a8[992] = ((uint16_t)v6 != 0xffff) & v10;
    *(uint32_u *)&local_788[136] = 0;
    if ((uint16_t)v6 != 0xffff) {
        v11 = *(ptr_u *)&g_14a9e88c0;
        v12 = (struct s_140791a80_34 *)((uint64_t)v6 & 0xffff);
        if ((uint64_t)v12 != 0xffff && (uint32_t)(uint64_t)v12 <= 4799) {
            v13 = ((struct s_140791a80_34 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)v12 << 3) + 3120)));
            if (v13 != NULL) {
                v14 = v13->f0x8_16;
                v15 = v6 >> 16;
                v16 = v13->f0x48_16 != 0;
                if (v15 < v14) {
                    if (((v14 != 0) | v16) != 0) {
                        v17 = (struct s_140791a80_34 *)v13->f0x0_64;
                        if (v17 != NULL) {
                            v18 = *(uint8_t *)(((char *)((void *)v17)) + (uint64_t)v15 * 52 + 43);
                            v19 = (uint64_t)local_8c8 + ((uint64_t)((uint32_t)v18 >> 5) << 2) + 456;
                            *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << (v18 & 0x1f));
                        }
                    }
                }
            }
        }
        if ((uint32_t)v8 != 0xffff && (uint32_t)v8 <= 4799) {
            v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v8 << 3) + 3120)));
            if (v20 != NULL) {
                v21 = v20->f0x8_16;
                v22 = v7 >> 16;
                v23 = v20->f0x48_16 != 0;
                if (v22 < v21) {
                    if (((v21 != 0) | v23) != 0) {
                        v24 = (void *)v20->f0x0_64;
                        if (v24 != NULL) {
                            v25 = *(uint8_t *)(((char *)(v24)) + (uint64_t)v22 * 52 + 43);
                            v26 = (uint64_t)local_8c8 + ((uint64_t)((uint32_t)v25 >> 5) << 2) + 456;
                            *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)1 << (v25 & 0x1f));
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)&local_4a8[1014] = 1;
    v27 = (struct s_140791a80_33 *)a1->f0x10_64;
    if (v27->f0x60_64 == 0) {
        v28 = 0;
    } else {
        ((float (*)(FD_ANYARGS))sub_140792040)(__noarg, __noarg, *(uint32_u *)&local_4a8[956],   &v29);
        v28 = v29;
    }
    *(uint32_u *)&local_4a8[1016] = v28;
    *(float_u *)&local_4a8[1028] = *(float_u *)&g_146dc99dc * 1.5f;
    *(uint8_t *)&local_4a8[1024] = 3;
    *(uint8_t *)&local_4a8[1055] = 1;
    *(uint64_u *)&local_4a8[1040] = a2->f0x8_64;
    *(uint8_t *)&local_4a8[1056] = a2->f0xc1_8;
    v30 = v2 != 0;
    *(uint8_t *)&local_6b0[394] = v30;
    v31 = a2->f0x4_32;
    *(uint32_u *)&local_508[88] = v31;
    if (v31 < 0) {
        v32 = v3;
        v33 = v31;
        v34 = *(uint32_u *)&local_508[92];
    } else {
        *(uint16_u *)local_8a8 = *(uint16_u *)&local_4a8[956];
        v34 = sub_140950110((uint32_t)v31, v3, local_7f8, local_8a8);
        *(uint32_u *)&local_508[92] = v34;
        v27 = (struct s_140791a80_33 *)a1->f0x10_64;
        v32 = a2->f0x0_32;
        v33 = *(uint32_u *)&local_508[88];
    }
    *(uint64_u *)&local_4a8[1032] = a1->f0x18_64;
    *(uint8_t *)local_788 = 1;
    *(uint8_t *)&local_788[154] = v30;
    *(uint8_t *)&local_788[155] = v30;
    v35 = v27->f0x60_64;
    *(uint64_u *)&local_7f8[8] = 0x400000000000;
    *(v256_u *)&local_7f8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7f8[76] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_7f8[108] = 0x1010101;
    *(uint8_t *)local_7f8 = 2;
    *(uint32_u *)&local_7f8[4] = v32;
    *(uint32_u *)&local_7f8[16] = v33;
    *(uint32_u *)&local_7f8[20] = v34;
    *(uint8_t *)&local_4a8[1067] = v35 != 0;
    *(uint32_u *)&local_7f8[24] = *(uint32_u *)&local_4a8[956];
    *(ptr_u *)&local_7f8[64] = local_4a8;
    *(uint16_u *)&local_7f8[48] = 0;
    *(uint8_t *)&local_7f8[50] = 0;
    v36 = ((char *)((void *)a2)) + 176;
    *(uint128_t *)&local_7f8[32] = *(uint128_t *)v36;
    sub_140b381e0(((struct s_140b381e0_0 *)(local_7f8)), ((struct s_1403303f0_32 *)(local_6b0)), ((struct s_1400262f0_0 *)(((char *)((void *)v27)) + 64)), 1);
    v37 = a1->f0x18_64;
    v38 = a2->f0x8_64;
    *(ptr_u *)local_880 = a1;
    *(uint64_u *)local_870 = v37;
    *(uint32_u *)&local_870[8] = v32;
    *(uint64_u *)&local_880[8] = v38;
    *(uint64_u *)&local_870[16] = v38;
    v39 = a2->f0x0_32;
    *(uint128_t *)local_8a8 = *(uint128_t *)v36;
    *(uint32_u *)&local_8a8[16] = v39;
    a1->f0xe15c_32 = v39;
    *(ptr_u *)local_818 = local_8a8;
    *(ptr_u *)&local_818[8] = (void *)sub_142e20240;
    *(ptr_u *)&local_818[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_818[24] = (void *)sub_140004380;
    *(ptr_u *)local_838 = local_870;
    *(ptr_u *)&local_838[8] = (void *)sub_142e20290;
    *(ptr_u *)&local_838[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_838[24] = (void *)sub_140004380;
    *(ptr_u *)local_858 = local_880;
    *(ptr_u *)&local_858[8] = (void *)sub_142e202f0;
    *(ptr_u *)&local_858[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_858[24] = (void *)sub_140004380;
    v40 = (uint32_t)sub_1407920b0(local_858, local_838, ((struct s_140792150_2 *)(local_788)), local_818);
    a1->f0xe158_32 = v40;
    if (__builtin_expect(!!(v40 == -1), 0)) {
        sub_145d11e70(a1);
    } else {
        a1->f0xe154_8 = 1;
        if (a2->f0x8_64 != 0) {
            sub_1453c5c40(((char *)((void *)a2)) + 8, a2);
        }
        v41 = v1->f0xf8_64 + 2264;
        *(uint16_u *)v41 = *(uint16_u *)v41 + 1;
        sub_14106ffb0(a1);
    }
    v42 = *(uint64_u *)&local_7f8[88];
    if (__builtin_expect(!!(v42 != 0), 0)) {
        sub_144d9c130(v42);
    }
    *(uint64_u *)&local_4a8[112] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_508)));
    *(uint64_u *)&local_6b0[128] = 16;
    *(uint32_u *)&local_6b0[108] = 0;
    v43 = *(uint64_u *)&local_6b0[112];
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&local_6b0[104] = 0;
    *(uint64_u *)&local_6b0[112] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_6b0[88])));
    *(uint32_u *)&local_788[204] = 0;
    v44 = *(uint64_u *)&local_788[208];
    if (__builtin_expect(!!(v44 != 0), 0)) {
        sub_144d9c130(v44);
    }
    return;
}
