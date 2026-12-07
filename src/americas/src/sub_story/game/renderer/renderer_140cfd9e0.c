#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe140.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140cfd9e0(void)
{
    sub_140cfd9f0(); return;
}

void sub_140cfd9f0(void)
{
    uint128_t v1, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v54, v55, v56, v57;
    uint64_t v2, v13, v25, v46, v51, v52, v58;
    struct s_140cfd9f0_34 *v3;
    uint32_t v4, v7, v8, v45;
    struct s_140cfd9f0_36 *v5;
    uint16_t v6;
    float v9, v53;
    void *v12;
    bool v14;
    struct s_140cfd9f0_46 *v41;
    uint8_t v42, v43, v47;
    struct s_140cfd9f0_47 *v44;
    v256_t v48, v49, v50;
    struct s_140cfd9f0_44 *v59, *v60;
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
    v6 = *(uint16_u *)(v5->f0x8_64 + 56);
    v7 = (uint32_t)v6 >> ((v5->f0x12_8 >> 1) & 0xf);
    v8 = v7 + (v7 == 0);
    *(uint32_u *)&local_2f8[248] = v8;
    *(uint32_u *)&local_2f8[252] = v8;
    v9 = 1.0f / (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)&g_148fcfa40 + 56);
    *(float_u *)&local_2f8[20] = v9;
    *(float_u *)&local_2f8[16] = v9;
    v10 = *(uint32_u *)&g_148fcfb80;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_2f8[256] = insert128(v_fsub32x4(v1, v11), (uint64_t)v_fadd32x4(v11, v1), 64, 64);
    *(uint32_u *)&local_2f8[24] = *(uint32_u *)((void * (*)(FD_ANYARGS))sub_140cfe140)((uint8_t)v6);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (void *)*(uint64_t __seg_gs *)0x58;
    v13 = *(uint64_u *)v12 + 4824;
    v14 = ((uint8_t)*(uint32_u *)v13 & 6) == 0;
    v15 = v_shl32x4(v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
    v16 = v_select32x4(v15, (uint128_t)*(uint64_u *)&g_14ab49078, (uint128_t)*(uint64_u *)&g_14ab4a738);
    v17 = *(uint64_u *)&g_14ab4a744;
    *(uint32_u *)&local_2f8[28] = *(uint32_u *)(v14 ? (uint64_t)&g_14ab49094 : (uint64_t)&g_14ab4a754);
    *(uint32_u *)&local_2f8[60] = *(uint32_u *)(v14 ? (uint64_t)&g_14ab48e18 : (uint64_t)&g_14ab4a4d8);
    v18 = *(uint32_u *)(v14 ? (uint64_t)&g_14ab49070 : (uint64_t)&g_14ab4a730);
    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v14 ? (uint64_t)&g_14ab49074 : (uint64_t)&g_14ab4a734), (uint64_t)v16, 64, 64), v16, 0, 2, 5, 7));
    v20 = *(uint64_u *)&g_14ab49084;
    *(uint64_u *)&local_2f8[32] = v19;
    *(uint32_u *)&local_2f8[40] = (uint32_t)(v19 >> 64);
    v21 = v_select32x4(v15, v20, v17);
    *(uint32_u *)&local_2f8[44] = *(uint32_u *)(v14 ? (uint64_t)&g_14ab4908c : (uint64_t)&g_14ab4a74c);
    *(float_u *)&local_2f8[48] = f32_min_x86(*(float_u *)(v14 ? (uint64_t)&g_14ab49080 : (uint64_t)&g_14ab4a740), as_f32((uint32_t)v21) + -0.0001f);
    *(uint64_u *)&local_2f8[52] = v21;
    v22 = *(uint128_t *)&g_148fcfbd0;
    *(uint64_u *)&local_2f8[64] = v22;
    *(uint32_u *)&local_2f8[72] = (uint32_t)(v22 >> 64);
    sub_140668bb0(&local_198);
    v23 = local_198;
    *(uint64_u *)&local_2f8[80] = v23;
    *(uint32_u *)&local_2f8[88] = (uint32_t)(v23 >> 64);
    v24 = sub_140cfe120();
    v25 = *(int32_u *)&g_14a210d14;
    *(uint32_u *)&local_2f8[92] = v24;
    sub_144e6c030(local_1a8, &local_1b8, &local_1c8, local_1d8, g_14a94bbb0 + v25 * 1840);
    v26 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x3f800000), local_1c8), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x3f800000), local_1b8), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fmul32x4(v29, v29);
    v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = rsqrtps(v32);
    v34 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    sub_1451fccf0(local_108);
    v35 = *(uint128_t *)local_108;
    *(uint32_u *)&local_108[128] = 0;
    v36 = v_fmul32x4(v35, v35);
    v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = rsqrtps(v38);
    v40 = v_fmul32x4(v34, v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35));
    *(uint32_u *)&local_2f8[100] = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v41->f0x8_8;
        if (((*(uint8_t *)v13 & 6) | v42) != 0) {
            v43 = v42;
        } else {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v43 = v44->f0x8_8;
        }
        if (v43 == 0) {
            sub_1455db994();
        }
    }
    v45 = *(uint32_u *)v13;
    if (((uint8_t)v45 & 6) != 0) {
        v46 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v47 = *(uint32_u *)v13;
        } else {
            v47 = v45;
        }
        if ((v47 & 0x20) == 0) {
            v46 = 88;
        } else {
            v46 = 92;
        }
    }
    sub_145252bd0(local_108, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v46) * 1840, 0);
    v48 = *(v256_u *)&local_108[32];
    v49 = *(v256_u *)&local_108[64];
    v50 = *(v256_u *)&local_108[96];
    v51 = v14 ? (uint64_t)&g_14ab4a100 : (uint64_t)&g_14ab4b7c0;
    v52 = v14 ? (uint64_t)&g_14ab49098 : (uint64_t)&g_14ab4a758;
    *(v256_u *)&local_2f8[112] = *(v256_u *)local_108;
    *(v256_u *)&local_2f8[144] = v48;
    *(v256_u *)&local_2f8[176] = v49;
    *(v256_u *)&local_2f8[208] = v50;
    v53 = *(float_u *)&g_148fcfb80 / (float)*(int32_u *)&local_2f8[12];
    *(float_u *)&local_2f8[104] = v53;
    *(float_u *)&local_2f8[108] = v53;
    *(uint32_u *)&local_2f8[272] = *(uint32_u *)(v14 ? (uint64_t)&g_14ab4a0fc : (uint64_t)&g_14ab4b7bc);
    v54 = sub_140cfe130();
    *(float_u *)&local_2f8[276] = as_f32((uint32_t)v54) * *(float_u *)v51;
    v55 = (uint128_t)as_u32(1.0f / *(float_u *)v52);
    v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), 0x40c90fdb40490fdb);
    v57 = cosf(v56);
    *(uint64_u *)&local_2f8[240] = v_fmuladd32x4(v_shuffle32x4(v57, as_u128(cosf(v_shuffle32x4(v56, v56, 1, 1, 3, 3))), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_148fcfa5a - 1) < *(uint16_u *)&g_14a943ab8) {
        v59 = *(ptr_u *)v58;
        v59->f0x121a4_8 = 1;
        *(uint32_u *)local_188 = 0xffffffff;
        *(uint16_u *)&local_188[4] = 0xffff;
        sub_144dbce00(v59, 0, &g_148fcfa48, local_188, 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = *(ptr_u *)v58;
    v60->f0x121a4_8 = 1;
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
    sub_1452dd400(v60, local_148, local_188);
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
