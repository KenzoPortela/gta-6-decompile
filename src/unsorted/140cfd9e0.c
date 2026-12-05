#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cfd9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140019db0.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/1401a5220.h"
#include "unsorted/140229980.h"
#include "unsorted/140668840.h"
#include "unsorted/1407cc930.h"
#include "unsorted/140cfe140.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e6c030.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/145252bd0.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1455db8cc.h"

void sub_140cfd9e0(void)
{
    sub_140cfd9f0(); return;
}

void sub_140cfd9f0(void)
{
    uint128_t v1, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v50, v51, v52, v53;
    uint64_t v2, v12, v24, v44, v54;
    struct s_140cfd9f0_34 *v3;
    uint32_t v4, v6, v7, v43;
    struct s_140cfd9f0_36 *v5;
    float v8, v49;
    void *v11;
    bool v13;
    struct s_140cfd9f0_46 *v39;
    uint8_t v40, v41, v45;
    struct s_140cfd9f0_47 *v42;
    v256_t v46, v47, v48;
    struct s_140cfd9f0_44 *v55, *v56;
    uint8_t local_2f8[288];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_148[60];
    uint8_t local_108[132];

    v1 = *(uint128_t *)&g_148fcfbe0;
    *(uint64_u *)&local_2f8[32] = 0;
    *(uint32_u *)&local_2f8[40] = 0;
    *(uint64_u *)&local_2f8[48] = 0;
    *(uint64_u *)&local_2f8[280] = 0;
    v2 = *(uint64_u *)&g_148fcfb78;
    *(v256_u *)&local_2f8[200] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[216] = v256(0, 0, 0, 0);
    *(uint64_u *)local_2f8 = v2;
    *(uint32_u *)&local_2f8[8] = *(uint16_u *)(*(uint64_u *)&g_148fcfa98 + 56);
    v3 = *(ptr_u *)&g_148fcfa88;
    v4 = (uint32_t)*(uint16_u *)(v3->f0x8_64 + 56) >> ((v3->f0x12_8 >> 1) & 0xf);
    *(uint32_u *)&local_2f8[12] = v4 + (v4 == 0);
    v5 = *(ptr_u *)&g_148fcfaa0;
    v6 = (uint32_t)*(uint16_u *)(v5->f0x8_64 + 56) >> ((v5->f0x12_8 >> 1) & 0xf);
    v7 = v6 + (v6 == 0);
    *(uint32_u *)&local_2f8[248] = v7;
    *(uint32_u *)&local_2f8[252] = v7;
    v8 = 1.0f / (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)&g_148fcfa40 + 56);
    *(float_u *)&local_2f8[20] = v8;
    *(float_u *)&local_2f8[16] = v8;
    v9 = *(uint32_u *)&g_148fcfb80;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(uint128_t *)&local_2f8[256] = insert128(v_fsub32x4(v1, v10), (uint64_t)v_fadd32x4(v10, v1), 64, 64);
    *(uint32_u *)&local_2f8[24] = *(uint32_u *)sub_140cfe140();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (void *)*(uint64_t __seg_gs *)0x58;
    v12 = *(uint64_u *)v11 + 4824;
    v13 = ((uint8_t)*(uint32_u *)v12 & 6) == 0;
    v14 = v_shl32x4(v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
    v15 = v_select32x4(v14, (uint128_t)*(uint64_u *)&g_14ab49078, (uint128_t)*(uint64_u *)&g_14ab4a738);
    v16 = *(uint64_u *)&g_14ab4a744;
    *(uint32_u *)&local_2f8[28] = *(uint32_u *)(v13 ? (uint64_t)&g_14ab49094 : (uint64_t)&g_14ab4a754);
    *(uint32_u *)&local_2f8[60] = *(uint32_u *)(v13 ? (uint64_t)&g_14ab48e18 : (uint64_t)&g_14ab4a4d8);
    v17 = *(uint32_u *)(v13 ? (uint64_t)&g_14ab49070 : (uint64_t)&g_14ab4a730);
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v13 ? (uint64_t)&g_14ab49074 : (uint64_t)&g_14ab4a734), (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7));
    v19 = *(uint64_u *)&g_14ab49084;
    *(uint64_u *)&local_2f8[32] = v18;
    *(uint32_u *)&local_2f8[40] = (uint32_t)(v18 >> 64);
    v20 = v_select32x4(v14, v19, v16);
    *(uint32_u *)&local_2f8[44] = *(uint32_u *)(v13 ? (uint64_t)&g_14ab4908c : (uint64_t)&g_14ab4a74c);
    *(float_u *)&local_2f8[48] = f32_min_x86(*(float_u *)(v13 ? (uint64_t)&g_14ab49080 : (uint64_t)&g_14ab4a740), as_f32((uint32_t)v20) + -0.0001f);
    *(uint64_u *)&local_2f8[52] = v20;
    v21 = *(uint128_t *)&g_148fcfbd0;
    *(uint64_u *)&local_2f8[64] = v21;
    *(uint32_u *)&local_2f8[72] = (uint32_t)(v21 >> 64);
    sub_140668bb0(&local_198);
    v22 = local_198;
    *(uint64_u *)&local_2f8[80] = v22;
    *(uint32_u *)&local_2f8[88] = (uint32_t)(v22 >> 64);
    v23 = sub_140cfe120();
    v24 = *(int32_u *)&g_14a210d14;
    *(uint32_u *)&local_2f8[92] = v23;
    sub_144e6c030(local_1a8, &local_1b8, &local_1c8, local_1d8, g_14a94bbb0 + v24 * 1840);
    v25 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x3f800000), local_1c8), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x3f800000), local_1b8), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmul32x4(v28, v28);
    v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = rsqrtps(v31);
    sub_1451fccf0(local_108);
    v33 = *(uint128_t *)local_108;
    *(uint32_u *)&local_108[128] = 0;
    v34 = v_fmul32x4(v33, v33);
    v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33));
    *(uint32_u *)&local_2f8[100] = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v40 = v39->f0x8_8;
        if (((*(uint8_t *)v12 & 6) | v40) != 0) {
            v41 = v40;
        } else {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v42->f0x8_8;
        }
        if (v41 == 0) {
            sub_1455db994();
        }
    }
    v43 = *(uint32_u *)v12;
    if (((uint8_t)v43 & 6) != 0) {
        v44 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v45 = *(uint32_u *)v12;
        } else {
            v45 = v43;
        }
        if ((v45 & 0x20) == 0) {
            v44 = 88;
        } else {
            v44 = 92;
        }
    }
    sub_145252bd0(local_108, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v44) * 1840, 0);
    v46 = *(v256_u *)&local_108[32];
    v47 = *(v256_u *)&local_108[64];
    v48 = *(v256_u *)&local_108[96];
    *(v256_u *)&local_2f8[112] = *(v256_u *)local_108;
    *(v256_u *)&local_2f8[144] = v46;
    *(v256_u *)&local_2f8[176] = v47;
    *(v256_u *)&local_2f8[208] = v48;
    v49 = *(float_u *)&g_148fcfb80 / (float)*(int32_u *)&local_2f8[12];
    *(float_u *)&local_2f8[104] = v49;
    *(float_u *)&local_2f8[108] = v49;
    *(uint32_u *)&local_2f8[272] = *(uint32_u *)(v13 ? (uint64_t)&g_14ab4a0fc : (uint64_t)&g_14ab4b7bc);
    v50 = sub_140cfe130();
    *(float_u *)&local_2f8[276] = as_f32((uint32_t)v50) * *(float_u *)(v13 ? (uint64_t)&g_14ab4a100 : (uint64_t)&g_14ab4b7c0);
    v51 = (uint128_t)as_u32(1.0f / *(float_u *)(v13 ? (uint64_t)&g_14ab49098 : (uint64_t)&g_14ab4a758));
    v52 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), 0x40c90fdb40490fdb);
    v53 = cosf(v52);
    *(uint64_u *)&local_2f8[240] = v_fmuladd32x4(v_shuffle32x4(v53, as_u128(cosf(v_shuffle32x4(v52, v52, 1, 1, 3, 3))), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_148fcfa5a - 1) < *(uint16_u *)&g_14a943ab8) {
        v55 = *(ptr_u *)v54;
        v55->f0x121a4_8 = 1;
        *(uint32_u *)local_188 = 0xffffffff;
        *(uint16_u *)&local_188[4] = 0xffff;
        sub_144dbce00(v55, 0, &g_148fcfa48, local_188, 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = *(ptr_u *)v54;
    v56->f0x121a4_8 = 1;
    *(uint32_u *)local_188 = 1;
    *(ptr_u *)&local_188[8] = local_2f8;
    *(uint64_u *)&local_188[16] = 288;
    *(uint32_u *)local_148 = 0;
    *(ptr_u *)&local_148[8] = (void *)&g_148fcfa48;
    *(uint64_u *)&local_148[16] = 0;
    *(uint128_u *)&local_148[32] = 0;
    *(uint128_u *)&local_148[44] = 0;
    *(uint64_u *)&local_188[24] = 0;
    *(uint64_u *)&local_148[24] = 0xffffffffffffffff;
    sub_1452dd400(v56, local_148, local_188);
    return;
}

float sub_140cfe120(void)
{
    return *(float_u *)&g_148617e90;
}

float sub_140cfe130(void)
{
    return *(float_u *)&g_1469476a8;
}
