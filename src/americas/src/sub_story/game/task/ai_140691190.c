#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/task/ai_1406910d0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d4570.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/network/network_141648a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/scene/scene_1450467e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/task/ai_145369370.h"

void sub_140691190(struct s_140691190_0 *a1, void *a2)
{
    int32_t v1, v16, v17, v32;
    struct s_140691190_32 *v2;
    struct s_140691190_33 *v3;
    struct s_140691190_34 *v4;
    struct s_140691190_35 *v5;
    uint128_t v6, v8, v10, v15, v18, v19, v20, v26, v27, v31;
    void *v7, *v11, *v23, *v25;
    float v9, v12, v21, v22;
    struct s_140691190_37 *v13;
    struct s_144e409c0_0 *v14;
    v256_t v24, v28;
    uint8_t v29;
    struct s_140691190_38 *v30;
    uint64_t v33;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_3d8[16];
    uint8_t local_3c8[73];
    uint64_t local_378;
    uint8_t local_368[20];
    uint8_t local_348[64];
    uint8_t local_308[64];
    uint8_t local_2c8[64];
    uint8_t local_288[16];
    uint8_t local_278[512];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140691190_32 *)sub_1450572a0(v1);
    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v3 = (struct s_140691190_33 *)sub_1406915b0(*(uint32_u *)a2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140691190_34 *)sub_14006e7f0(v1, 0xd95d39a4);
    if (__builtin_expect(!!(((v2 == NULL) | (v4 == NULL)) != 0), 1)) {
        return;
    }
    if (v2->f0xc4_32 == 0) {
        return;
    }
    v5 = (struct s_140691190_35 *)v2->f0xc8_64;
    if ((uint8_t)sub_140691630(v4) == 0) {
        return;
    }
    if ((uint8_t)sub_1406916a0(v5->f0x4_32) != 0) {
        return;
    }
    *(ptr_u *)&local_288[8] = local_278;
    *(uint64_u *)local_288 = 64;
    sub_1406910d0(v4, local_288);
    v6 = sub_140691930(*(uint64_u *)(v4->f0x10_64 + 8), *(uint64_u *)*(uint64_u *)&local_288[8]);
    if (v3->f0x0_32 != 0) {
        v7 = (void *)a1 + 112;
        local_3e8 = *(uint128_t *)v7;
        sub_144dc3790(&local_3e8, local_3d8);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_3d8, 0,   &v8);
        v9 = v3->f0x4_f32;
        if (!(as_f32((uint32_t)v8) > v9 * v9)) {
            if (*(uint32_u *)&local_288[4] == 0) {
                v10 = 0;
            } else {
                v11 = *(ptr_u *)&local_288[8];
                v12 = 0.0f;
                v10 = 0;
                do {
                    if ((uint8_t)sub_1406916b0(*(uint64_u *)(v4->f0x10_64 + 8), *(uint32_u *)*(uint64_u *)*(uint64_u *)v11) == 0) goto continue_b14;
                    v13 = *(ptr_u *)v11;
                    if (v13->f0x10_f32 > v12) {
                        sub_140691770(*(uint64_u *)(v4->f0x10_64 + 8), local_3c8, *(uint32_u *)v13->f0x0_64);
                        v12 = *(float_u *)(*(uint64_u *)v11 + 16);
                        v10 = *(uint128_t *)local_3c8;
                    }
                continue_b14:
                    v11 = v11 + 8;
                } while ((uint64_t)v11 != ((uint64_t)*(uint32_u *)&local_288[4] << 3) + *(uint64_u *)&local_288[8]);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
                v14 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v16 = v3->f0x8_32;
                    v17 = v3->f0xc_32;
                    sub_144e409c0(v14, local_3c8);
                    v18 = *(uint128_t *)local_3c8;
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                    v22 = as_f32(rsqrtss(as_u32(v21)));
                    v15 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32), v16, v17);
                }
                v23 = (void *)a1 + 64;
                v24 = *(v256_u *)v23;
                v25 = (void *)a1 + 80;
                *(v256_u *)&local_2c8[16] = *(v256_u *)v25;
                *(v256_u *)local_2c8 = v24;
                v26 = *(uint128_t *)v7;
                v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
                v28 = *(v256_u *)v23;
                *(v256_u *)&local_308[16] = *(v256_u *)v25;
                *(v256_u *)local_308 = v28;
                *(uint128_t *)&local_308[48] = v10;
                *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_348 = v256(0, 0, 0, 0);
                sub_14095b370(local_348, local_2c8, local_308);
                v29 = a1->f0x30_8;
                v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
                v31 = *(uint128_t *)&local_348[48];
                v32 = (uint32_t)(((uint64_t)a1 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_3c8 = (((uint32_t)v29 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_3c8[4] = 0;
                *(uint64_u *)&local_3c8[8] = 0;
                *(uint64_u *)&local_3c8[16] = 68;
                *(uint32_u *)&local_3c8[24] = v3->f0x0_32;
                *(ptr_u *)&local_3c8[32] = a1;
                *(uint32_u *)&local_3c8[40] = 0xffffffff;
                *(uint128_t *)&local_3c8[48] = v31;
                *(uint32_u *)&local_3c8[64] = v15;
                *(uint32_u *)&local_3c8[68] = v6;
                *(uint8_t *)&local_3c8[72] = 0;
                ((void (*)(FD_ANYARGS))sub_140691870)(local_3c8, __noarg, __noarg);
                local_3f8 = *(uint128_t *)v7;
                local_378 = (uint64_t)a1;
                sub_144dc3790(&local_3f8, local_368);
                *(uint32_u *)&local_368[16] = *(uint32_u *)&g_149e494cc;
                sub_140691ab0(&local_378);
            }
        }
    }
    *(uint32_u *)&local_288[4] = 0;
    v33 = *(uint64_u *)&local_288[8];
    if (__builtin_expect(!!((uint64_t)local_278 != v33 && v33 != 0), 1)) {
        sub_144d9c130(v33);
    }
    return;
}

uint64_t sub_1406915b0(uint32_t a1)
{
    return sub_1406915c0(a1);
}

uint64_t sub_1406915c0(uint32_t a1)
{
    int16_t v1;
    struct s_1406915c0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d4e0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d4d8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1406915c0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

int8_t sub_140691630(struct s_140691630_0 *a1)
{
    uint64_t v1;
    uint8_t local_48[48];

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_140178040(local_48, &g_14a020cb0, v1 & 0xfffffffffffffff0, 0);
    return sub_14502f1a0((void *)a1 + 24, &g_149e48a30, local_48, 1);
}

int8_t sub_1406916a0(float a1)
{
    return 0.0f >= a1;
}

int8_t sub_1406916b0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;
    uint8_t local_38[48];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0;
    *(uint128_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[40] = 0;
    sub_140178040(local_38, &g_14a020cb0, a1 & 0xfffffffffffffff0, a2);
    v1 = *(uint8_t *)sub_14502f880(&g_149e48a30, local_38);
    return v1;
}

void sub_140691710(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)(a2 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(a2 + 64)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(a2 + 80)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(a2 + 96)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    return;
}

void sub_140691770(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint8_t local_c8[24];
    uint8_t local_a8[64];
    uint8_t local_68[48];

    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_140178040(local_68, &g_14a020cb0, a1 & 0xfffffffffffffff0, a3);
    v1 = sub_140252dd0(&g_149e482a8, local_68);
    sub_1450467e0(*(uint64_u *)&local_68[32], local_a8);
    v2 = *(uint32_u *)v1;
    sub_14018fb70(local_a8, local_c8, *(uint64_u *)sub_14502fdc0(local_68), v2);
    if (*(uint64_u *)&local_c8[8] == 0 || *(uint64_u *)&local_c8[16] == 0) {
        v3 = 0;
    } else {
        sub_14053fbe0(local_c8, local_a8);
        v4 = *(uint128_t *)&local_a8[48];
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    }
    *(uint128_t *)a2 = v3;
    return;
}

void sub_140691870(struct s_140691870_0 *a1)
{
    uint64_t v1;
    struct s_140691870_32 *v2;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_140691870_32 *)sub_140058310(local_38, v1, &local_49, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        local_48 = *(uint128_t *)((void *)a1 + 48);
        sub_140d507d0(v2, &local_48);
        sub_144e90390(v2, 0xf997622b, a1->f0x40_32);
        sub_144e90390(v2, 0x431375e1, a1->f0x44_32);
        v2->f0x38a_8 = 0;
        if (__builtin_expect(!!(local_49 == 1), 0)) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

uint128_t sub_140691930(uint64_t a1, struct s_140691930_1 *a2)
{
    uint32_t v1;
    float v2, v3, v4, v5, v7;
    uint128_t v6;
    uint8_t local_58[48];

    v1 = *(uint32_u *)a2->f0x0_64;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_140178040(local_58, &g_14a020cb0, a1 & 0xfffffffffffffff0, v1);
    v2 = *(float_u *)sub_144fb42c0(&g_149e48a50, local_58);
    v3 = *(float_u *)sub_144fb42c0(&g_149e48a48, local_58);
    v4 = a2->f0x10_f32;
    v5 = v2 - v3;
    if (!(v5 >= 1e-6f)) {
        v6 = (uint128_t)(uint32_t)-(int32_t)(v2 <= v4) & 0x3f800000;
    } else {
        v7 = (v4 - v3) / v5;
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
    }
    return v6;
}

uint64_t sub_140691a00(struct s_140691a00_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_140691a00_33 *v4;
    struct s_140691a00_34 *v5;
    struct s_140691a00_35 *v6;
    uint8_t local_38[48];

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0;
    *(uint128_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[40] = 0;
    sub_140178040(local_38, &g_14a020cb0, v1 & 0xfffffffffffffff0, a2);
    v2 = a1->f0x30_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint32_u *)*(uint64_u *)*(uint64_u *)&local_38[40];
    v4 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(v3 % v2) << 3));
    for (; v4 != NULL; v4 = v4->f0x18_64) {
        if (v3 != v4->f0x0_32) continue;
        v5 = *(ptr_u *)&local_38[32];
        v6 = (struct s_140691a00_35 *)sub_141449a40(v5->f0x13c_32, v5->f0x140_64, v4->f0x10_32);
        if (v6 == NULL) break;
        return sub_140b961e0(v6->f0x17fc_32);
    }
    return 0;
}

void sub_140691ab0(struct s_140691ab0_0 *a1)
{
    uint64_t v1, v2, v12;
    struct s_140691ab0_32 *v3;
    uint128_t v4, v5, v6, v11, v13;
    float v7, v8;
    uint32_t v9, v10, v15;
    uint8_t v14;
    uint128_t local_198;
    uint8_t local_188[112];
    uint8_t local_118[109];
    uint8_t local_a8[112];

    if (__builtin_expect(!!(*(uint8_t *)&g_14ab83a0d != 0), 1)) {
        return;
    }
    if ((*(uint8_t *)&g_14ab83a0e & 1) != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab4e7c0;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v2;
    if ((float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f > *(float_u *)&g_149e494d0) {
        return;
    }
    v3 = (struct s_140691ab0_32 *)a1->f0x0_64;
    sub_144e40a00(sub_144db7a10(v3->f0x9c_32), &local_198);
    v4 = local_198;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))) > *(float_u *)&g_149e494c8)) {
        if ((uint8_t)sub_140691fa0(v3, *(uint32_u *)&g_149e494c0, *(uint32_u *)&g_149e494c4) != 0) {
            v9 = *(uint32_u *)&g_149587500;
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)&local_a8[20] = 256;
            *(uint64_u *)&local_a8[88] = 0;
            *(uint64_u *)&local_188[32] = 0;
            *(uint64_u *)&local_188[40] = 0x3f800000;
            *(uint128_t *)&local_188[48] = 0;
            *(uint64_u *)&local_188[64] = 0;
            *(uint8_t *)&local_188[72] = 255;
            *(uint32_u *)&local_188[76] = 0;
            *(uint8_t *)&local_188[80] = 0;
            *(uint128_u *)&local_188[88] = 0;
            v10 = a1->f0x20_32;
            *(uint64_u *)&local_188[104] = 0;
            v11 = *(uint128_t *)((void *)a1 + 16);
            *(uint8_t *)local_a8 = 1;
            *(uint128_t *)&local_a8[96] = v11;
            *(uint32_u *)&local_a8[16] = v10;
            *(uint32_u *)&local_a8[32] = v9;
            *(uint32_u *)&local_a8[36] = 0xffffffff;
            *(uint64_u *)&local_a8[24] = 0xffffffff40200000;
            *(ptr_u *)&local_a8[40] = local_188;
            *(uint32_u *)&local_a8[48] = 1;
            *(uint32_u *)&local_a8[80] = 0;
            *(uint128_t *)&local_a8[64] = 0;
            if ((uint8_t)sub_1400032b0(local_a8) != 0) {
                v12 = *(uint64_u *)&local_188[48];
                v13 = *(uint128_t *)local_188;
                v14 = *(uint8_t *)&local_188[72];
                *(uint64_u *)&local_118[16] = 0;
                *(uint64_u *)&local_118[24] = 0x3f800000;
                *(uint64_u *)&local_118[32] = 0x3f80000000000000;
                *(uint64_u *)&local_118[40] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_118[64] = v12;
                *(uint64_u *)&local_118[100] = 0x3eb33333ffffffff;
                v15 = *(uint32_u *)&local_188[76];
                *(uint128_t *)local_118 = v13;
                *(uint32_u *)&local_118[96] = v15;
                *(uint8_t *)&local_118[108] = v14 == 14;
                *(uint128_t *)&local_118[48] = v13;
                sub_141bf9ed0(local_118);
            }
        }
    }
    return;
}

void sub_140691ce0(struct s_140691ce0_0 *a1)
{
    struct s_140691ce0_32 *v1;
    struct s_140691ce0_33 *v2;
    uint64_t v3, v9, v10, v20, v23;
    uint8_t v4, v5, v8;
    struct s_140691ce0_34 *v6;
    struct s_140691ce0_35 *v7, *v11;
    struct s_140691ce0_36 *v12;
    struct s_140691ce0_37 *v13;
    struct s_140691ce0_38 *v14;
    struct s_140691ce0_39 *v15;
    uint32_t v16, v21, v25, v26;
    struct s_140691ce0_40 *v17;
    uint128_t v18, v19;
    struct s_1410d4570_0 *v22;
    struct s_140691ce0_41 *v24;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint8_t local_1c8[386];

    sub_141181e20(local_1c8);
    v1 = (struct s_140691ce0_32 *)a1->f0x10_64;
    *(ptr_u *)&local_1c8[64] = v1;
    *(uint32_u *)&local_1c8[88] = a1->f0x2c_32;
    v2 = *(ptr_u *)&g_14a9b33c0;
    *(uint128_t *)local_1c8 = *(uint128_t *)a1;
    *(uint32_u *)&local_1c8[92] = 4;
    *(uint64_u *)&local_1c8[104] = v2->f0x28_64;
    *(uint32_u *)&local_1c8[116] = a1->f0x30_32;
    *(uint32_u *)&local_1c8[120] = 0;
    *(uint64_u *)&local_1c8[208] = a1->f0x20_64;
    *(uint32_u *)&local_1c8[216] = a1->f0x28_32;
    *(uint32_u *)&local_1c8[148] = 25;
    v3 = a1->f0x18_64;
    *(uint64_u *)&local_1c8[224] = v3;
    v4 = a1->f0x34_8;
    *(uint8_t *)&local_1c8[385] = (*(uint8_t *)&local_1c8[385] & 0xfd) | ((v4 >> 2) & 2);
    v5 = ((v4 >> 1) & 8) | ((v4 & 7) | (*(uint8_t *)&local_1c8[384] & 0xf0));
    *(uint8_t *)&local_1c8[384] = v5;
    if (__builtin_expect(!!(v1 != NULL && v3 == 0), 0)) {
        v6 = (struct s_140691ce0_34 *)sub_1451e6790(v1->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_140691ce0_35 *)sub_14146d7d0(v6->f0x10_64);
            if (v7 != NULL) {
                v8 = v7->f0x30_8;
                if (v8 != 3) {
                    if (v8 == 2) {
                        v9 = sub_144eb3750(v7->f0x9c_32);
                        *(uint64_u *)&local_1c8[224] = v9;
                        if (v9 == 0) {
                            v10 = sub_144eb3780(v7->f0x9c_32);
                            if (v10 != 0) {
                                v11 = (struct s_140691ce0_35 *)sub_14503f300(v10 + 64, 0);
                                *(ptr_u *)&local_1c8[224] = v11;
                            }
                        }
                    }
                } else {
                    *(ptr_u *)&local_1c8[224] = v7;
                }
            }
        }
    }
    v12 = (struct s_140691ce0_36 *)sub_141181fe0(local_1c8);
    if (v12 == NULL) {
        sub_141181db0(*(uint32_u *)&local_1c8[28]);
        return;
    }
    v13 = (struct s_140691ce0_37 *)sub_14525a3b0(a1->f0x10_64);
    if (v13 != NULL) {
        v14 = (struct s_140691ce0_38 *)sub_1453693a0(v13->f0x8_32);
        if (v14 != NULL) {
            v15 = (struct s_140691ce0_39 *)sub_141648d30(v14->f0x8_32);
            if (v15 != NULL && v15->f0x0_32 != 0) {
                v12->f0xd4_32 = v15->f0x10_32;
            }
        }
    }
    if ((v12->f0x240_8 & 1) != 0) {
        sub_141181db0(*(uint32_u *)&local_1c8[28]);
        return;
    }
    v16 = v12->f0x90_32;
    v17 = (struct s_140691ce0_40 *)sub_144de7c70(v16);
    if (v17 == NULL || v17->f0x30_8 != 2) {
        sub_141181db0(*(uint32_u *)&local_1c8[28]);
        return;
    }
    v18 = v12->f0xd0_32;
    v19 = *(uint128_t *)((void *)v12 + 32);
    v20 = v12->f0x238_64;
    sub_145108360(v16, &local_1dc);
    v21 = local_1dc;
    if ((v21 & 0x3e0000) != 0x40000) {
        v22 = NULL;
    } else {
        v23 = (uint64_t)v21 & 0x1ffff;
        if (v23 == 0x1ffff) {
            v22 = NULL;
        } else {
            v24 = *(ptr_u *)&g_14abbe7d0;
            if (v24 == NULL) {
                v22 = NULL;
            } else {
                v25 = v24->f0x30_32;
                v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                v22 = (struct s_1410d4570_0 *)((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0);
            }
        }
    }
    local_1d8 = v19;
    sub_1410d4570(v22, v20, &local_1d8, v18, 1);
    sub_141181db0(*(uint32_u *)&local_1c8[28]);
    return;
}

int8_t sub_140691fa0(void *a1, uint32_t a2, float a3)
{
    struct s_140691fa0_32 *v1;
    struct s_140691fa0_33 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v28, v29, v30, v32, v33, v34;
    uint64_t v6, v11, v15, v19, v23, v27, v31, v35;

    v1 = *(ptr_u *)&g_149e494a0;
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1->f0x0_32;
    if (v3 != 0x1ffff) {
        v4 = v3 & 0x1ffff;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v4 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    if (v6 == (uint64_t)a1 && v1->f0xc_8 == 0) {
        if (v1->f0x8_f32 >= a3 && v1->f0x4_32 + a2 > v7) {
            v1->f0xc_8 = 1;
            return 1;
        }
    }
    v8 = v1->f0x10_32;
    if (v8 != 0x1ffff) {
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v2->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v9 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v11 = 0;
    }
    if (v11 == (uint64_t)a1 && v1->f0x1c_8 == 0) {
        if (v1->f0x18_f32 >= a3 && v1->f0x14_32 + a2 > v7) {
            v1 = (void *)v1 + 16;
            v1->f0xc_8 = 1;
            return 1;
        }
    }
    v12 = v1->f0x20_32;
    if (v12 != 0x1ffff) {
        v13 = v12 & 0x1ffff;
        v14 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v2->f0x30_32) != 0) {
            v15 = 0;
        } else if ((v14 & 0x7fe0000) != (v12 & 0xfffe0000)) {
            v15 = 0;
        } else {
            v15 = v13 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v15 = 0;
    }
    if (v15 == (uint64_t)a1 && v1->f0x2c_8 == 0) {
        if (v1->f0x28_f32 >= a3 && v1->f0x24_32 + a2 > v7) {
            v1 = (void *)v1 + 32;
            v1->f0xc_8 = 1;
            return 1;
        }
    }
    v16 = v1->f0x30_32;
    if (v16 != 0x1ffff) {
        v17 = v16 & 0x1ffff;
        v18 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v2->f0x30_32) != 0) {
            v19 = 0;
        } else if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v19 = 0;
        } else {
            v19 = v17 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v19 = 0;
    }
    if (v19 == (uint64_t)a1 && v1->f0x3c_8 == 0) {
        if (v1->f0x38_f32 >= a3 && v1->f0x34_32 + a2 > v7) {
            v1 = (void *)v1 + 48;
            v1->f0xc_8 = 1;
            return 1;
        }
    }
    v20 = v1->f0x40_32;
    if (v20 != 0x1ffff) {
        v21 = v20 & 0x1ffff;
        v22 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v2->f0x30_32) != 0) {
            v23 = 0;
        } else if ((v22 & 0x7fe0000) != (v20 & 0xfffe0000)) {
            v23 = 0;
        } else {
            v23 = v21 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v23 = 0;
    }
    if (v23 == (uint64_t)a1 && v1->f0x4c_8 == 0) {
        if (v1->f0x48_f32 >= a3 && v1->f0x44_32 + a2 > v7) {
            v1 = (void *)v1 + 64;
            v1->f0xc_8 = 1;
            return 1;
        }
    }
    v24 = v1->f0x50_32;
    if (v24 != 0x1ffff) {
        v25 = v24 & 0x1ffff;
        v26 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v2->f0x30_32) != 0) {
            v27 = 0;
        } else if ((v26 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v27 = 0;
        } else {
            v27 = v25 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v27 = 0;
    }
    if (v27 == (uint64_t)a1 && v1->f0x5c_8 == 0) {
        if (v1->f0x58_f32 >= a3 && v1->f0x54_32 + a2 > v7) {
            v1 = (void *)v1 + 80;
            v1->f0xc_8 = 1;
            return 1;
        }
    }
    v28 = v1->f0x60_32;
    if (v28 != 0x1ffff) {
        v29 = v28 & 0x1ffff;
        v30 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v29 << 2));
        if ((~v30 & v2->f0x30_32) != 0) {
            v31 = 0;
        } else if ((v30 & 0x7fe0000) != (v28 & 0xfffe0000)) {
            v31 = 0;
        } else {
            v31 = v29 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v31 = 0;
    }
    if (v31 == (uint64_t)a1 && v1->f0x6c_8 == 0) {
        if (v1->f0x68_f32 >= a3 && v1->f0x64_32 + a2 > v7) {
            v1 = (void *)v1 + 96;
            v1->f0xc_8 = 1;
            return 1;
        }
    }
    v32 = v1->f0x70_32;
    if (v32 != 0x1ffff) {
        v33 = v32 & 0x1ffff;
        v34 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v2->f0x30_32) != 0) {
            v35 = 0;
        } else if ((v34 & 0x7fe0000) != (v32 & 0xfffe0000)) {
            v35 = 0;
        } else {
            v35 = v33 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v35 = 0;
    }
    if (v35 == (uint64_t)a1 && v1->f0x7c_8 == 0) {
        if (v1->f0x78_f32 >= a3 && a2 + v1->f0x74_32 > v7) {
            v1 = (void *)v1 + 112;
            v1->f0xc_8 = 1;
            return 1;
        }
    }
    return 0;
}
