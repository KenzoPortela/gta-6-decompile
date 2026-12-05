#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e146d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012c540.h"
#include "unsorted/1401ce240.h"
#include "unsorted/14023cb90.h"
#include "unsorted/140350610.h"
#include "unsorted/1406b7620.h"
#include "unsorted/1406e2430.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140bec4d0.h"
#include "unsorted/140fee590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/145073c10.h"
#include "unsorted/1451cc460.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453ab2d0.h"
#include "unsorted/1453e6220.h"
#include "unsorted/1453e9e70.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/1455db8cc.h"

void sub_140e146d0(struct s_140e146d0_0 *a1, void *a2)
{
    struct s_140e146d0_32 *v1;
    uint64_t v2, v3, v6, v13;
    uint8_t v4, v5, v15;
    void *v7, *v10, *v11, *v12;
    uint32_t v8, v9;
    v256_t v14;
    uint8_t local_f1;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c0[84];

    v1 = (struct s_140e146d0_32 *)a1->f0xa80_64;
    local_f0 = (uint64_t)a2;
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x4_8);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x89c_8;
    v4 = a1->f0x12e1_8;
    v5 = a1->f0x12e0_8;
    local_f1 = v2;
    v6 = sub_1400c3df0(v3);
    v7 = (void *)a1->f0x20_64;
    v8 = a1->f0x12d8_32;
    v9 = a1->f0xd98_32;
    v10 = ((char *)((void *)a1)) + 1456;
    v11 = ((char *)((void *)a1)) + 928;
    v12 = *(ptr_u *)v7;
    *(v256_u *)local_e8 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0), *(v256_u *)&g_146184940);
    v13 = VTCALL(v12, 4)(v7);
    v14 = *(v256_u *)local_e8;
    *(uint64_u *)local_c0 = local_f0;
    *(uint64_u *)&local_c0[8] = v13;
    v15 = local_f1;
    *(v256_u *)&local_c0[16] = v14;
    *(ptr_u *)&local_c0[48] = v11;
    *(ptr_u *)&local_c0[56] = v10;
    *(ptr_u *)&local_c0[64] = v7;
    *(uint32_u *)&local_c0[72] = v9;
    *(uint32_u *)&local_c0[76] = v8;
    *(uint8_t *)&local_c0[80] = v6;
    *(uint8_t *)&local_c0[81] = v5;
    *(uint8_t *)&local_c0[82] = (v4 >> 2) & 1;
    *(uint8_t *)&local_c0[83] = v15;
    ((struct class_1466e18d0 *)((struct class_1466e18d0 *)((uint64_t)a1 + 800)))->vf0(((struct s_140e15340_1 *)(local_c0)));
    ((struct class_1466e1890 *)((struct class_1466e1890 *)v11))->vf0(((struct s_1400095a0_32 *)(local_c0)));
    ((struct class_1466e18f0 *)((struct class_1466e18f0 *)v10))->vf0(((struct s_1401ce240_32 *)(local_c0)));
    return;
}

void class_1466e18d0::vf0(struct s_140e15340_1 *a2)
{
    sub_140e15340(this, a2); return;
}

void class_1466e1890::vf0(struct s_1400095a0_32 *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    local_28 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    sub_140e14960(this, a2, ((char *)((void *)this)) + 16, &local_28);
    sub_140e15a60(this, ((struct s_140e15a60_1 *)(a2)), &local_28);
    return;
}

uint128_t class_1466e18f0::vf0(struct s_1401ce240_32 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v5;
    void *v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0xf0_32;
    v2 = a2->f0x30_64 + 16;
    v3 = *(uint128_t *)v2;
    local_58 = *(uint128_t *)(a2->f0x0_64 + 208);
    local_48 = v3;
    sub_1406b76f0(&local_68, v1, &local_48, &local_58);
    v4 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v4 = *(uint128_t *)v2;
    if (*(uint8_t *)this->f0x30_64 == 1) {
        local_38 = local_68;
        sub_140e14d70(this, ((struct s_140e14d70_1 *)(a2)), &local_38);
    }
    v5 = *(uint128_t *)v4;
    *(uint128_t *)(((char *)((void *)this)) + 224) = v5;
    return v5;
}

void sub_140e14960(struct class_1466e1890 *a1, struct s_140e14960_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a2->f0x28_64 + 16;
    *(uint128_t *)a4 = *(uint128_t *)v1;
    *(uint128_t *)a3 = *(uint128_t *)v1;
    sub_140e14ae0(a1, ((struct s_140e14ae0_1 *)(a2)), ((char *)((void *)a1)) + 520, ((char *)((void *)a1)) + 512, ((uint64_t)(((char *)((void *)a1)) + 516)));
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 480);
    v4 = a1->f0x200_32;
    v5 = a1->f0x208_32;
    v6 = v_shuffle32x4(v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2), v2, 0, 1, 2, 7);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v6));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v11 = *(uint128_t *)a4;
    v12 = v_shuffle32x4(v_fmuladd32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v11), v11, 0, 1, 2, 7);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v8));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v12), 0, 1, 2, 7);
    v15 = *(uint128_t *)a3;
    v16 = a1->f0x204_32;
    v17 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 496), v15), v15, 0, 1, 2, 7);
    v18 = v_fround_rtz32x4(v_fmul32x4(v17, v8));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    return;
}

void sub_140e14ae0(struct class_1466e1890 *a1, struct s_140e14ae0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v10, *v13, *v17, *v20;
    uint32_t v2, v9, v16;
    uint64_t v4, v11, v18;
    float v5, v7, v8, v12, v14, v15, v19, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37;
    struct s_140e14ae0_32 *v23;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)a4 = 0;
    v2 = a1->f0x184_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x188_64;
        v4 = 0;
        v5 = 0.0f;
        do {
            v6 = ((char *)(v3)) + v4;
            v7 = *(float_u *)(((char *)(v6)) + 8);
            if (*(uint8_t *)(((char *)(v6)) + 12) != 0) {
                v7 = v7 + v5;
            }
            v8 = f32_fma(v7 - v5, *(float_u *)(((char *)(v6)) + 16), v5);
            v4 = v4 + 24;
            *(float_u *)a4 = v8;
            v5 = v8;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v4);
    }
    v9 = a1->f0x194_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x198_64;
        v11 = 0;
        v12 = *(float_u *)v1;
        for (;;) {
            v13 = ((char *)(v10)) + v11;
            v14 = *(float_u *)(((char *)(v13)) + 8);
            if (*(uint8_t *)(((char *)(v13)) + 12) != 0) {
                v14 = v14 + v12;
            }
            v15 = f32_fma(v14 - v12, *(float_u *)(((char *)(v13)) + 16), v12);
            v11 = v11 + 24;
            *(float_u *)v1 = v15;
            if (((uint64_t)v9 << 3) + ((uint64_t)v9 << 4) == v11) break;
            v12 = v15;
        }
    }
    v16 = a1->f0x1a4_32;
    if (v16 != 0) {
        v17 = (void *)a1->f0x1a8_64;
        v18 = 0;
        v19 = *(float_u *)a3;
        do {
            v20 = ((char *)(v17)) + v18;
            v21 = *(float_u *)(((char *)(v20)) + 8);
            if (*(uint8_t *)(((char *)(v20)) + 12) != 0) {
                v21 = v21 + v19;
            }
            v22 = f32_fma(v21 - v19, *(float_u *)(((char *)(v20)) + 16), v19);
            v18 = v18 + 24;
            *(float_u *)a3 = v22;
            v19 = v22;
        } while (((uint64_t)v16 << 3) + ((uint64_t)v16 << 4) != v18);
    }
    sub_140e14d10(*(uint8_t *)(a1->f0x30_64 + 24), ((struct s_140051d40_34 *)(a2->f0x8_64)), a3, a4);
    v23 = (struct s_140e14ae0_32 *)a1->f0x30_64;
    if (v23->f0x24_8 != 0) {
        v24 = v23->f0x34_f32;
        v25 = v23->f0x30_f32;
        v26 = a2->f0x48_f32;
        v27 = v23->f0x2c_f32;
        v28 = a2->f0x4c_f32;
        v29 = v23->f0x28_f32;
        v30 = v23->f0x38_f32;
        v31 = v23->f0x3c_f32;
        v32 = v27 - v29;
        if (v32 >= 1e-6f) {
            v33 = (v28 - v29) / v32;
            v34 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33))), v31 - v30, v30);
        } else {
            v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 <= v28), (uint128_t)as_u32(v31), (uint128_t)as_u32(v30)));
        }
        v35 = v34 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26 - v24), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 - v26) & (uint128_t)as_u32((v26 - v25) / (v24 - v25))));
        *(float_u *)a4 = *(float_u *)a4 - v35;
        v36 = *(float_u *)a3 - v35;
        *(float_u *)a3 = v36;
        v37 = v36;
    } else {
        v37 = *(float_u *)a3;
    }
    *(float_u *)a3 = f32_min_x86(v37, *(float_u *)a4 - v23->f0x1c_f32);
    return;
}

void sub_140e14d10(uint8_t a1, struct s_140e14d10_1 *a2, void *a3, void *a4)
{
    struct s_140e14d10_32 *v1;
    float v2;

    if ((a1 & 1) != 0 && a2->f0x30_8 == 3) {
        v1 = (struct s_140e14d10_32 *)sub_1451cc460(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = as_f32((uint32_t)sub_1400e2fa0(((struct s_1400776a0_33 *)(v1->f0xd0_64)), v1->f0x5f0_32, 0));
            *(float_u *)a4 = v2 + *(float_u *)a4;
            *(float_u *)a3 = v2 + *(float_u *)a3;
        }
    }
    return;
}

void sub_140e14d70(struct class_1466e18f0 *a1, struct s_140e14d70_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v32, v33, v34, v35, v36;
    void *v2;
    struct s_140e14d70_33 *v9;
    uint64_t v10, v21, v23, v28, v30, v37;
    uint8_t v11, v12;
    uint32_t v13, v20;
    v256_t v14, v15, v16, v17, v18, v19;
    uint16_t v22;
    struct s_140e14d70_38 *v24, *v25;
    struct s_140e14d70_35 *v26;
    struct s_140e14d70_36 *v27;
    struct class_1466e18f0 *v29;
    struct s_140e14d70_37 *v31;
    uint64_t local_f40;
    uint128_t local_f38;
    uint8_t local_f28[146];
    uint8_t local_e88[37];
    uint8_t local_e58[48];
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[17];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = *(uint128_t *)v2;
    local_f38 = v_sub16x8(v3, v1);
    v4 = v_shuffle32x4(v_fsub32x4(v3, v1), local_f38, 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1e-12f)) {
        return;
    }
    if (!(*(float_u *)(a2->f0x20_64 + 104) >= 1e-6f)) {
        return;
    }
    v9 = (struct s_140e14d70_33 *)a1->f0x30_64;
    local_f40 = (uint64_t)a1;
    if (v9->f0xc_8 != 1) {
        v10 = 0x8840021c4;
    } else {
        v10 = sub_14073fd80();
    }
    *(uint32_u *)&local_f28[32] = 0;
    *(uint128_t *)&local_f28[16] = 0;
    *(uint32_u *)&local_f28[44] = 0;
    *(uint8_t *)&local_f28[48] = 0;
    *(uint64_u *)&local_f28[36] = 0x41200000;
    *(uint64_u *)&local_f28[64] = 0;
    *(uint64_u *)&local_f28[80] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_f28 = (void *)&g_1466e19c8;
    *(uint16_u *)&local_f28[144] = 0;
    *(uint64_u *)&local_f28[72] = v10;
    *(uint64_u *)&local_f28[56] = a2->f0x10_64;
    v11 = a2->f0x50_8;
    *(uint64_u *)&local_f28[8] = a2->f0x18_64;
    *(uint64_u *)&local_f28[24] = a2->f0x8_64;
    *(uint128_t *)&local_f28[96] = *(uint128_t *)v2;
    *(uint128_t *)&local_f28[112] = *(uint128_t *)a3;
    *(uint32_u *)&local_f28[128] = *(uint32_u *)(a2->f0x20_64 + 104);
    *(uint8_t *)&local_f28[88] = (a2->f0x52_8 << 4) | (v11 << 2) | 0x20;
    v12 = a2->f0x53_8;
    *(ptr_u *)local_e88 = local_e58;
    *(uint128_u *)&local_e88[8] = 0;
    *(uint64_u *)&local_e88[24] = 0x1ffffffff;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint8_t *)&local_e88[36] = 0;
    *(uint8_t *)&local_8e8[16] = 3;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(v256_u *)&local_e58[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e58[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e58[40] = 0xffff;
    *(uint8_t *)&local_f28[44] = v12;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8c8, local_df8, 1296);
    } else {
        v13 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v13 != 0) {
            if (v13 >= 257) {
                *(uint32_u *)&local_8c8[32] = v13;
            }
            memcpy(local_8a0, local_dd0, (uint64_t)v13 << 2);
            *(uint32_u *)&local_8c8[36] = v13;
        }
        v14 = *(v256_u *)&local_dd0[1056];
        v15 = *(v256_u *)&local_dd0[1088];
        v16 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8a0[1088] = v15;
        *(v256_u *)&local_8a0[1056] = v14;
        v17 = *(v256_u *)&local_dd0[1144];
        v18 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8a0[1024] = v16;
        *(v256_u *)local_428 = v17;
        *(v256_u *)&local_428[32] = v18;
        v19 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_428[80] = v19;
    }
    v20 = *(uint32_u *)&local_e88[32];
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)local_8e8 = (void *)&g_1466e19b0;
    *(ptr_u *)&local_428[376] = local_e88;
    if (v20 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(local_e88)));
    }
    v21 = *(uint64_u *)local_e88;
    if (v21 == 0) {
        sub_144ec6720();
        v22 = *(uint16_u *)&local_e88[28];
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_140e14d70_38 *)sub_144f97130(v23);
        if (v22 != 0 && v24 != NULL) {
            v25 = v24;
            do {
                *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = ((struct s_140e14d70_38 *)(((char *)((void *)v25)) + 64));
            } while ((uint64_t)v25 != (uint64_t)v24 + v23);
        }
        *(ptr_u *)local_e88 = v24;
        sub_144ec6670();
        *(uint8_t *)&local_e88[36] = 1;
        v21 = *(uint64_u *)local_e88;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v21)), *(uint16_u *)&local_e88[28], 0);
    v26 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8c8));
    v26->f0x10_64 = (uint64_t)local_e88;
    *(uint32_u *)&local_298[568] = 256;
    v26->f0x1f_8 = (v26->f0x1f_8 & 0xfc) | 2;
    v27 = ((struct s_140007210_32 *)(*(ptr_u *)local_8c8));
    v27->f0x8_64 = sub_1452b3730(256);
    v28 = sub_140fef080(((struct s_140fef080_0 *)(local_8e8)), ((struct s_140fef080_1 *)(local_f28)));
    v29 = (struct class_1466e18f0 *)local_f40;
    v30 = a2->f0x20_64 + 104;
    *(float_u *)v30 = f32_max_x86(*(float_u *)v30 + -0.011f, 0.01f);
    v31 = (struct s_140e14d70_37 *)v29->f0x30_64;
    if (*(uint64_u *)&local_428[376] != (uint64_t)local_e88 || *(uint16_u *)&local_e88[30] == 0) {
        v32 = 0x3f800000;
    } else {
        v32 = *(uint32_u *)(*(uint64_u *)local_e88 + 44);
    }
    v33 = insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), v31->f0x10_f32)), 0, 32);
    if (((uint8_t)v28 | a2->f0x51_8) != 0) {
        v34 = 0;
    } else {
        v34 = v31->f0x4_32;
    }
    ((void (*)(FD_ANYARGS))sub_1453e6220)(((char *)((void *)v29)) + 184, v33, v34, v31->f0x8_32, 1,   &v35);
    v36 = *(uint128_t *)(((char *)((void *)v29)) + 16);
    local_e18 = *(uint128_t *)a3;
    local_e08 = v36;
    sub_1406b76f0(local_df8, v35, &local_e08, &local_e18);
    *(uint128_t *)v2 = *(uint128_t *)local_df8;
    *(ptr_u *)local_8e8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v37 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v37 && v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e88)));
    return;
}

void sub_140e15340(struct class_1466e18d0 *a1, struct s_140e15340_1 *a2)
{
    struct s_140e15340_32 *v1;
    uint32_t v2, v18, v25, v32;
    uint8_t v3, v7, v17, v22, v23, v24;
    void *v4, *v6, *v8, *v19, *v20;
    uint64_t v5, v21, v33, v35, v42, v43;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v40, v41;
    struct s_140e15340_34 *v16;
    v256_t v26, v27, v28, v29, v30, v31;
    uint16_t v34;
    struct s_140e15340_38 *v36, *v37;
    struct s_140e15340_36 *v38;
    struct s_140e15340_37 *v39;
    uint8_t local_f78[64];
    uint8_t local_f38[146];
    uint8_t local_e98[37];
    uint8_t local_e68[48];
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[17];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_140e15340_32 *)a1->f0x30_64;
    v2 = a1->f0x6c_32;
    v3 = v1->f0x13_8;
    if (v2 != 0) {
        v4 = (void *)a1->f0x70_64;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v4)) + v5;
            if (*(uint8_t *)(((char *)(v6)) + 9) != 1) {
                if ((v3 & 1) == 0) {
                    v3 = 0;
                } else {
                    v3 = *(uint8_t *)(((char *)(v6)) + 8);
                }
            } else {
                v7 = 1;
                if ((v3 & 1) == 0) {
                    v3 = *(uint8_t *)(((char *)(v6)) + 8);
                } else {
                    v3 = v7;
                }
            }
            v5 = v5 + 16;
            if ((uint64_t)v2 << 4 == v5) break;
        }
    }
    if (v3 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a1)) + 32);
    } else {
        v8 = ((char *)((void *)a1)) + 32;
        v9 = *(uint128_t *)v8;
        v10 = *(uint128_t *)(a2->f0x0_64 + 112);
        *(uint128_t *)&local_f78[48] = v_sub16x8(v10, v9);
        v11 = v_shuffle32x4(v_fsub32x4(v10, v9), *(uint128_u *)&local_f78[48], 0, 1, 2, 7);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 1e-12f)) {
            return;
        }
        if (!(*(float_u *)(a2->f0x20_64 + 104) >= 1e-6f)) {
            return;
        }
        v16 = (struct s_140e15340_34 *)a2->f0x18_64;
        *(uint128_t *)local_f78 = 0;
        *(uint64_u *)&local_f78[24] = 127;
        *(uint64_u *)&local_f78[16] = 0xffffffff00000000;
        *(uint32_u *)&local_f78[32] = 0;
        *(uint32_u *)&local_f78[44] = 1000;
        if ((void *)v16 == local_f78) {
            v17 = 0;
        } else {
            *(uint32_u *)&local_f78[4] = 0;
            v18 = v16->f0x4_32;
            if (v18 == 0) {
                v17 = 0;
            } else {
                v19 = (void *)v16->f0x8_64;
                v20 = *(ptr_u *)&local_f78[8];
                v21 = (uint64_t)v18 << 3;
                if (*(uint32_u *)local_f78 < v18) {
                    if (v20 != NULL) {
                        sub_144d9c130(((uint64_t)(v20)));
                    }
                    *(uint64_u *)&local_f78[8] = 0;
                    *(uint32_u *)local_f78 = 0;
                    v20 = (void *)sub_144d9c140(8, v21);
                    *(ptr_u *)&local_f78[8] = v20;
                    if (v20 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)local_f78 = v18;
                }
                if (v18 != 2) {
                    memcpy(v20, v19, v21);
                } else {
                    *(uint128_u *)v20 = *(uint128_u *)v19;
                }
                v22 = *(uint8_t *)&local_f38[88];
                *(uint32_u *)&local_f78[4] = v18;
                v17 = v22 & 0xc0;
            }
        }
        sub_140e16370(a1, ((struct s_140003fc0_0 *)(local_f78)));
        *(uint32_u *)&local_f38[32] = 0;
        *(uint128_t *)&local_f38[16] = 0;
        *(uint32_u *)&local_f38[44] = 0;
        *(uint8_t *)&local_f38[48] = 0;
        *(uint64_u *)&local_f38[36] = 0x41200000;
        *(uint64_u *)&local_f38[64] = 0;
        *(uint64_u *)&local_f38[72] = 0x8840021c4;
        *(uint64_u *)&local_f38[80] = 0;
        sub_1453e9f50();
        sub_1453e9f50();
        *(ptr_u *)local_f38 = (void *)&g_1466e19c8;
        *(uint16_u *)&local_f38[144] = 0;
        v23 = a2->f0x50_8;
        *(uint64_u *)&local_f38[56] = a2->f0x10_64;
        *(ptr_u *)&local_f38[8] = local_f78;
        *(uint64_u *)&local_f38[24] = a2->f0x8_64;
        *(uint128_t *)&local_f38[96] = v10;
        *(uint128_t *)&local_f38[112] = *(uint128_t *)v8;
        *(uint32_u *)&local_f38[128] = *(uint32_u *)(a2->f0x20_64 + 104);
        *(uint8_t *)&local_f38[88] = (a2->f0x52_8 << 4) | ((v23 << 2) | v17) | 0x20;
        v24 = a2->f0x53_8;
        *(ptr_u *)local_e98 = local_e68;
        *(uint128_u *)&local_e98[8] = 0;
        *(uint64_u *)&local_e98[24] = 0x1ffffffff;
        *(uint32_u *)&local_e98[32] = 0;
        *(uint8_t *)&local_e98[36] = 0;
        *(v256_u *)&local_e68[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_e68 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e68[32] = 0xffffffff00000000;
        *(uint8_t *)&local_8f8[16] = 1;
        *(uint32_u *)&local_438[368] = 0;
        *(uint16_u *)&local_e68[40] = 0xffff;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint8_t *)&local_f38[44] = v24;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
        if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
            memcpy(local_8d8, local_e08, 1296);
        } else {
            v25 = *(uint32_u *)&local_e08[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_e08;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v25 != 0) {
                if (v25 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v25;
                }
                memcpy(local_8b0, local_de0, (uint64_t)v25 << 2);
                *(uint32_u *)&local_8d8[36] = v25;
            }
            v26 = *(v256_u *)&local_de0[1056];
            v27 = *(v256_u *)&local_de0[1088];
            v28 = *(v256_u *)&local_de0[1024];
            *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_de0[1101];
            *(v256_u *)&local_8b0[1088] = v27;
            *(v256_u *)&local_8b0[1056] = v26;
            v29 = *(v256_u *)&local_de0[1144];
            v30 = *(v256_u *)&local_de0[1176];
            *(v256_u *)&local_8b0[1024] = v28;
            *(v256_u *)local_438 = v29;
            *(v256_u *)&local_438[32] = v30;
            v31 = *(v256_u *)&local_de0[1224];
            *(v256_u *)&local_438[64] = *(v256_u *)&local_de0[1208];
            *(v256_u *)&local_438[80] = v31;
        }
        v32 = *(uint32_u *)&local_e98[32];
        *(ptr_u *)local_8d8 = local_438;
        *(ptr_u *)local_8f8 = (void *)&g_1466e19b0;
        *(ptr_u *)&local_438[376] = local_e98;
        if (v32 == 3) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(local_e98)));
        }
        v33 = *(uint64_u *)local_e98;
        if (v33 == 0) {
            sub_144ec6720();
            v34 = *(uint16_u *)&local_e98[28];
            v35 = (uint32_t)v34 << 6;
            v36 = (struct s_140e15340_38 *)sub_144f97130(v35);
            if (v34 != 0 && v36 != NULL) {
                v37 = v36;
                do {
                    *(v256_u *)(((char *)((void *)v37)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v37 = v256(0, 0, 0, 0);
                    v37->f0x20_64 = 0xffffffff00000000;
                    v37->f0x28_16 = 0xffff;
                    v37 = ((struct s_1400dd220_37 *)(((char *)((void *)v37)) + 64));
                } while ((uint64_t)v37 != (uint64_t)v36 + v35);
            }
            *(ptr_u *)local_e98 = v36;
            sub_144ec6670();
            *(uint8_t *)&local_e98[36] = 1;
            v33 = *(uint64_u *)local_e98;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v33)), *(uint16_u *)&local_e98[28], 0);
        v38 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8d8));
        v38->f0x10_64 = (uint64_t)local_e98;
        *(uint32_u *)&local_2a8[568] = 256;
        v38->f0x1f_8 = (v38->f0x1f_8 & 0xfc) | 2;
        v39 = ((struct s_140007210_32 *)(*(ptr_u *)local_8d8));
        v39->f0x8_64 = sub_1452b3730(256);
        if ((uint8_t)sub_140fef080(((struct s_140fef080_0 *)(local_8f8)), ((struct s_140fef080_1 *)(local_f38))) != 0) {
            if (*(uint64_u *)&local_438[376] != (uint64_t)local_e98 || *(uint16_u *)&local_e98[30] == 0) {
                v40 = 0x3f800000;
            } else {
                v40 = *(uint32_u *)(*(uint64_u *)local_e98 + 44);
            }
            local_e28 = *(uint128_t *)v8;
            local_e18 = v10;
            sub_1406b76f0(local_e08, v40, &local_e18, &local_e28);
            v41 = *(uint128_t *)local_e08;
        } else {
            v41 = *(uint128_t *)v8;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v41;
        *(ptr_u *)local_8f8 = (void *)&g_1465b2370;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v42 = *(uint64_u *)&local_438[392];
        if ((uint64_t)local_2a8 != v42 && v42 != 0) {
            sub_144d9c130(v42);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_e98)));
        *(uint32_u *)&local_f78[4] = 0;
        v43 = *(uint64_u *)&local_f78[8];
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    return;
}

void sub_140e15a60(struct class_1466e1890 *a1, struct s_140e15a60_1 *a2, void *a3)
{
    void *v1, *v15, *v22, *v23, *v26, *v29, *v50, *v56;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v51, v57;
    float v9, v10, v11, v32;
    uint8_t v12, v13, v17, v28, v30;
    struct s_140e15a60_35 *v14;
    uint64_t v16, v18, v19, v24, v27, v41, v43, v48, v49, v52, v59, v60;
    struct s_140e15a60_37 *v20;
    uint32_t v21, v25, v33, v40, v54, v58;
    struct s_1453ab2d0_0 *v31;
    v256_t v34, v35, v36, v37, v38, v39;
    uint16_t v42;
    struct s_140e15a60_43 *v44, *v45;
    struct s_140e15a60_40 *v46;
    struct s_140e15a60_41 *v47;
    bool v53;
    struct s_140e15a60_34 *v55;
    uint64_t local_f98;
    uint64_t local_f90;
    uint8_t local_f88[16];
    uint8_t local_f78[48];
    uint8_t local_f48[146];
    uint8_t local_ea8[37];
    uint8_t local_e78[48];
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[40];
    uint8_t local_df0[1256];
    uint8_t local_908[17];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = ((char *)((void *)a1)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a3;
    *(uint128_t *)&local_f78[32] = v_sub16x8(v3, v2);
    v4 = v_shuffle32x4(v_fsub32x4(v3, v2), *(uint128_u *)&local_f78[32], 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
    if (!(v11 > 1e-6f)) {
        return;
    }
    if (!(*(float_u *)(a2->f0x20_64 + 104) >= 1e-6f)) {
        return;
    }
    *(uint128_u *)&local_f48[8] = 0;
    *(uint32_u *)&local_f48[44] = 0;
    *(uint8_t *)&local_f48[48] = 0;
    *(uint32_u *)&local_f48[36] = 0x41200000;
    *(uint64_u *)&local_f48[64] = 0;
    *(uint64_u *)&local_f48[72] = 0x8840021c4;
    sub_1453e9f50();
    sub_1453e9f50();
    local_f98 = (uint64_t)v1;
    *(ptr_u *)local_f48 = (void *)&g_1466e19c8;
    *(uint16_u *)&local_f48[144] = 0;
    v12 = a2->f0x50_8;
    *(uint64_u *)&local_f48[24] = a2->f0x8_64;
    *(uint128_t *)&local_f48[96] = *(uint128_t *)a3;
    *(uint128_t *)&local_f48[112] = *(uint128_t *)v1;
    *(uint32_u *)&local_f48[128] = *(uint32_u *)(a2->f0x20_64 + 104);
    v13 = a2->f0x52_8 << 4;
    *(uint64_u *)&local_f48[56] = a2->f0x10_64;
    *(uint8_t *)&local_f48[88] = v13 | (v12 << 2) | 0x20;
    *(uint32_u *)&local_f48[32] = 2;
    *(uint32_u *)&local_f48[40] = *(uint32_u *)(a1->f0x30_64 + 32);
    *(uint8_t *)&local_f48[44] = a2->f0x53_8;
    *(uint64_u *)&local_f48[80] = 0x80000;
    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_f90 = (uint64_t)a3;
    if (v14->f0x8_8 == 0) {
        sub_1455db994();
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint64_u *)v15 + 5032;
        v17 = *(uint8_t *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v18 = *(uint64_u *)v16;
        v19 = sub_14023cb90();
        if (v17 == 0) {
            sub_1455db994();
        }
    } else {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v18 = *(uint64_u *)v16;
        v19 = sub_14023cb90();
    }
    *(uint64_u *)v16 = v19;
    v20 = (struct s_140e15a60_37 *)a2->f0x18_64;
    *(uint128_t *)local_f88 = 0;
    *(uint64_u *)&local_f78[8] = 127;
    *(uint64_u *)local_f78 = 0xffffffff00000000;
    *(uint32_u *)&local_f78[16] = 0;
    *(uint32_u *)&local_f78[28] = 1000;
    if ((void *)v20 != local_f88) {
        *(uint32_u *)&local_f88[4] = 0;
        v21 = v20->f0x4_32;
        if (v21 != 0) {
            v22 = (void *)v20->f0x8_64;
            v23 = *(ptr_u *)&local_f88[8];
            v24 = (uint64_t)v21 << 3;
            if (*(uint32_u *)local_f88 < v21) {
                if (v23 != NULL) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
                *(uint64_u *)&local_f88[8] = 0;
                *(uint32_u *)local_f88 = 0;
                v23 = (void *)sub_144d9c140(8, v24);
                *(ptr_u *)&local_f88[8] = v23;
                if (v23 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)local_f88 = v21;
            }
            if (v21 != 2) {
                memcpy(v23, v22, v24);
            } else {
                *(uint128_u *)v23 = *(uint128_u *)v22;
            }
            *(uint32_u *)&local_f88[4] = v21;
        }
    }
    v25 = a1->f0x1b4_32;
    if (v25 != 0) {
        v26 = (void *)a1->f0x1b8_64;
        v27 = 0;
        v28 = 0;
        for (;;) {
            v29 = ((char *)(v26)) + v27;
            if (*(uint8_t *)(((char *)(v29)) + 9) != 1) {
                if ((v28 & 1) == 0) {
                    v28 = 0;
                } else {
                    v28 = *(uint8_t *)(((char *)(v29)) + 8);
                }
            } else {
                v30 = 1;
                if ((v28 & 1) == 0) {
                    v28 = *(uint8_t *)(((char *)(v29)) + 8);
                } else {
                    v28 = v30;
                }
            }
            v27 = v27 + 16;
            if ((uint64_t)v25 << 4 == v27) break;
        }
        if (v28 != 0) {
            v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 672)));
            if (v31 != NULL) {
                sub_140004b40(((struct s_140004b40_0 *)(local_f78)));
                sub_1453ab2d0(v31, 0, ((struct s_140003fc0_0 *)(local_f88)));
                sub_144d9dab0(((struct s_140004b40_0 *)(local_f78)));
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v16 = v18;
    *(ptr_u *)&local_f48[8] = local_f88;
    v32 = *(float_u *)(a2->f0x20_64 + 104);
    *(uint8_t *)&local_908[16] = 2;
    *(ptr_u *)local_ea8 = local_e78;
    *(uint128_u *)&local_ea8[8] = 0;
    *(uint64_u *)&local_ea8[24] = 0x1ffffffff;
    *(uint32_u *)&local_ea8[32] = 0;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    *(uint8_t *)&local_ea8[36] = 0;
    *(v256_u *)&local_e78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e78[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e78[40] = 0xffff;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e18)));
    if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
        memcpy(local_8e8, local_e18, 1296);
    } else {
        v33 = *(uint32_u *)&local_e18[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_e18;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v33 != 0) {
            if (v33 >= 257) {
                *(uint32_u *)&local_8e8[32] = v33;
            }
            memcpy(local_8c0, local_df0, (uint64_t)v33 << 2);
            *(uint32_u *)&local_8e8[36] = v33;
        }
        v34 = *(v256_u *)&local_df0[1056];
        v35 = *(v256_u *)&local_df0[1088];
        v36 = *(v256_u *)&local_df0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_df0[1101];
        *(v256_u *)&local_8c0[1088] = v35;
        *(v256_u *)&local_8c0[1056] = v34;
        v37 = *(v256_u *)&local_df0[1144];
        v38 = *(v256_u *)&local_df0[1176];
        *(v256_u *)&local_8c0[1024] = v36;
        *(v256_u *)local_448 = v37;
        *(v256_u *)&local_448[32] = v38;
        v39 = *(v256_u *)&local_df0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_df0[1208];
        *(v256_u *)&local_448[80] = v39;
    }
    v40 = *(uint32_u *)&local_ea8[32];
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)local_908 = (void *)&g_1466e19b0;
    *(ptr_u *)&local_448[376] = local_ea8;
    if (v40 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(local_ea8)));
    }
    v41 = *(uint64_u *)local_ea8;
    if (v41 == 0) {
        sub_144ec6720();
        v42 = *(uint16_u *)&local_ea8[28];
        v43 = (uint32_t)v42 << 6;
        v44 = (struct s_140e15a60_43 *)sub_144f97130(v43);
        if (v42 != 0 && v44 != NULL) {
            v45 = v44;
            do {
                *(v256_u *)(((char *)((void *)v45)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v45 = v256(0, 0, 0, 0);
                v45->f0x20_64 = 0xffffffff00000000;
                v45->f0x28_16 = 0xffff;
                v45 = ((struct s_1400dd220_37 *)(((char *)((void *)v45)) + 64));
            } while ((uint64_t)v45 != (uint64_t)v44 + v43);
        }
        *(ptr_u *)local_ea8 = v44;
        sub_144ec6670();
        *(uint8_t *)&local_ea8[36] = 1;
        v41 = *(uint64_u *)local_ea8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v41)), *(uint16_u *)&local_ea8[28], 0);
    v46 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8e8));
    v46->f0x10_64 = (uint64_t)local_ea8;
    *(uint32_u *)&local_2b8[568] = 256;
    v46->f0x1f_8 = (v46->f0x1f_8 & 0xfc) | 2;
    v47 = ((struct s_140007210_32 *)(*(ptr_u *)local_8e8));
    v47->f0x8_64 = sub_1452b3730(256);
    v48 = sub_140fef080(((struct s_140fef080_0 *)(local_908)), ((struct s_140fef080_1 *)(local_f48)));
    v49 = a2->f0x20_64 + 104;
    *(float_u *)v49 = f32_max_x86(*(float_u *)v49 + -0.011f, 0.01f);
    if (*(uint64_u *)&local_448[376] != (uint64_t)local_ea8) {
        v50 = (void *)local_f90;
        v51 = 0x3f800000;
    } else {
        v50 = (void *)local_f90;
        if (*(uint16_u *)&local_ea8[30] == 0) {
            v51 = 0x3f800000;
        } else {
            v51 = *(uint32_u *)(*(uint64_u *)local_ea8 + 44);
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v52);
    v53 = (uint8_t)v48 != 0;
    if (v53) {
        a1->f0x20c_32 = v52;
        v54 = v52;
    } else {
        v54 = a1->f0x20c_32;
    }
    if (as_f32((uint32_t)v51) > a1->f0x1c0_f32 && a2->f0x51_8 == 0) {
        v55 = (struct s_140e15a60_34 *)a1->f0x30_64;
        v56 = (void *)local_f98;
        if ((uint32_t)v52 - v54 >= v55->f0x14_32) {
            sub_1453e6220(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 448)), v51, v55->f0x8_32, v55->f0xc_32, 0);
        }
    } else {
        if (v53) {
            v51 = insert128(v51, as_u32(as_f32((uint32_t)v51) - v32 * 0.5f / v11), 0, 32);
        }
        sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 448)), v51);
        v56 = (void *)local_f98;
    }
    v57 = *(uint128_t *)v50;
    v58 = a1->f0x1c0_32;
    local_e38 = *(uint128_t *)v56;
    local_e28 = v57;
    sub_1406b76f0(local_e18, v58, &local_e28, &local_e38);
    *(uint128_t *)v56 = *(uint128_t *)local_e18;
    *(ptr_u *)local_908 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v59 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v59 && v59 != 0) {
        sub_144d9c130(v59);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_ea8)));
    *(uint32_u *)&local_f88[4] = 0;
    v60 = *(uint64_u *)&local_f88[8];
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    return;
}

void sub_140e16370(struct class_1466e18d0 *a1, struct s_1453ab2d0_2 *a2)
{
    struct s_140e16370_32 *v1;
    uint32_t v2;
    uint8_t v3, v7;
    void *v4, *v6, *v9;
    uint64_t v5;
    struct s_1453ab2d0_0 *v8;

    v1 = (struct s_140e16370_32 *)a1->f0x30_64;
    v2 = a1->f0x5c_32;
    v3 = v1->f0x12_8;
    if (v2 != 0) {
        v4 = (void *)a1->f0x60_64;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v4)) + v5;
            if (*(uint8_t *)(((char *)(v6)) + 9) != 1) {
                if ((v3 & 1) == 0) {
                    v3 = 0;
                } else {
                    v3 = *(uint8_t *)(((char *)(v6)) + 8);
                }
            } else {
                v7 = 1;
                if ((v3 & 1) == 0) {
                    v3 = *(uint8_t *)(((char *)(v6)) + 8);
                } else {
                    v3 = v7;
                }
            }
            v5 = v5 + 16;
            if ((uint64_t)v2 << 4 == v5) break;
        }
    }
    if (v3 != 0) {
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144ea4d00() + 200)));
        if (v8 != NULL) {
            v9 = ((char *)((void *)a2)) + 16;
            sub_140004b40(((struct s_140004b40_0 *)(v9)));
            sub_1453ab2d0(v8, 0, a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(v9))); return;
        }
    }
    return;
}
