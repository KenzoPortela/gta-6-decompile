#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/camera/camera_1406b7620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140bec4d0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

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

struct s_140e14ae0_16 *sub_140e14960(struct class_1466e1890 *a1, struct s_140e14960_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    struct s_140e14ae0_16 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a2->f0x28_64 + 16;
    *(uint128_t *)a4 = *(uint128_t *)v1;
    *(uint128_t *)a3 = *(uint128_t *)v1;
    v2 = (struct s_140e14ae0_16 *)sub_140e14ae0(a1, ((struct s_140e14ae0_1 *)(a2)), ((char *)((void *)a1)) + 520, ((char *)((void *)a1)) + 512, ((uint64_t)(((char *)((void *)a1)) + 516)));
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 480);
    v5 = a1->f0x200_32;
    v6 = a1->f0x208_32;
    v7 = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v3), v3, 0, 1, 2, 7);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v7));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    v12 = *(uint128_t *)a4;
    v13 = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v12), v12, 0, 1, 2, 7);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v9));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    v16 = *(uint128_t *)a3;
    v17 = a1->f0x204_32;
    v18 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 496), v16), v16, 0, 1, 2, 7);
    v19 = v_fround_rtz32x4(v_fmul32x4(v18, v9));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    return v2;
}

struct s_140e14ae0_16 *sub_140e14ae0(struct class_1466e1890 *a1, struct s_140e14ae0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v7, *v11, *v15, *v19, *v23;
    uint32_t v2, v10, v18;
    uint64_t v4, v5, v12, v13, v20, v21;
    float v6, v8, v9, v14, v16, v17, v22, v24, v25, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37,
        v38, v39, v40, v41;
    struct s_140e14ae0_16 *v26;
    uint128_t v33;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)a4 = 0;
    v2 = a1->f0x184_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x188_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = 0;
        v6 = 0.0f;
        do {
            v7 = ((char *)(v3)) + v5;
            v8 = *(float_u *)(((char *)(v7)) + 8);
            if (*(uint8_t *)(((char *)(v7)) + 12) != 0) {
                v8 = v8 + v6;
            }
            v9 = f32_fma(v8 - v6, *(float_u *)(((char *)(v7)) + 16), v6);
            v5 = v5 + 24;
            *(float_u *)a4 = v9;
            v6 = v9;
        } while (v4 != v5);
    }
    v10 = a1->f0x194_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x198_64;
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        v13 = 0;
        v14 = *(float_u *)v1;
        for (;;) {
            v15 = ((char *)(v11)) + v13;
            v16 = *(float_u *)(((char *)(v15)) + 8);
            if (*(uint8_t *)(((char *)(v15)) + 12) != 0) {
                v16 = v16 + v14;
            }
            v17 = f32_fma(v16 - v14, *(float_u *)(((char *)(v15)) + 16), v14);
            v14 = v17;
            v13 = v13 + 24;
            *(float_u *)v1 = v17;
            if (v12 == v13) break;
        }
    }
    v18 = a1->f0x1a4_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x1a8_64;
        v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
        v21 = 0;
        v22 = *(float_u *)a3;
        do {
            v23 = ((char *)(v19)) + v21;
            v24 = *(float_u *)(((char *)(v23)) + 8);
            if (*(uint8_t *)(((char *)(v23)) + 12) != 0) {
                v24 = v24 + v22;
            }
            v25 = f32_fma(v24 - v22, *(float_u *)(((char *)(v23)) + 16), v22);
            v21 = v21 + 24;
            *(float_u *)a3 = v25;
            v22 = v25;
        } while (v20 != v21);
    }
    sub_140e14d10(*(uint8_t *)(a1->f0x30_64 + 24), ((struct s_140051d40_34 *)(a2->f0x8_64)), a3, a4);
    v26 = (struct s_140e14ae0_16 *)a1->f0x30_64;
    if (v26->f0x24_8 != 0) {
        v27 = v26->f0x34_f32;
        v28 = v26->f0x30_f32;
        v29 = a2->f0x48_f32;
        v30 = v26->f0x2c_f32;
        v31 = a2->f0x4c_f32;
        v32 = v26->f0x28_f32;
        v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 - v27), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v28 - v29) & (uint128_t)as_u32((v29 - v28) / (v27 - v28)));
        v34 = v26->f0x38_f32;
        v35 = v26->f0x3c_f32;
        v36 = v30 - v32;
        if (v36 >= 1e-6f) {
            v37 = (v31 - v32) / v36;
            v38 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37))), v35 - v34, v34);
        } else {
            v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 <= v31), (uint128_t)as_u32(v35), (uint128_t)as_u32(v34)));
        }
        v39 = v38 * as_f32((uint32_t)v33);
        *(float_u *)a4 = *(float_u *)a4 - v39;
        v40 = *(float_u *)a3 - v39;
        *(float_u *)a3 = v40;
        v41 = v40;
    } else {
        v41 = *(float_u *)a3;
    }
    *(float_u *)a3 = f32_min_x86(v41, *(float_u *)a4 - v26->f0x1c_f32);
    return v26;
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
    uint128_t v1, v3, v4, v5, v6, v7, v8, v34, v35, v36, v37, v38;
    void *v2, *v26;
    struct s_140e14d70_33 *v9;
    uint64_t v10, v14, v22, v24, v30, v32, v39;
    uint8_t v11, v12;
    uint32_t v13, v21;
    v256_t v15, v16, v17, v18, v19, v20;
    uint16_t v23;
    struct s_140e14d70_38 *v25, *v27;
    struct s_140e14d70_35 *v28;
    struct s_140e14d70_36 *v29;
    struct class_1466e18f0 *v31;
    struct s_140e14d70_37 *v33;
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
            v14 = (uint64_t)v13 << 2;
            if (v13 >= 257) {
                *(uint32_u *)&local_8c8[32] = v13;
            }
            memcpy(local_8a0, local_dd0, v14);
            *(uint32_u *)&local_8c8[36] = v13;
        }
        v15 = *(v256_u *)&local_dd0[1056];
        v16 = *(v256_u *)&local_dd0[1088];
        v17 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8a0[1088] = v16;
        *(v256_u *)&local_8a0[1056] = v15;
        v18 = *(v256_u *)&local_dd0[1144];
        v19 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8a0[1024] = v17;
        *(v256_u *)local_428 = v18;
        *(v256_u *)&local_428[32] = v19;
        v20 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_428[80] = v20;
    }
    v21 = *(uint32_u *)&local_e88[32];
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)local_8e8 = (void *)&g_1466e19b0;
    *(ptr_u *)&local_428[376] = local_e88;
    if (v21 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(local_e88)));
    }
    v22 = *(uint64_u *)local_e88;
    if (v22 == 0) {
        sub_144ec6720();
        v23 = *(uint16_u *)&local_e88[28];
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_140e14d70_38 *)sub_144f97130(v24);
        if (v23 != 0 && v25 != NULL) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_140e14d70_38 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        *(ptr_u *)local_e88 = v25;
        sub_144ec6670();
        *(uint8_t *)&local_e88[36] = 1;
        v22 = *(uint64_u *)local_e88;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v22)), *(uint16_u *)&local_e88[28], 0);
    v28 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8c8));
    v28->f0x10_64 = (uint64_t)local_e88;
    *(uint32_u *)&local_298[568] = 256;
    v28->f0x1f_8 = (v28->f0x1f_8 & 0xfc) | 2;
    v29 = ((struct s_140007210_32 *)(*(ptr_u *)local_8c8));
    v29->f0x8_64 = sub_1452b3730(256);
    v30 = sub_140fef080(((struct s_140fef080_0 *)(local_8e8)), ((struct s_140fef080_1 *)(local_f28)));
    v31 = (struct class_1466e18f0 *)local_f40;
    v32 = a2->f0x20_64 + 104;
    *(float_u *)v32 = f32_max_x86(*(float_u *)v32 + -0.011f, 0.01f);
    v33 = (struct s_140e14d70_37 *)v31->f0x30_64;
    if (*(uint64_u *)&local_428[376] != (uint64_t)local_e88 || *(uint16_u *)&local_e88[30] == 0) {
        v34 = 0x3f800000;
    } else {
        v34 = *(uint32_u *)(*(uint64_u *)local_e88 + 44);
    }
    v35 = insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), v33->f0x10_f32)), 0, 32);
    if (((uint8_t)v30 | a2->f0x51_8) != 0) {
        v36 = 0;
    } else {
        v36 = v33->f0x4_32;
    }
    ((void (*)(FD_ANYARGS))sub_1453e6220)(((char *)((void *)v31)) + 184, v35, v36, v33->f0x8_32, 1,   &v37);
    v38 = *(uint128_t *)(((char *)((void *)v31)) + 16);
    local_e18 = *(uint128_t *)a3;
    local_e08 = v38;
    sub_1406b76f0(local_df8, v37, &local_e08, &local_e18);
    *(uint128_t *)v2 = *(uint128_t *)local_df8;
    *(ptr_u *)local_8e8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v39 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v39 && v39 != 0) {
        sub_144d9c130(v39);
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
    uint32_t v2, v19, v26, v34;
    uint8_t v3, v8, v18, v23, v24, v25;
    void *v4, *v7, *v9, *v20, *v21, *v39;
    uint64_t v5, v6, v22, v27, v35, v37, v45, v46;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v43, v44;
    struct s_140e15340_34 *v17;
    v256_t v28, v29, v30, v31, v32, v33;
    uint16_t v36;
    struct s_140e15340_38 *v38, *v40;
    struct s_140e15340_36 *v41;
    struct s_140e15340_37 *v42;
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
        v5 = (uint64_t)v2 << 4;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v4)) + v6;
            if (*(uint8_t *)(((char *)(v7)) + 9) != 1) {
                if ((v3 & 1) == 0) {
                    v3 = 0;
                } else {
                    v3 = *(uint8_t *)(((char *)(v7)) + 8);
                }
            } else {
                v8 = 1;
                if ((v3 & 1) == 0) {
                    v3 = *(uint8_t *)(((char *)(v7)) + 8);
                } else {
                    v3 = v8;
                }
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (v3 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a1)) + 32);
    } else {
        v9 = ((char *)((void *)a1)) + 32;
        v10 = *(uint128_t *)v9;
        v11 = *(uint128_t *)(a2->f0x0_64 + 112);
        *(uint128_t *)&local_f78[48] = v_sub16x8(v11, v10);
        v12 = v_shuffle32x4(v_fsub32x4(v11, v10), *(uint128_u *)&local_f78[48], 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 1e-12f)) {
            return;
        }
        if (!(*(float_u *)(a2->f0x20_64 + 104) >= 1e-6f)) {
            return;
        }
        v17 = (struct s_140e15340_34 *)a2->f0x18_64;
        *(uint128_t *)local_f78 = 0;
        *(uint64_u *)&local_f78[24] = 127;
        *(uint64_u *)&local_f78[16] = 0xffffffff00000000;
        *(uint32_u *)&local_f78[32] = 0;
        *(uint32_u *)&local_f78[44] = 1000;
        if ((void *)v17 == local_f78) {
            v18 = 0;
        } else {
            *(uint32_u *)&local_f78[4] = 0;
            v19 = v17->f0x4_32;
            if (v19 == 0) {
                v18 = 0;
            } else {
                v20 = (void *)v17->f0x8_64;
                v21 = *(ptr_u *)&local_f78[8];
                v22 = (uint64_t)v19 << 3;
                if (*(uint32_u *)local_f78 < v19) {
                    if (v21 != NULL) {
                        sub_144d9c130(((uint64_t)(v21)));
                    }
                    *(uint64_u *)&local_f78[8] = 0;
                    *(uint32_u *)local_f78 = 0;
                    v21 = (void *)sub_144d9c140(8, v22);
                    *(ptr_u *)&local_f78[8] = v21;
                    if (v21 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)local_f78 = v19;
                }
                if (v19 != 2) {
                    memcpy(v21, v20, v22);
                } else {
                    *(uint128_u *)v21 = *(uint128_u *)v20;
                }
                v23 = *(uint8_t *)&local_f38[88];
                *(uint32_u *)&local_f78[4] = v19;
                v18 = v23 & 0xc0;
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
        v24 = a2->f0x50_8;
        *(uint64_u *)&local_f38[56] = a2->f0x10_64;
        *(ptr_u *)&local_f38[8] = local_f78;
        *(uint64_u *)&local_f38[24] = a2->f0x8_64;
        *(uint128_t *)&local_f38[96] = v11;
        *(uint128_t *)&local_f38[112] = *(uint128_t *)v9;
        *(uint32_u *)&local_f38[128] = *(uint32_u *)(a2->f0x20_64 + 104);
        *(uint8_t *)&local_f38[88] = (a2->f0x52_8 << 4) | ((v24 << 2) | v18) | 0x20;
        v25 = a2->f0x53_8;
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
        *(uint8_t *)&local_f38[44] = v25;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
        if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
            memcpy(local_8d8, local_e08, 1296);
        } else {
            v26 = *(uint32_u *)&local_e08[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_e08;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v26 != 0) {
                v27 = (uint64_t)v26 << 2;
                if (v26 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v26;
                }
                memcpy(local_8b0, local_de0, v27);
                *(uint32_u *)&local_8d8[36] = v26;
            }
            v28 = *(v256_u *)&local_de0[1056];
            v29 = *(v256_u *)&local_de0[1088];
            v30 = *(v256_u *)&local_de0[1024];
            *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_de0[1101];
            *(v256_u *)&local_8b0[1088] = v29;
            *(v256_u *)&local_8b0[1056] = v28;
            v31 = *(v256_u *)&local_de0[1144];
            v32 = *(v256_u *)&local_de0[1176];
            *(v256_u *)&local_8b0[1024] = v30;
            *(v256_u *)local_438 = v31;
            *(v256_u *)&local_438[32] = v32;
            v33 = *(v256_u *)&local_de0[1224];
            *(v256_u *)&local_438[64] = *(v256_u *)&local_de0[1208];
            *(v256_u *)&local_438[80] = v33;
        }
        v34 = *(uint32_u *)&local_e98[32];
        *(ptr_u *)local_8d8 = local_438;
        *(ptr_u *)local_8f8 = (void *)&g_1466e19b0;
        *(ptr_u *)&local_438[376] = local_e98;
        if (v34 == 3) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(local_e98)));
        }
        v35 = *(uint64_u *)local_e98;
        if (v35 == 0) {
            sub_144ec6720();
            v36 = *(uint16_u *)&local_e98[28];
            v37 = (uint32_t)v36 << 6;
            v38 = (struct s_140e15340_38 *)sub_144f97130(v37);
            if (v36 != 0 && v38 != NULL) {
                v39 = ((char *)((void *)v38)) + v37;
                v40 = v38;
                do {
                    *(v256_u *)(((char *)((void *)v40)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v40 = v256(0, 0, 0, 0);
                    v40->f0x20_64 = 0xffffffff00000000;
                    v40->f0x28_16 = 0xffff;
                    v40 = ((struct s_1400dd220_37 *)(((char *)((void *)v40)) + 64));
                } while (v40 != v39);
            }
            *(ptr_u *)local_e98 = v38;
            sub_144ec6670();
            *(uint8_t *)&local_e98[36] = 1;
            v35 = *(uint64_u *)local_e98;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v35)), *(uint16_u *)&local_e98[28], 0);
        v41 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8d8));
        v41->f0x10_64 = (uint64_t)local_e98;
        *(uint32_u *)&local_2a8[568] = 256;
        v41->f0x1f_8 = (v41->f0x1f_8 & 0xfc) | 2;
        v42 = ((struct s_140007210_32 *)(*(ptr_u *)local_8d8));
        v42->f0x8_64 = sub_1452b3730(256);
        if ((uint8_t)sub_140fef080(((struct s_140fef080_0 *)(local_8f8)), ((struct s_140fef080_1 *)(local_f38))) != 0) {
            if (*(uint64_u *)&local_438[376] != (uint64_t)local_e98 || *(uint16_u *)&local_e98[30] == 0) {
                v43 = 0x3f800000;
            } else {
                v43 = *(uint32_u *)(*(uint64_u *)local_e98 + 44);
            }
            local_e28 = *(uint128_t *)v9;
            local_e18 = v11;
            sub_1406b76f0(local_e08, v43, &local_e18, &local_e28);
            v44 = *(uint128_t *)local_e08;
        } else {
            v44 = *(uint128_t *)v9;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v44;
        *(ptr_u *)local_8f8 = (void *)&g_1465b2370;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v45 = *(uint64_u *)&local_438[392];
        if ((uint64_t)local_2a8 != v45 && v45 != 0) {
            sub_144d9c130(v45);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_e98)));
        *(uint32_u *)&local_f78[4] = 0;
        v46 = *(uint64_u *)&local_f78[8];
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    return;
}

void sub_140e15a60(struct class_1466e1890 *a1, struct s_140e15a60_1 *a2, void *a3)
{
    void *v1, *v15, *v22, *v23, *v26, *v30, *v47, *v53, *v59;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v54, v60;
    float v9, v10, v11, v33;
    uint8_t v12, v13, v17, v29, v31;
    struct s_140e15a60_35 *v14;
    uint64_t v16, v18, v19, v24, v27, v28, v35, v43, v45, v51, v52, v55, v62, v63;
    struct s_140e15a60_37 *v20;
    uint32_t v21, v25, v34, v42, v57, v61;
    struct s_1453ab2d0_0 *v32;
    v256_t v36, v37, v38, v39, v40, v41;
    uint16_t v44;
    struct s_140e15a60_43 *v46, *v48;
    struct s_140e15a60_40 *v49;
    struct s_140e15a60_41 *v50;
    bool v56;
    struct s_140e15a60_34 *v58;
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
        v27 = (uint64_t)v25 << 4;
        v28 = 0;
        v29 = 0;
        for (;;) {
            v30 = ((char *)(v26)) + v28;
            if (*(uint8_t *)(((char *)(v30)) + 9) != 1) {
                if ((v29 & 1) == 0) {
                    v29 = 0;
                } else {
                    v29 = *(uint8_t *)(((char *)(v30)) + 8);
                }
            } else {
                v31 = 1;
                if ((v29 & 1) == 0) {
                    v29 = *(uint8_t *)(((char *)(v30)) + 8);
                } else {
                    v29 = v31;
                }
            }
            v28 = v28 + 16;
            if (v27 == v28) break;
        }
        if (v29 != 0) {
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 672)));
            if (v32 != NULL) {
                sub_140004b40(((struct s_140004b40_0 *)(local_f78)));
                sub_1453ab2d0(v32, 0, ((struct s_140003fc0_0 *)(local_f88)));
                sub_144d9dab0(((struct s_140004b40_0 *)(local_f78)));
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v16 = v18;
    *(ptr_u *)&local_f48[8] = local_f88;
    v33 = *(float_u *)(a2->f0x20_64 + 104);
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
        v34 = *(uint32_u *)&local_e18[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_e18;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v34 != 0) {
            v35 = (uint64_t)v34 << 2;
            if (v34 >= 257) {
                *(uint32_u *)&local_8e8[32] = v34;
            }
            memcpy(local_8c0, local_df0, v35);
            *(uint32_u *)&local_8e8[36] = v34;
        }
        v36 = *(v256_u *)&local_df0[1056];
        v37 = *(v256_u *)&local_df0[1088];
        v38 = *(v256_u *)&local_df0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_df0[1101];
        *(v256_u *)&local_8c0[1088] = v37;
        *(v256_u *)&local_8c0[1056] = v36;
        v39 = *(v256_u *)&local_df0[1144];
        v40 = *(v256_u *)&local_df0[1176];
        *(v256_u *)&local_8c0[1024] = v38;
        *(v256_u *)local_448 = v39;
        *(v256_u *)&local_448[32] = v40;
        v41 = *(v256_u *)&local_df0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_df0[1208];
        *(v256_u *)&local_448[80] = v41;
    }
    v42 = *(uint32_u *)&local_ea8[32];
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)local_908 = (void *)&g_1466e19b0;
    *(ptr_u *)&local_448[376] = local_ea8;
    if (v42 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(local_ea8)));
    }
    v43 = *(uint64_u *)local_ea8;
    if (v43 == 0) {
        sub_144ec6720();
        v44 = *(uint16_u *)&local_ea8[28];
        v45 = (uint32_t)v44 << 6;
        v46 = (struct s_140e15a60_43 *)sub_144f97130(v45);
        if (v44 != 0 && v46 != NULL) {
            v47 = ((char *)((void *)v46)) + v45;
            v48 = v46;
            do {
                *(v256_u *)(((char *)((void *)v48)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v48 = v256(0, 0, 0, 0);
                v48->f0x20_64 = 0xffffffff00000000;
                v48->f0x28_16 = 0xffff;
                v48 = ((struct s_1400dd220_37 *)(((char *)((void *)v48)) + 64));
            } while (v48 != v47);
        }
        *(ptr_u *)local_ea8 = v46;
        sub_144ec6670();
        *(uint8_t *)&local_ea8[36] = 1;
        v43 = *(uint64_u *)local_ea8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v43)), *(uint16_u *)&local_ea8[28], 0);
    v49 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8e8));
    v49->f0x10_64 = (uint64_t)local_ea8;
    *(uint32_u *)&local_2b8[568] = 256;
    v49->f0x1f_8 = (v49->f0x1f_8 & 0xfc) | 2;
    v50 = ((struct s_140007210_32 *)(*(ptr_u *)local_8e8));
    v50->f0x8_64 = sub_1452b3730(256);
    v51 = sub_140fef080(((struct s_140fef080_0 *)(local_908)), ((struct s_140fef080_1 *)(local_f48)));
    v52 = a2->f0x20_64 + 104;
    *(float_u *)v52 = f32_max_x86(*(float_u *)v52 + -0.011f, 0.01f);
    if (*(uint64_u *)&local_448[376] != (uint64_t)local_ea8) {
        v53 = (void *)local_f90;
        v54 = 0x3f800000;
    } else {
        v53 = (void *)local_f90;
        if (*(uint16_u *)&local_ea8[30] == 0) {
            v54 = 0x3f800000;
        } else {
            v54 = *(uint32_u *)(*(uint64_u *)local_ea8 + 44);
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v55);
    v56 = (uint8_t)v51 != 0;
    if (v56) {
        a1->f0x20c_32 = v55;
        v57 = v55;
    } else {
        v57 = a1->f0x20c_32;
    }
    if (as_f32((uint32_t)v54) > a1->f0x1c0_f32 && a2->f0x51_8 == 0) {
        v58 = (struct s_140e15a60_34 *)a1->f0x30_64;
        v59 = (void *)local_f98;
        if ((uint32_t)v55 - v57 >= v58->f0x14_32) {
            sub_1453e6220(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 448)), v54, v58->f0x8_32, v58->f0xc_32, 0);
        }
    } else {
        if (v56) {
            v54 = insert128(v54, as_u32(as_f32((uint32_t)v54) - v33 * 0.5f / v11), 0, 32);
        }
        sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 448)), v54);
        v59 = (void *)local_f98;
    }
    v60 = *(uint128_t *)v53;
    v61 = a1->f0x1c0_32;
    local_e38 = *(uint128_t *)v59;
    local_e28 = v60;
    sub_1406b76f0(local_e18, v61, &local_e28, &local_e38);
    *(uint128_t *)v59 = *(uint128_t *)local_e18;
    *(ptr_u *)local_908 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v62 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v62 && v62 != 0) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_ea8)));
    *(uint32_u *)&local_f88[4] = 0;
    v63 = *(uint64_u *)&local_f88[8];
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    return;
}

void sub_140e16370(struct class_1466e18d0 *a1, struct s_1453ab2d0_2 *a2)
{
    struct s_140e16370_32 *v1;
    uint32_t v2;
    uint8_t v3, v8;
    void *v4, *v7, *v10;
    uint64_t v5, v6;
    struct s_1453ab2d0_0 *v9;

    v1 = (struct s_140e16370_32 *)a1->f0x30_64;
    v2 = a1->f0x5c_32;
    v3 = v1->f0x12_8;
    if (v2 != 0) {
        v4 = (void *)a1->f0x60_64;
        v5 = (uint64_t)v2 << 4;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v4)) + v6;
            if (*(uint8_t *)(((char *)(v7)) + 9) != 1) {
                if ((v3 & 1) == 0) {
                    v3 = 0;
                } else {
                    v3 = *(uint8_t *)(((char *)(v7)) + 8);
                }
            } else {
                v8 = 1;
                if ((v3 & 1) == 0) {
                    v3 = *(uint8_t *)(((char *)(v7)) + 8);
                } else {
                    v3 = v8;
                }
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (v3 != 0) {
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144ea4d00() + 200)));
        if (v9 != NULL) {
            v10 = ((char *)((void *)a2)) + 16;
            sub_140004b40(((struct s_140004b40_0 *)(v10)));
            sub_1453ab2d0(v9, 0, a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(v10))); return;
        }
    }
    return;
}
