#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bdacc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140040120.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140075480.h"
#include "unsorted/14011f640.h"
#include "unsorted/140134cd0.h"
#include "unsorted/14045e860.h"
#include "unsorted/14045ecc0.h"
#include "unsorted/140adf130.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144db7900.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fd1540.h"
#include "unsorted/1453c6320.h"
#include "unsorted/1454902c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_140bdacc0(void)
{
    void *v1, *v5, *v17;
    struct s_140bdacc0_33 *v2;
    struct s_140bdacc0_35 *v3;
    uint32_t v4, v8;
    struct s_140bdacc0_36 *v6;
    struct s_140bdacc0_37 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_b8[61];
    uint8_t local_78[32];

    v1 = *(ptr_u *)&g_1476b48e0;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 19)(v1, 0);
    v2 = ((struct s_140bdacc0_33 *)(*(ptr_u *)&g_1476b48c8));
    *(uint128_u *)&local_b8[12] = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint128_u *)&local_b8[44] = 0;
    *(uint8_t *)&local_b8[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v2)), ((struct s_140b96f50_2 *)(local_b8))) != 0) {
        v3 = (struct s_140bdacc0_35 *)v2->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_b8[12] = v4;
        *(uint32_u *)&local_b8[8] = v4;
    }
    v5 = *(ptr_u *)&g_1476b48e0;
    v6 = ((struct s_140bdacc0_36 *)(*(ptr_u *)local_b8));
    VCALL(v5, 25)(v5, local_78, 0);
    v7 = ((struct s_140bdacc0_37 *)(*(ptr_u *)&g_1476b48e0));
    v8 = v7->f0xfc_32;
    v9 = v_fmin_x86_32x4(*(uint128_t *)local_78, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v10 = v_fmax_x86_32x4(*(uint128_t *)&local_78[16], u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    VCALL(v7, 25)(v7, local_78, v7->f0xf0_32 / v8 * (v7->f0xf4_32 / v8) - 1, v8);
    v11 = v_fmin_x86_32x4(*(uint128_t *)local_78, v9);
    v12 = v_fsub32x4(v_fmax_x86_32x4(*(uint128_t *)&local_78[16], v10), v11);
    *(uint128_u *)v6 = insert128(v11, (uint64_t)v12, 64, 64);
    v13 = rcpps(v12);
    v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
    v15 = v_fmul32x4(v14, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v6->f0x20_32 = v14;
    v6->f0x24_32 = (uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3) ^ 0x80000000;
    v6->f0x28_32 = v15;
    v6->f0x2c_f32 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
    sub_140bdaf60(((struct s_140adf960_34 *)(*(uint64_u *)&g_1476b48e0)), local_78);
    v16 = *(uint128_t *)local_78;
    v6->f0x10_64 = v16;
    v6->f0x18_64 = v_fsub32x4(*(uint128_t *)&local_78[16], v16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_b8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_1476b48f8;
    if (v17 != NULL) {
        VCALL(v17, 19)(v17, 0);
        sub_140bdaf80();
    }
    return;
}

void class_1461ffe40::vf19(uint32_t a2)
{
    sub_140bdb130(this, a2); return;
}

void sub_140bdaf60(struct s_140bdaf60_0 *a1, void *a2)
{
    sub_1454902c0(a2, ((struct s_140040120_33 *)(((char *)((void *)a1)) + ((uint32_t)a1->f0xb8_8 << 4) + 136))); return;
}

void sub_140bdaf80(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_140bdaf80_33 *v2;
    struct s_140bdaf80_35 *v3;
    struct s_140bdaf80_37 *v4, *v6, *v9;
    void *v5, *v8;
    struct s_140bdaf80_38 *v7;
    struct s_140bdaf80_40 *v10;
    uint8_t local_16[6];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)&g_1476b48c8));
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_140bdaf80_37 *)v3->f0x12a8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v4, 0, v2, ((struct s_140037f30_1 *)(local_16)), 263);
        }
    }
    if ((uint8_t)sub_144fd1540() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)&g_1476b48e0;
    v6 = (struct s_140bdaf80_37 *)v3->f0x12a8_64;
    v7 = (struct s_140bdaf80_38 *)VCALL(v5, 22)(v5);
    if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        sub_144dbce00(v6, 0, v7, ((struct s_140037f30_1 *)(local_16)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)&g_1476b48f8;
    v9 = (struct s_140bdaf80_37 *)v3->f0x12a8_64;
    v10 = (struct s_140bdaf80_40 *)VCALL(v8, 22)(v8);
    if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        sub_144dbce00(v9, 0, v10, ((struct s_140037f30_1 *)(local_16)), 259);
    }
    return;
}

void sub_140bdb130(struct class_1461ffe40 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v6, v7, v11, v12, v13, v14, v15, v17, v19, v34, v37, v38, v39, v43, v45, v50,
        v51, v52, v53, v54, v86, v87;
    uint64_t v2, v5, v16, v18, v22, v29, v30, v40, v42, v58, v62, v66, v69, v71, v78, v80, v82, v83;
    void *v8, *v20, *v33, *v36, *v44, *v46, *v55, *v70, *v72, *v73, *v74, *v75, *v76, *v77, *v79, *v88;
    struct s_140bdb130_33 *v9;
    uint8_t v10;
    float v21, v23, v24, v26, v32, v35, v41;
    uint16_t v25, v27, v61, v81, v84;
    int32_t v28, v57, v63, v64, v65;
    int64_t v31;
    struct s_140bdb130_34 *v47, *v49;
    bool v48;
    struct s_140bdb130_36 *v56;
    struct s_140bdb130_37 *v59;
    struct s_140bdb130_38 *v60;
    struct s_140bdb130_39 *v67, *v68;
    struct s_140bdb130_41 *v85;
    uint8_t local_158[96];
    uint8_t local_f8[6];
    uint8_t local_f0[40];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    if (a1->f0x170_8 != 1) {
        return;
    }
    v1 = a1->f0x128_32;
    v2 = (uint32_t)*(uint8_t *)(((char *)((void *)a1)) + (a2 != 0 ? (uint64_t)(a2 != 1) + 185 : 184)) << 4;
    if (v1 == 3) {
        *(uint32_u *)&local_f0[32] = a1->f0x1dc_16;
        v3 = a1->f0x1e0_16;
        *(uint32_u *)&local_f0[24] = v3;
    } else if (v1 != 2) {
        *(uint32_u *)&local_f0[32] = 0;
        *(uint32_u *)&local_f0[24] = 0;
    } else {
        *(uint32_u *)&local_f0[32] = a1->f0x1da_16;
        v4 = a1->f0x1de_16;
        *(uint32_u *)&local_f0[24] = v4;
    }
    v5 = a1->f0x248_64;
    v6 = a1->f0xfc_32;
    v7 = a1->f0xf4_32;
    v8 = ((char *)((void *)a1)) + v2;
    v9 = ((struct s_140040120_33 *)(((char *)(v8)) + 136));
    *(uint64_u *)&local_158[88] = v5;
    v10 = (v5 != 0) & a1->f0x172_8;
    v11 = a1->f0xf0_32 / v6;
    v12 = a1->f0x150_32;
    v13 = v7 / v6;
    v14 = a1->f0x154_32;
    v15 = a1->f0x158_32;
    *(uint8_t *)&local_f0[39] = v10;
    *(uint32_u *)&local_f0[8] = v15;
    *(uint64_u *)&local_158[64] = v12 > v14 ? v12 : v14;
    if (v10 != 1) {
        *(uint64_u *)&local_158[88] = ((uint64_u)(sub_14045ecc0(a1->f0x228_32, a1->f0x1c0_32)));
        v16 = (uint64_t)local_158;
        *(uint32_u *)&local_f0[28] = 0x3fffff;
    } else {
        sub_144f16940(((char *)((void *)a1)) + 560, local_f8);
        v17 = *(uint32_u *)local_f8;
        if ((~v17 & 0xfffffff) == 0) {
            v16 = (uint64_t)local_158;
            *(uint32_u *)&local_f0[28] = 0x3fffff;
        } else {
            sub_1453c6320(local_f0, v17);
            *(uint32_u *)&local_f0[28] = *(uint32_u *)local_f0;
            v16 = (uint64_t)local_158;
        }
    }
    if (*(uint16_u *)(((char *)(v8)) + 144) == 0) {
        return;
    }
    v18 = *(uint64_u *)&local_158[64];
    v19 = *(uint32_u *)&local_f0[28] & 0x3fffff;
    *(uint32_u *)&local_158[76] = v19;
    v20 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)&local_f0[38] = v19 != 0x3fffff;
    v21 = 1.0f / (float)(int32_t)v18;
    v22 = *(uint64_u *)v20;
    *(ptr_u *)&local_158[32] = v9;
    v23 = 1.0f / (float)(int32_t)(v12 * v11);
    v24 = (float)*(int32_u *)&local_f0[8];
    *(uint64_u *)&local_158[56] = v22 + 4776;
    v25 = *(uint16_u *)&local_f0[24];
    v26 = 1.0f / (float)(int32_t)(v14 * v13);
    *(uint64_u *)&local_158[40] = (uint32_t)v25 >> 2;
    *(uint64_u *)&local_158[8] = (uint64_t)16 << ((uint8_t)v25 & 3);
    v27 = *(uint16_u *)&local_f0[32];
    *(uint64_u *)&local_158[48] = (uint32_t)v27 >> 2;
    *(uint64_u *)&local_158[16] = (uint64_t)1 << ((uint8_t)v27 & 3);
    v28 = v18 + 7;
    *(uint32_u *)&local_158[72] = (int32_t)(v28 > -1 ? (uint32_t)v28 : (uint32_t)(v18 + 14)) >> 3;
    v29 = 0;
    v30 = v13;
    do {
        v31 = a1->f0xfc_32;
        v32 = a1->f0x124_f32;
        v33 = (void *)v9->f0x0_64;
        v34 = a1->f0x150_32;
        *(uint64_u *)&local_158[24] = v29;
        v35 = (float)v31;
        v36 = ((char *)(v33)) + (v29 << 6);
        v37 = *(uint32_u *)(((char *)(v36)) + 52);
        *(uint32_u *)&local_158[80] = v34;
        v38 = *(uint32_u *)v36;
        v39 = *(uint32_u *)(((char *)(v36)) + 48);
        v40 = (uint16_t)v37;
        *(uint32_u *)&local_f0[12] = a1->f0x154_32;
        v41 = f32_fma(v35, 0.5f, v32) / v35;
        v42 = (uint32_t)f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v41) + f32_round_floor(v41)));
        v43 = v40 / v42;
        v44 = (void *)a1->f0x258_64;
        *(uint32_u *)&local_f0[20] = v40 % v42;
        *(uint32_u *)&local_f0[16] = v43;
        v45 = v38 & 0x3fffff;
        if (v45 != 0x3fffff) {
            v46 = ((char *)(v44)) + (v40 << 2);
            if ((*(uint32_u *)v46 & 0x3fffff) == v45) goto continue_b76;
            if ((v37 >> 30) & 1) {
                v47 = (struct s_140bdb130_34 *)sub_14045ecc0(v38, a1->f0x1c0_32);
                *(uint32_u *)v46 = v38;
                v48 = v47 == NULL;
                v30 = (v30 & 0xffffffffffffff00) | (v48 & *(uint8_t *)&local_f0[39]);
                v49 = (struct s_140bdb130_34 *)(v48 ? *(uint64_u *)&local_158[88] : (uint64_t)v47);
            } else {
                *(uint32_u *)v46 = 0x3fffff;
                v30 = (v30 & 0xffffffffffffff00) | *(uint8_t *)&local_f0[39];
                v49 = ((struct s_14002eb40_36 *)(*(ptr_u *)&local_158[88]));
            }
        } else {
            if (*(uint8_t *)&local_f0[39] != 0) {
                v50 = *(uint32_u *)&local_158[76];
                v51 = *(uint32_u *)(((char *)(v44)) + (v40 << 2)) & 0x3fffff;
                if ((uint8_t)(v51 != 0x3fffff ? (uint32_t)((v50 == v51) & *(uint8_t *)&local_f0[38]) : (uint32_t)(v50 == 0x3fffff)) != 0) goto continue_b76;
            }
            *(uint32_u *)(((char *)(v44)) + (v40 << 2)) = (*(uint8_t *)(((char *)(v36)) + 56) & 2) == 0 ? *(uint32_u *)&local_f0[28] : 0x3fffff;
            v30 = (v30 & 0xffffffffffffff00) | *(uint8_t *)&local_f0[39];
            v49 = ((struct s_14002eb40_36 *)(*(ptr_u *)&local_158[88]));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (a1->f0x240_16 == 0) goto continue_b76;
        v52 = *(uint32_u *)&local_158[80];
        v53 = *(uint32_u *)&local_f0[12];
        v54 = *(uint32_u *)&local_f0[16];
        *(uint32_u *)&local_f0[20] = *(uint32_u *)&local_f0[20] * v52;
        v55 = *(ptr_u *)&local_158[56];
        *(uint64_u *)&local_158[80] = ((uint64_t)(uint8_t)v30 << 3) + 456;
        *(uint32_u *)&local_f0[16] = v54 * v53;
        v56 = ((struct s_140004430_0 *)(*(ptr_u *)v55));
        v30 = 0;
        v57 = 1;
        do {
            v58 = a1->f0x238_64 + (v30 << 3);
            v59 = ((struct s_1401218b0_32 *)(*(ptr_u *)v58));
            *(uint16_u *)&local_f0[4] = v59->f0x16_16;
            *(uint32_u *)local_f0 = v59->f0x12_32;
            v60 = (struct s_140bdb130_38 *)v59->f0x8_64;
            if (v60 != NULL && (uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v56->f0x121a4_8 = 1;
                v61 = *(uint16_u *)&local_f0[4];
                *(uint32_u *)local_f8 = *(uint32_u *)local_f0;
                *(uint16_u *)&local_f8[4] = v61;
                *(uint16_u *)(v16 - 16) = 261;
                sub_144dbce00(v56, 1, v60, ((struct s_140037f30_1 *)(local_f8)), __unset(stack_28));
                v59 = ((struct s_1401218b0_32 *)(*(ptr_u *)v58));
            }
            if (*(uint16_u *)&local_f0[24] != 0) {
                if (*(uint64_u *)(((char *)((void *)v56)) + (*(uint64_u *)&local_158[40] << 3) + 0x39c0) != (uint64_t)v59) {
                    *(ptr_u *)(((char *)((void *)v56)) + (*(uint64_u *)&local_158[40] << 3) + 0x39c0) = v59;
                    v56->f0x20_64 = v56->f0x20_64 | *(uint64_u *)&local_158[8];
                }
            }
            __chkstk();
            v62 = v16 - 64;
            v63 = (int32_t)*(uint64_u *)&local_158[64] / v57;
            *(uint32_u *)v62 = v63;
            *(uint32_u *)(v16 - 60) = v63;
            *(uint32_u *)(v16 - 56) = *(uint32_u *)&local_f0[8];
            v64 = *(uint32_u *)&local_f0[16];
            *(uint32_u *)(v16 - 52) = v30;
            v65 = v64 / v57;
            *(uint32_u *)(v16 - 48) = *(int32_u *)&local_f0[20] / v57;
            v66 = *(uint64_u *)&local_158[80];
            *(uint32_u *)(v16 - 44) = v65;
            *(uint64_u *)(v16 - 40) = 0;
            *(float_u *)(v16 - 32) = v23;
            *(float_u *)(v16 - 28) = v26;
            *(float_u *)(v16 - 24) = v23 * (float)(int64_t)(uint64_t)((uint16_t)v39 * v52);
            *(float_u *)(v16 - 20) = v26 * (float)(int64_t)(uint64_t)((v39 >> 16) * v53);
            *(float_u *)(v16 - 16) = v21;
            *(float_u *)(v16 - 12) = v21;
            *(float_u *)(v16 - 8) = 1.0f / v24;
            *(uint32_u *)(v16 - 4) = 0;
            v67 = (struct s_140bdb130_39 *)v56->f0x10_64;
            v68 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)a1)) + v66)));
            if (v67 != v68) {
                if (v68 == NULL || v67 == NULL) {
                    v69 = 0x700002f0ff;
                } else {
                    v70 = (void *)v67->f0xe8_64;
                    if (v70 == NULL) {
                        v71 = 4113;
                    } else {
                        v72 = (void *)v68->f0xe8_64;
                        if (v72 == NULL) {
                            v71 = 4113;
                        } else if (*(uint64_u *)v70 != *(uint64_u *)v72) {
                            v71 = 4113;
                        } else if (v68->f0x108_8 != v67->f0x108_8) {
                            v71 = 4113;
                        } else {
                            v71 = 0;
                        }
                    }
                    v73 = (void *)v67->f0xf0_64;
                    if (v73 == NULL) {
                        v71 = v71 | 0x2022;
                    } else {
                        v74 = (void *)v68->f0xf0_64;
                        if (v74 == NULL) {
                            v71 = v71 | 0x2022;
                        } else if (*(uint64_u *)v73 != *(uint64_u *)v74) {
                            v71 = v71 | 0x2022;
                        } else if (v68->f0x109_8 != v67->f0x109_8) {
                            v71 = v71 | 0x2022;
                        }
                    }
                    v75 = (void *)v67->f0xf8_64;
                    if (v75 == NULL) {
                        v71 = v71 | 0x4044;
                    } else {
                        v76 = (void *)v68->f0xf8_64;
                        if (v76 == NULL) {
                            v71 = v71 | 0x4044;
                        } else if (*(uint64_u *)v75 != *(uint64_u *)v76) {
                            v71 = v71 | 0x4044;
                        } else if (v68->f0x10a_8 != v67->f0x10a_8) {
                            v71 = v71 | 0x4044;
                        }
                    }
                    v77 = (void *)v67->f0x100_64;
                    if (v77 == NULL) {
                        v78 = v71 | 0x8088;
                        v69 = v78 | 0x20000;
                    } else {
                        v79 = (void *)v68->f0x100_64;
                        if (v79 == NULL) {
                            v71 = v71 | 0x8088;
                        } else if (*(uint64_u *)v77 != *(uint64_u *)v79) {
                            v71 = v71 | 0x8088;
                        } else if (v68->f0x10b_8 != v67->f0x10b_8) {
                            v71 = v71 | 0x8088;
                        }
                        v69 = v71 | 0x20000;
                    }
                }
                v56->f0x10_64 = (uint64_t)v68;
                v56->f0x20_64 = v56->f0x20_64 | v69;
            }
            if (v49 == NULL) {
                v80 = 0;
            } else {
                v80 = v49->f0x28_64;
            }
            v81 = *(uint16_u *)&local_f0[32];
            *(uint32_u *)&local_f0[12] = v57;
            if (v81 != 0 && *(uint64_u *)(((char *)((void *)v56)) + (*(uint64_u *)&local_158[48] << 3) + 64) != v80) {
                v82 = *(uint64_u *)&local_158[48];
                v83 = *(uint64_u *)&local_158[16];
                *(uint64_u *)(((char *)((void *)v56)) + (v82 << 3) + 64) = v80;
                v56->f0x20_64 = v56->f0x20_64 | v83;
                sub_144d9dcb0(v56, (uint16_t)*(uint32_u *)&local_f0[32], 0);
                *(uint16_u *)(((char *)((void *)v56)) + (v82 << 1) + 0x6200) = 0;
            }
            v84 = a1->f0x1e2_16;
            if (v84 != 0) {
                sub_144da8e20(v56, v84, sub_144e3d460(v56, v84, ((void *)(v62)), 64));
                *(uint16_u *)(((char *)((void *)v56)) + ((uint64_t)((uint32_t)v84 >> 2) << 1) + 0x70c0) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v85 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_158[56]));
            v85->f0x121a4_8 = 1;
            v86 = *(uint32_u *)&local_158[72];
            sub_140056a20(v85, v86, v86, *(uint32_u *)&local_f0[8]);
            v87 = *(uint32_u *)&local_f0[12];
            if ((*(uint32_u *)v85->f0x12198_64 & 0xc000000) != 0) goto continue_b70;
            if ((uint8_t)sub_144e88f60(v85) == 0) goto continue_b70;
            v88 = (void *)v85->f0x12198_64;
            while ((*(uint32_u *)v88 & 0xe000000) != 0x2000000) {
                sub_140037a50(v88, 0, 1);
            }
            sub_140056cb0(v85, __noarg, __noarg);
        continue_b70:
            v30 = v30 + 1;
            v16 = v62;
            v57 = v87 << 1;
        } while (v30 < a1->f0x240_16);
        v16 = v62;
    continue_b76:
        v9 = ((struct s_140040120_33 *)(*(ptr_u *)&local_158[32]));
        v29 = *(uint64_u *)&local_158[24] + 1;
    } while (v29 < v9->f0x8_16);
    return;
}
