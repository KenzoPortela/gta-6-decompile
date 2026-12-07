#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/peds/peds_1402e3e10.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14067e110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3ab10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_140d39930.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_1411bf750.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/task/ai_1414f1e80.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/task/ai_14172dd70.h"
#include "americas/src/sub_story/game/animation/animation_141d5c400.h"
#include "americas/src/sub_story/game/animation/AnimImgFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/system/system_1425c9660.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d6f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed270.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed280.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/script/script_144f62160.h"
#include "americas/src/sub_story/game/script/script_144f62180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/scene/scene_1450df570.h"
#include "americas/src/sub_story/game/physics/physics_1450df5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6450.h"
#include "americas/src/sub_story/game/stats/stats_145ebe6f0.h"

uint128_t sub_14290b490(struct s_14290b490_0 *a1, uint32_t a2)
{
    uint128_t xmm1;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;

    v1 = (uint32_t)sub_14290b550(a1, a2);
    v2 = a1->f0x4_32;
    v3 = v1 - v2;
    if (v1 < v2) {
        return 0;
    }
    v4 = a1->f0x8_32;
    v5 = v3 - v4;
    if (v3 >= v4) {
        v6 = a1->f0xc_32;
        v7 = v5 - v6;
        if (v5 < v6) {
            return 0x3f800000;
        }
        v8 = a1->f0x10_32;
        if (v7 >= v8) {
            return 0;
        }
        v9 = sub_14528ef00(*(uint64_u *)&g_149aae578, a1->f0x18_32, insert128(0x3f800000, as_u32(1.0f - (float)(int64_t)(uint64_t)v7 / (float)(int64_t)(uint64_t)v8), 0, 32));
        v10 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
    } else {
        v9 = sub_14528ef00(*(uint64_u *)&g_149aae578, a1->f0x14_32, insert128(xmm1, as_u32((float)(int64_t)(uint64_t)v3 / (float)(int64_t)(uint64_t)v4), 0, 32));
        v10 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
    }
    return ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & v10;
}

int32_t sub_14290b550(struct s_14290b550_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (a1->f0x0_8 != 0) {
        return a2;
    }
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x4_32;
        v3 = a1->f0x8_32;
        v4 = a1->f0xc_32;
        v5 = -a2;
        v6 = v3 + v2;
        v7 = v5 - v2;
        v8 = v6 + v4;
        if (v5 >= v2) {
            v9 = v7 - v3;
            if (v7 < v3) {
                return v6 == 0 ? v4 : 0;
            }
            v10 = a1->f0x1_8 != 0 ? 0 : (v9 >= v4 ? 0 : v8 + a2);
        } else {
            v10 = v8 + a1->f0x10_32;
        }
        v1 = v10;
    }
    return v1;
}

void sub_14290b5b0(uint32_t a1)
{
    sub_1414f1e80(a1); return;
}

float sub_14290b5c0(struct s_14290b5c0_0 *a1, uint32_t a2)
{
    uint128_t xmm1;
    float v1, v2, v3, v6, v7, v10;
    int64_t v4;
    uint128_t v5, v9;
    uint32_t v8;

    v1 = a1->f0x0_f32;
    if (a1->f0x4_8 != 1) {
        return v1;
    }
    v2 = a1->f0x10_f32;
    if (v2 == 0.0f) {
        return v1;
    }
    v3 = (float)(int64_t)(uint64_t)a2 * 0.001f * a1->f0xc_f32;
    v4 = f32_to_i64_trunc(v3);
    if (__builtin_expect(!!((uint32_t)v4 > 1), 1)) {
        ((void (*)(FD_ANYARGS))sub_14049b270)(a1->f0x8_32, (uint32_t)v4,   &v5);
        v6 = f32_fma(as_f32((uint32_t)v5), v2, v1);
        v2 = a1->f0x10_f32;
        v7 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32)));
    } else {
        if ((uint32_t)v4 == 0) {
            v7 = v1;
            v8 = as_u32(f32_fma(as_f32((uint32_t)sub_14528ef00(*(uint64_u *)&g_149aae578, *(uint32_u *)((void *)a1 + ((uint64_t)!(v7 > v1) << 2) + 20), insert128(xmm1, as_u32(v3 - (float)(int64_t)(uint64_t)(uint32_t)v4), 0, 32))), v1 - v7, v7));
            return as_f32(v8);
        }
        v7 = v1;
    }
    ((void (*)(FD_ANYARGS))sub_14049b270)(a1->f0x8_32, (uint32_t)(v4 + 1),   &v9);
    v10 = f32_fma(v2, as_f32((uint32_t)v9), v1);
    v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
    v8 = as_u32(f32_fma(as_f32((uint32_t)sub_14528ef00(*(uint64_u *)&g_149aae578, *(uint32_u *)((void *)a1 + ((uint64_t)!(v7 > v1) << 2) + 20), insert128(xmm1, as_u32(v3 - (float)(int64_t)(uint64_t)(uint32_t)v4), 0, 32))), v1 - v7, v7));
    return as_f32(v8);
}

void sub_14290b6e0(struct s_14290b6e0_0 *a1, struct s_14290b6e0_1 *a2, uint32_t a3, float a4)
{
    uint32_t v1;
    float v2, v3;

    a2->f0x1a_8 = 0;
    v1 = a1->f0x0_32;
    a2->f0x1c_8 = v1 == 1;
    a2->f0x1b_8 = v1 == 0;
    v2 = a4 * a1->f0x4_f32;
    a2->f0x10_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    a2->f0xc_8 = a1->f0x8_8;
    a2->f0x0_32 = 0x3f800000;
    a2->f0x8_32 = a1->f0xc_32;
    a2->f0x4_32 = a1->f0x10_32;
    if (__builtin_expect(!!(a1->f0x9_8 != 0), 1)) {
        v3 = 0.0f;
    } else {
        v3 = (float)(int64_t)(uint64_t)a3 * 0.001f;
    }
    a2->f0x14_32 = as_u32(v3);
    return;
}

int32_t sub_14290b760(struct s_14290b760_0 *a1, void *a2, float a3)
{
    int64_t v1;
    float v2, v4, v5;
    void *v3;
    uint128_t v6, v7, v8;
    uint32_t v9;

    v1 = sub_14290b8e0(a1->f0x51_8, a1->f0x18_8, a1->f0x40_8);
    if ((uint32_t)v1 > 4) {
        return v1;
    }
    if (a1->f0x8_8 == 0) {
        v2 = a3;
    } else {
        v2 = 1.0f - a3;
    }
    v3 = a2 + (uint64_t)(uint32_t)sub_14290b900(a1->f0x4_32) * 1360 + (uint64_t)(uint32_t)v1 * 272;
    sub_14522e0b0(v3);
    *(float_u *)(v3 + 4) = v2 * a1->f0xc_f32;
    *(uint8_t *)v3 = a1->f0x10_8;
    if ((uint32_t)v1 == 2) {
        *(uint128_t *)(v3 + 16) = *(uint128_t *)((void *)a1 + 32);
        *(uint32_u *)(v3 + 32) = a1->f0x30_8;
    }
    *(uint128_t *)(v3 + 80) = *(uint128_t *)((void *)a1 + 96);
    *(uint32_u *)(v3 + 112) = a1->f0x7c_32;
    v4 = a1->f0x70_f32;
    v5 = a1->f0x74_f32;
    *(float_u *)(v3 + 116) = f32_min_x86(v4, v5);
    *(float_u *)(v3 + 120) = f32_max_x86(v5 - v4, 1e-5f);
    v6 = v_fmax_x86_32x4(*(uint128_t *)((void *)a1 + 128), u128(0x3727c5ac3727c5ac, 0x38d1b7173727c5ac));
    v7 = rcpps(v6);
    v8 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7);
    *(uint128_t *)(v3 + 96) = v_fadd32x4(v8, v8);
    *(uint32_u *)(v3 + 124) = a1->f0x78_32;
    *(uint8_t *)(v3 + 128) = a1->f0x41_8;
    *(uint32_u *)(v3 + 132) = a1->f0x44_32;
    *(uint128_t *)(v3 + 144) = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x4c_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint8_t *)(v3 + 160) = a1->f0x50_8;
    v9 = (uint32_t)a1->f0x90_8 << 1;
    *(uint32_u *)(v3 + 164) = v9;
    *(uint32_u *)(v3 + 188) = a1->f0x94_32;
    return (uint64_t)v9;
}

int32_t sub_14290b8e0(uint8_t a1, uint8_t a2, uint8_t a3)
{
    return a3 == 0 ? (a2 != 0 ? (uint32_t)((uint64_t)a1 * 9 + 2) : 52) : 3;
}

int8_t sub_14290b900(uint32_t a1)
{
    return a1 == 1;
}

uint64_t sub_14290b910(struct s_14290b910_0 *a1, void *a2, float a3)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    uint32_t v4;
    uint64_t local_40;

    v1 = a1->f0x4_8;
    v2 = a2 + v1 * 2208;
    v3 = v2 + 2180;
    v4 = *(uint32_u *)v3;
    if (v4 <= 15) {
        v1 = sub_1425d3f90(*(uint64_u *)&g_149aae570, &local_40, a1->f0x0_32);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
            v5 = v2 + ((uint64_t)v4 << 7);
            *(uint32_u *)(v5 + 128) = a1->f0x0_32;
            v1 = local_40;
            *(uint64_u *)(v5 + 136) = v1;
            *(float_u *)(v5 + 144) = a3;
            *(uint32_u *)(v5 + 176) = 0;
            sub_144f62180(v5 + 180);
            sub_144f62160(v5 + 208);
        }
    }
    return v1;
}

void sub_14290b9b0(struct s_14290b9b0_0 *a1, struct s_14290b9b0_1 *a2, float a3)
{
    float v1, v2;

    v1 = a1->f0x30_f32;
    if (a1->f0x38_8 == 0) {
        v2 = v1;
    } else {
        v2 = v1 * a3;
    }
    if (!(a2->f0x30_f32 >= v2)) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        a2->f0x10_64 = a1->f0x10_64;
        a2->f0x18_32 = a1->f0x18_32;
        a2->f0x1c_32 = a1->f0x1c_32;
        *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)a1 + 32);
        a2->f0x30_f32 = v2;
        a2->f0x34_32 = a1->f0x34_32;
    }
    return;
}

uint64_t sub_14290ba10(struct s_14290ba10_0 *a1, struct s_14290ba10_1 *a2, uint32_t a3, float a4, uint32_t a5)
{
    struct s_14290ba10_32 *v1;
    uint8_t v2, v5, v6, v13, v14, v15, v16;
    uint16_t v3, v4, v7;
    uint32_t v8, v9, v11;
    float v10, v12;
    int32_t v17, v18, v19, v20, v21;
    uint8_t local_138[180];

    v1 = (struct s_14290ba10_32 *)sub_14290bcf0(a1->f0x4_32, a1->f0x0_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x3e_8;
    v3 = a5 & 2;
    if (__builtin_expect(!!(v2 == 3), 0)) {
        v4 = 1;
    } else {
        v4 = v1->f0x3c_16;
    }
    v5 = (uint8_t)(v3 >> 1) & a1->f0x1d_8;
    v6 = a1->f0x1c_8;
    v7 = v4 / (uint16_t)((uint64_t)(v2 == 2) * 5 + 1);
    sub_1450df5f0(local_138);
    sub_1450df570(local_138);
    if (((uint8_t)a5 & 1) != 0 && v6 != 0) {
        *(uint128_t *)&local_138[16] = v_fmul32x4(*(uint128_t *)&local_138[16], u128(0xbf800000bf800000, 0x3f800000bf800000));
    }
    if (v5 != 0) {
        *(uint128_t *)&local_138[16] = v_fmul32x4(*(uint128_t *)&local_138[16], u128(0x3f8000003f800000, 0xbf8000003f800000));
    }
    *(uint128_t *)&local_138[48] = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)&local_138[64] = *(uint128_t *)((void *)a1 + 64);
    *(float_u *)&local_138[100] = a4;
    *(uint64_u *)&local_138[112] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[120] = 0x3f8000003f800000;
    *(uint32_u *)&local_138[140] = a1->f0x18_32;
    *(ptr_u *)&local_138[144] = v1;
    *(uint32_u *)&local_138[96] = a1->f0x8_32;
    v8 = a1->f0xc_32;
    v9 = v7 * a3 / v8;
    v1 = (struct s_14290ba10_32 *)(uint64_t)(v9 / v7);
    *(uint32_u *)&local_138[152] = v9 % v7;
    if (a1->f0x1e_8 != 1) {
        v10 = 0.5f;
        v11 = 0x3f800000;
    } else {
        v12 = a1->f0x20_f32;
        v10 = (a1->f0x24_f32 - v12) * (float)(int64_t)(uint64_t)a3 / (float)(int64_t)(uint64_t)v8 + v12;
        v11 = a1->f0x28_32;
        v1 = (struct s_14290ba10_32 *)(uint64_t)v8;
    }
    *(float_u *)&local_138[172] = v10;
    *(uint32_u *)&local_138[176] = v11;
    v13 = a1->f0x13_8;
    v14 = a1->f0x11_8;
    v15 = a1->f0x14_8;
    v16 = a1->f0x12_8;
    if (a1->f0x10_8 == 1) {
        v17 = a2->f0x700_32;
        if (v17 > 7) {
            v1 = (struct s_14290ba10_32 *)(uint64_t)v17;
        } else {
            a2->f0x700_32 = v17 + 1;
            v1 = (struct s_14290ba10_32 *)memcpy((void *)a2 + (int64_t)v17 * 224, local_138, 224);
        }
    }
    if (v13 != 0) {
        v18 = a2->f0xe10_32;
        if (v18 > 7) {
            v1 = (struct s_14290ba10_32 *)(uint64_t)v18;
        } else {
            a2->f0xe10_32 = v18 + 1;
            v1 = (struct s_14290ba10_32 *)memcpy((void *)a2 + (int64_t)v18 * 224 + 1808, local_138, 224);
        }
    }
    if (v14 != 0) {
        v19 = a2->f0x1520_32;
        if (v19 > 7) {
            v1 = (struct s_14290ba10_32 *)(uint64_t)v19;
        } else {
            a2->f0x1520_32 = v19 + 1;
            v1 = (struct s_14290ba10_32 *)memcpy((void *)a2 + (int64_t)v19 * 224 + 3616, local_138, 224);
        }
    }
    if (v15 != 0) {
        v20 = a2->f0x1c30_32;
        if (v20 > 7) {
            v1 = (struct s_14290ba10_32 *)(uint64_t)v20;
        } else {
            a2->f0x1c30_32 = v20 + 1;
            v1 = (struct s_14290ba10_32 *)memcpy((void *)a2 + (int64_t)v20 * 224 + 5424, local_138, 224);
        }
    }
    if (v16 != 0) {
        v21 = a2->f0x2340_32;
        if (v21 > 7) {
            v1 = (struct s_14290ba10_32 *)(uint64_t)v21;
        } else {
            a2->f0x2340_32 = v21 + 1;
            v1 = (struct s_14290ba10_32 *)memcpy((void *)a2 + (int64_t)v21 * 224 + 7232, local_138, 224);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14290bcf0(int32_t a1, uint32_t a2)
{
    return sub_14020b9e0(*(uint32_u *)(g_146941ba0 + ((int64_t)a1 << 2)), a2);
}

uint64_t sub_14290bd10(uint32_t a1, uint32_t a2)
{
    struct s_14290bd10_32 *v1;
    uint16_t v2, v12;
    void *v3, *v13;
    uint64_t v4, v5, v8, v14, v15;
    uint32_t v6, v7, v16, v17;
    bool v9, v18;
    int32_t v10, v11, v19, v20;
    uint32_t local_1c;

    sub_144da2470(*(uint32_u *)&g_14ab42e90, *(uint32_u *)&g_14ab42e94, &local_1c, a1);
    v1 = *(ptr_u *)sub_14003b530(&g_14ab42e88, local_1c);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = v1->f0x28_16;
        if (v2 == 0) goto continue_14290bd8b;
        v3 = (void *)v1->f0x20_64;
        v4 = (uint32_t)v2 - 1;
        v5 = 0;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = *(uint32_u *)(v3 + ((uint64_t)v6 << 2));
            if (__builtin_expect(!!(v7 == a2), 1)) {
                v8 = v6;
                return *(uint64_u *)(v1->f0x30_64 + (v8 << 3));
            }
            v9 = v7 < a2;
            v10 = v9 ? (uint32_t)v4 : v6 - 1;
            v11 = v9 ? v6 + 1 : (uint32_t)v5;
            v4 = (uint32_t)v10;
            v5 = (uint32_t)v11;
        } while (v11 <= v10);
    continue_14290bd8b:
        v1 = (struct s_14290bd10_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            v1 = *(ptr_u *)&g_14ab83b08;
            if (v1 == NULL) break;
            v12 = v1->f0x28_16;
            if (v12 == 0) {
                return 0;
            }
            v13 = (void *)v1->f0x20_64;
            v14 = (uint32_t)v12 - 1;
            v15 = 0;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(v13 + ((uint64_t)v16 << 2));
                if (v17 == a2) {
                    v8 = v16;
                    return *(uint64_u *)(v1->f0x30_64 + (v8 << 3));
                }
                v18 = v17 < a2;
                v19 = v18 ? (uint32_t)v14 : v16 - 1;
                v20 = v18 ? v16 + 1 : (uint32_t)v15;
                v14 = (uint32_t)v19;
                v15 = (uint32_t)v20;
            } while (v20 <= v19);
            return 0;
        }
    }
    return 0;
}

void sub_14290be00(uint32_t a1, uint32_t a2)
{
    uint64_t r11;
    uint64_t v1, v6, v7, v11, v14, v17, v24, v27, v28;
    void *v2, *v5, *v15, *v19, *v32;
    uint32_t v3, v4, v9, v16, v18, v20, v21, v23, v25, v26, v29, v30, v31;
    struct s_14290be00_32 *v8, *v22;
    uint8_t v10, v12, v13;

    v1 = *(uint64_u *)&g_147b98df0 + (uint64_t)a1 * 40;
    v2 = (void *)(v1 + 24);
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(((a2 == 0) | (v3 == 0)) != 0), 1)) {
        return;
    }
    v4 = v3 - 1;
    v5 = (void *)(v1 + 32);
    v6 = *(uint64_u *)v5;
    v7 = v4 & a2;
    v8 = (struct s_14290be00_32 *)(v6 + v7 * 24);
    v9 = v8->f0x0_32;
    v10 = v9 != 0;
    v11 = (r11 & 0xffffffffffffff00) | v10;
    v12 = v11;
    v13 = (v9 != a2) & v10;
    if (v13 != 1) {
        v14 = v7;
    } else {
        v15 = (void *)(v6 + 24);
        v14 = v7;
        do {
            v14 = ((uint32_t)(((uint64_t)v15 + v14 * 24 - v6) >> 3) * 0xaaaaaaab) & v4;
            v16 = *(uint32_u *)(v6 + v14 * 24);
            v12 = v16 != 0;
        } while (v16 != 0 && v16 != a2);
    }
    if (v12 == 0) {
        return;
    }
    v17 = v6 + v14 * 24 + 16;
    v18 = *(uint32_u *)v17;
    if (v18 == 0) {
        return;
    }
    *(uint32_u *)v17 = v18 - 1;
    if (v18 != 1) {
        return;
    }
    if (v13 != 0) {
        v19 = (void *)(v6 + 24);
        for (;;) {
            v7 = ((uint32_t)(((uint64_t)v19 + v7 * 24 - v6) >> 3) * 0xaaaaaaab) & v4;
            v8 = (struct s_14290be00_32 *)(v6 + v7 * 24);
            v20 = v8->f0x0_32;
            v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
            if (v20 == 0) break;
            if (v20 == a2) break;
        }
    }
    if ((uint8_t)v11 == 0) {
        sub_145cd6450(a1); return;
    }
    v21 = *(uint32_u *)v2;
    v22 = (struct s_14290be00_32 *)(v6 + (uint64_t)((v21 - 1) & ((uint32_t)(((uint64_t)v8 - v6 + 24) >> 3) * 0xaaaaaaab)) * 24);
    v23 = v22->f0x0_32;
    v24 = v21;
    v25 = v23;
    while (v25 != 0) {
        v26 = v24 - 1;
        v27 = (uint32_t)v24;
        v28 = v6 + (uint64_t)(v25 & v26) * 24;
        if ((uint32_t)(((uint64_t)v8 + ((uint64_t)v8 < v28 ? v27 : 0) * 24 - v28) >> 3) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v22 + ((uint64_t)v22 >= v28 ? 0 : v27) * 24 - v28) >> 3) * 0xaaaaaaab) {
            v29 = v26;
        } else {
            v8->f0x10_64 = v22->f0x10_64;
            *(uint128_u *)v8 = *(uint128_u *)v22;
            v30 = *(uint32_u *)v2;
            v6 = *(uint64_u *)v5;
            v29 = v30 - 1;
            v24 = v30;
            v8 = v22;
        }
        v22 = (struct s_14290be00_32 *)(v6 + (uint64_t)(((uint32_t)(((uint64_t)v22 - v6 + 24) >> 3) * 0xaaaaaaab) & v29) * 24);
        v31 = v22->f0x0_32;
        v25 = v31;
    }
    v8->f0x0_32 = 0;
    v32 = (void *)(v1 + 28);
    *(uint32_u *)v32 = *(uint32_u *)v32 - 1;
    sub_145cd6450(a1); return;
}

void sub_14290c000(struct s_14290c000_0 *a1, struct s_14290c000_1 *a2, float a3)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v8;
    float v6;
    void *v7;
    uint8_t local_44[28];

    v1 = a2->f0x884_32;
    if (v1 > 15) {
        return;
    }
    sub_144f62180(local_44);
    if (a1->f0x4_8 != 0) {
        v2 = a1->f0x8_32;
        v3 = v2;
        v4 = v2;
    } else {
        v2 = a1->f0xc_32;
        v3 = a1->f0x14_32;
        v4 = a1->f0x10_32;
    }
    *(uint32_u *)local_44 = v2;
    *(uint32_u *)&local_44[4] = v3;
    *(uint32_u *)&local_44[8] = v4;
    if (a1->f0x18_8 != 1) {
        v5 = v_fadd32x4((uint128_t)a1->f0x24_64, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v6 = a1->f0x20_f32 + 1.0f;
    } else {
        v6 = a1->f0x1c_f32 + 1.0f;
        v5 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    }
    *(float_u *)&local_44[12] = v6;
    *(uint64_u *)&local_44[16] = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
    *(uint32_u *)&local_44[24] = a1->f0x2c_32;
    if ((uint8_t)sub_1425d33f0(local_44) == 0) {
        a2->f0x884_32 = v1 + 1;
        v7 = (void *)a2 + ((uint64_t)v1 << 7);
        *(uint32_u *)(v7 + 128) = 0;
        *(uint64_u *)(v7 + 136) = 0;
        *(float_u *)(v7 + 144) = a3;
        *(uint32_u *)(v7 + 176) = 0;
        v8 = *(uint128_u *)&local_44[12];
        *(uint128_u *)(v7 + 180) = *(uint128_u *)local_44;
        *(uint128_u *)(v7 + 192) = v8;
        sub_144f62160(v7 + 208);
    }
    return;
}

void sub_14290c120(struct s_14290c120_0 *a1, struct s_14290c120_1 *a2, uint128_t a3)
{
    *(uint128_t *)a2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a1->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    if (__builtin_expect(!!(a1->f0x1_8 != 0), 0)) {
        a3 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a3)), 0, 32);
    }
    a2->f0x10_32 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    return;
}

void sub_14290c170(uint32_t a1)
{
    sub_14290b5b0(a1); return;
}

int32_t sub_14290c180(struct s_14290c180_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x8_32 + a1->f0x4_32 + a1->f0xc_32 + a1->f0x10_32 != 0), 1)) {
        return sub_14290c1a0(a1);
    }
    return 0;
}

int8_t sub_14290c1a0(struct s_14290c1a0_0 *a1)
{
    if (a1->f0x3c_f32 > 0.0f && (a1->f0x40_8 & 1) != 0) {
        return 1;
    }
    if (a1->f0x50_8 != 0 || a1->f0xf0_32 != 0) {
        return 1;
    }
    if (!(a1->f0x130_f32 > 0.0f) && (a1->f0x140_32 == 0 || a1->f0x14c_32 == 0) && a1->f0x190_8 == 0) {
        return a1->f0x1c0_8;
    }
    return 1;
}

void sub_14290c200(struct s_14290c200_0 *a1, struct s_14290b6e0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v7;
    float v6;

    v1 = a1->f0x0_8 != 0 ? a3 : 0;
    v2 = a1->f0x4_32;
    v3 = v1 < v2 ? 0 : v1 - v2;
    v4 = sub_14290b490(a1, a3);
    v5 = sub_14290b5c0((void *)a1 + 28, v3);
    v6 = as_f32((uint32_t)v5) * as_f32((uint32_t)v4);
    v7 = insert128(v5, as_u32(v6), 0, 32);
    if (a1->f0x3c_f32 > 0.0f && (a1->f0x40_8 & 1) != 0) {
        sub_14290b6e0((void *)a1 + 56, a2, v3, v6);
    }
    if (a1->f0x50_8 == 1) {
        sub_14290b760((void *)a1 + 80, (void *)a2 + 32, v6);
    }
    if (a1->f0xf0_32 != 0) {
        sub_14290b910((void *)a1 + 240, (void *)a2 + 2752, v7);
    }
    if (a1->f0x130_f32 > 0.0f) {
        sub_14290b9b0((void *)a1 + 256, (void *)a2 + 9392, v6);
    }
    if (a1->f0x140_32 != 0 && a1->f0x14c_32 != 0) {
        sub_14290ba10((void *)a1 + 320, (void *)a2 + 9456, v3, v7, a4);
    }
    if (a1->f0x190_8 == 1) {
        sub_14290c000((void *)a1 + 400, (void *)a2 + 7168, v6);
    }
    if (a1->f0x1c0_8 != 1) {
        return;
    }
    sub_14290c120((void *)a1 + 448, (void *)a2 + 0x4840, v7); return;
}

void sub_14290c370(struct s_14290c370_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0xaf0_32 != 0) {
        v1 = (void *)a1 + 52;
        v2 = 0;
        do {
            sub_14290c170(*(uint32_u *)v1);
            v2 = v2 + 1;
            v1 = v1 + 464;
        } while (v2 < a1->f0xaf0_32);
    }
    return;
}

int32_t sub_14290c3b0(struct s_14290c3b0_0 *a1)
{
    uint32_t v1, v2, v7;
    struct s_14290c180_0 *v3;
    uint64_t v4;
    uint128_t v5, v6;

    v1 = a1->f0xaf0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 16;
        v2 = 0;
        v4 = v1;
        do {
            if ((uint8_t)sub_14290c180(v3) != 0) {
                v5 = *(uint128_u *)((void *)v3 + 4);
                v6 = v_add32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_add32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v2 = v2 <= v7 ? v7 : v2;
            }
            v3 = (void *)v3 + 464;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v2;
}

void sub_14290c410(struct s_14290c410_0 *a1, struct s_14290c410_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4;
    struct s_14290c180_0 *v2;
    uint64_t v3;

    v1 = a1->f0xaf0_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = 0;
        v4 = v1;
        do {
            if ((uint8_t)sub_14290c180(v2) != 0) {
                sub_14290c200(v2, a2, a3, a4);
                v4 = a1->f0xaf0_32;
            }
            v3 = v3 + 1;
            v2 = (void *)v2 + 464;
        } while (v3 < v4);
    }
    sub_14290c4a0(a2);
    a2->f0x24a0_32 = a1->f0xb14_32;
    return;
}

void sub_14290c4a0(void *a1)
{
    sub_14290c4e0(a1 + 2752);
    sub_14290c4e0(a1 + 4960);
    sub_14290c4e0(a1 + 7168); return;
}

void sub_14290c4e0(struct s_14290c4e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v7, v8;
    float v3, v5, v6;

    v1 = a1->f0x884_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 7;
    v3 = 0.0f;
    v4 = 0;
    do {
        v5 = v3 + *(float_u *)((void *)a1 + v4 + 144);
        v4 = v4 + 128;
        v3 = v5;
    } while (v2 != v4);
    if (v5 > 1.0f) {
        v6 = 1.0f / v5;
        v7 = 0;
        do {
            v8 = (uint64_t)a1 + v7 + 144;
            *(float_u *)v8 = v6 * *(float_u *)v8;
            v7 = v7 + 128;
        } while (v2 != v7);
    }
    return;
}

void *sub_14290c540(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147b98770;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147b98768;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 2848;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void *sub_14290c570(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v6, v11;
    void *v3;
    uint32_t v5, v10;
    int32_t v7, v12;
    int64_t v8, v9, v13, v14;

    v1 = *(uint16_u *)&g_147b98770;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147b98768;
        v4 = *(uint64_u *)&g_147b98778;
        if (a1 == 0) {
            v5 = 0;
            v2 = 0;
            v6 = (uint64_t)v1 * 2848;
            for (;;) {
                if (*(uint32_u *)(v3 + 4) == 1) {
                    v7 = v5 + 1;
                    v4 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                    *(uint64_u *)&g_147b98778 = v4;
                    v8 = (uint32_t)v4 & 0x7fffffff;
                    v9 = v8 / v7;
                    if ((int32_t)v9 != v9) __trap("de");
                    v2 = (uint32_t)(v8 % v7) == 0 ? (uint64_t)v3 : v2;
                    v5 = v7;
                }
                if (v6 == 2848) {
                    return (void *)v2;
                }
                v3 = v3 + 2848;
                v6 = v6 - 2848;
            }
        }
        v10 = 0;
        v2 = 0;
        v11 = (uint64_t)v1 * 2848;
        do {
            if (*(uint32_u *)(v3 + 4) == 1 && (*(uint32_u *)(v3 + 2816) == a1 || *(uint32_u *)(v3 + 2820) == a1 || *(uint32_u *)(v3 + 2824) == a1 || *(uint32_u *)(v3 + 2828) == a1)) {
                v12 = v10 + 1;
                v4 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                *(uint64_u *)&g_147b98778 = v4;
                v13 = (uint32_t)v4 & 0x7fffffff;
                v14 = v13 / v12;
                if ((int32_t)v14 != v14) __trap("de");
                v2 = (uint32_t)(v13 % v12) == 0 ? (uint64_t)v3 : v2;
                v10 = v12;
            }
            v3 = v3 + 2848;
            v11 = v11 - 2848;
        } while (v11 != 0);
    }
    return (void *)v2;
}

int8_t sub_14290c670(struct s_14290c670_0 *a1)
{
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xc_8) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14290c700(a1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_140590f90(a1->f0x24e0_32) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14290c730(a1, 0) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14290c730(a1, 1) == 0) {
        if ((uint8_t)sub_14290c750(a1, 0) == 0) {
            if ((uint8_t)sub_14290c750(a1, 1) == 0) {
                return ((int8_t (*)(FD_ANYARGS))sub_14290c770)(a1->f0x4850_32, 1);
            }
        }
    }
    return 1;
}

int8_t sub_14290c700(struct s_14290c700_0 *a1)
{
    return ((int32_t)a1->f0x2484_32 > 0) | (((int32_t)a1->f0x1be4_32 > 0) | ((int32_t)a1->f0x1344_32 > 0));
}

int8_t sub_14290c730(void *a1, uint32_t a2)
{
    return sub_140118bb0(a1 + (uint64_t)a2 * 1360 + 32);
}

int8_t sub_14290c750(void *a1, uint32_t a2)
{
    return *(int32_u *)(a1 + (uint64_t)a2 * 1808 + 0x2bf0) > 0;
}

int8_t sub_14290c770(uint128_t a1)
{
    return sub_140590f90(a1);
}

void sub_14290c780(void *a1, void *a2, struct s_14290c780_2 *a3, struct s_14290c780_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_14290c780_32 *v4;
    struct s_141647630_2 *v5;
    uint8_t v6, v9, v12, v15, v18;
    struct s_14290c780_33 *v7;
    struct s_141647630_2 *v8;
    struct s_14290c780_34 *v10;
    struct s_141647630_2 *v11;
    struct s_14290c780_35 *v13;
    struct s_141647630_2 *v14;
    struct s_14290c780_36 *v16;
    struct s_141647630_2 *v17;
    uint8_t local_66[14];
    uint8_t local_58[28];

    v1 = a6;
    v2 = a5;
    v3 = a7;
    sub_14501f4a0(local_66, 26, (uint16_t)v2, (uint16_t)v1, 1, 0, 255, 1, 1);
    if (*(uint64_u *)a1 == 0) {
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)a1 = sub_140cc24a0(v3, 0, 0, local_66, local_58, 0, 0, 1, 0);
    }
    if (*(uint64_u *)a2 == 0) {
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)a2 = sub_140cc24a0(v3, 0, 0, local_66, local_58, 0, 0, 1, 0);
    }
    *(uint8_t *)&local_66[13] = *(uint8_t *)&local_66[13] | 0x10;
    if (a3->f0x0_64 == 0) {
        *(uint128_t *)local_58 = 0;
        *(uint16_u *)local_66 = (uint16_t)(v2 >> 1);
        *(uint16_u *)&local_66[2] = (uint16_t)(v1 >> 1);
        v4 = (struct s_14290c780_32 *)sub_140cc24a0(v3, 0, 0, local_66, local_58, 0, 0, 1, 0);
        a3->f0x0_64 = (uint64_t)v4;
        v5 = (struct s_141647630_2 *)a4->f0x0_64;
        *(uint64_u *)local_58 = 2;
        *(uint64_u *)&local_58[8] = 15;
        *(uint32_u *)&local_58[16] = 4095;
        *(uint64_u *)&local_58[20] = 0;
        v6 = v4->f0x13_8;
        if ((v6 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v6 & 0x3f)) & 1) || v6 == 118) {
            *(uint8_t *)&local_58[24] = 1;
        }
        a4->f0x0_64 = sub_141647200(v4, local_58, v5);
    }
    if (a3->f0x8_64 == 0) {
        *(uint128_t *)local_58 = 0;
        *(uint16_u *)local_66 = (uint16_t)(v2 >> 2);
        *(uint16_u *)&local_66[2] = (uint16_t)(v1 >> 2);
        v7 = (struct s_14290c780_33 *)sub_140cc24a0(v3, 0, 0, local_66, local_58, 0, 0, 1, 0);
        a3->f0x8_64 = (uint64_t)v7;
        v8 = (struct s_141647630_2 *)a4->f0x8_64;
        *(uint64_u *)local_58 = 2;
        *(uint64_u *)&local_58[8] = 15;
        *(uint32_u *)&local_58[16] = 4095;
        *(uint64_u *)&local_58[20] = 0;
        v9 = v7->f0x13_8;
        if ((v9 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v9 & 0x3f)) & 1) || v9 == 118) {
            *(uint8_t *)&local_58[24] = 1;
        }
        a4->f0x8_64 = sub_141647200(v7, local_58, v8);
    }
    if (a3->f0x10_64 == 0) {
        *(uint128_t *)local_58 = 0;
        *(uint16_u *)local_66 = (uint16_t)(v2 >> 3);
        *(uint16_u *)&local_66[2] = (uint16_t)(v1 >> 3);
        v10 = (struct s_14290c780_34 *)sub_140cc24a0(v3, 0, 0, local_66, local_58, 0, 0, 1, 0);
        a3->f0x10_64 = (uint64_t)v10;
        v11 = (struct s_141647630_2 *)a4->f0x10_64;
        *(uint64_u *)local_58 = 2;
        *(uint64_u *)&local_58[8] = 15;
        *(uint32_u *)&local_58[16] = 4095;
        *(uint64_u *)&local_58[20] = 0;
        v12 = v10->f0x13_8;
        if ((v12 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v12 & 0x3f)) & 1) || v12 == 118) {
            *(uint8_t *)&local_58[24] = 1;
        }
        a4->f0x10_64 = sub_141647200(v10, local_58, v11);
    }
    if (a3->f0x18_64 == 0) {
        *(uint128_t *)local_58 = 0;
        *(uint16_u *)local_66 = (uint16_t)(v2 >> 4);
        *(uint16_u *)&local_66[2] = (uint16_t)(v1 >> 4);
        v13 = (struct s_14290c780_35 *)sub_140cc24a0(v3, 0, 0, local_66, local_58, 0, 0, 1, 0);
        a3->f0x18_64 = (uint64_t)v13;
        v14 = (struct s_141647630_2 *)a4->f0x18_64;
        *(uint64_u *)local_58 = 2;
        *(uint64_u *)&local_58[8] = 15;
        *(uint32_u *)&local_58[16] = 4095;
        *(uint64_u *)&local_58[20] = 0;
        v15 = v13->f0x13_8;
        if ((v15 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v15 & 0x3f)) & 1) || v15 == 118) {
            *(uint8_t *)&local_58[24] = 1;
        }
        a4->f0x18_64 = sub_141647200(v13, local_58, v14);
    }
    if (a3->f0x20_64 != 0) {
        return;
    }
    *(uint16_u *)local_66 = (uint16_t)(v2 >> 5);
    *(uint16_u *)&local_66[2] = (uint16_t)(v1 >> 5);
    *(uint128_t *)local_58 = 0;
    v16 = (struct s_14290c780_36 *)sub_140cc24a0(v3, 0, 0, local_66, local_58, 0, 0, 1, 0);
    a3->f0x20_64 = (uint64_t)v16;
    v17 = (struct s_141647630_2 *)a4->f0x20_64;
    *(uint64_u *)local_58 = 2;
    *(uint64_u *)&local_58[8] = 15;
    *(uint32_u *)&local_58[16] = 4095;
    *(uint64_u *)&local_58[20] = 0;
    v18 = v16->f0x13_8;
    if ((v18 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v18 & 0x3f)) & 1) || v18 == 118) {
        *(uint8_t *)&local_58[24] = 1;
    }
    a4->f0x20_64 = sub_141647200(v16, local_58, v17);
    return;
}

void sub_14290cc40(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    sub_14290c780(a1 + 8, a1 + 16, a1 + 24, a1 + 64, a2, a3, a4);
    return;
}

void sub_14290cc80(struct s_14290ccc0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_145ebe6f0(a1, 255);
    sub_14290ccc0(a1, a2, a3, a4, a5, a6); return;
}

void sub_14290ccc0(struct s_14290ccc0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v13, v15, v17, v19, v21;
    struct s_141647630_2 *v8;
    struct s_141647220_0 *v10;
    struct s_141647630_2 *v12;
    struct s_141647220_0 *v14;
    struct s_141647630_2 *v16;
    struct s_141647220_0 *v18;
    struct s_141647630_2 *v20;
    struct s_141647220_0 *v22;
    struct s_141647630_2 *v23;
    struct s_141647220_0 *v24;
    uint32_t local_7c;
    uint8_t local_78[28];

    v1 = a6;
    v2 = a5;
    local_7c = v2;
    sub_14290cf90((uint16_t)a2, a3, 40, a4, v2, v1, &local_7c, (void *)a1 + 8);
    v3 = local_7c;
    v4 = v3 > v2 ? v3 : v2;
    sub_14290cf90((uint16_t)a2, a3, 40, a4, v4, v1, &local_7c, (void *)a1 + 16);
    v5 = local_7c;
    v6 = v5 > v4 ? v5 : v4;
    sub_14290cf90((uint16_t)(a2 >> 1), a3 >> 1, 168, a4, v6, v1, &local_7c, (void *)a1 + 24);
    v7 = local_7c;
    v9 = v7 > v6 ? v7 : v6;
    v8 = (struct s_141647630_2 *)a1->f0x40_64;
    v10 = *(ptr_u *)(a1->f0x18_64 + 8);
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    a1->f0x40_64 = sub_141647220(v10, local_78, v8);
    sub_14290cf90((uint16_t)(a2 >> 2), a3 >> 2, 168, a4, v9, v1, &local_7c, (void *)a1 + 32);
    v11 = local_7c;
    v13 = v11 > v9 ? v11 : v9;
    v12 = (struct s_141647630_2 *)a1->f0x48_64;
    v14 = *(ptr_u *)(a1->f0x20_64 + 8);
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    a1->f0x48_64 = sub_141647220(v14, local_78, v12);
    sub_14290cf90((uint16_t)(a2 >> 3), a3 >> 3, 168, a4, v13, v1, &local_7c, (void *)a1 + 40);
    v15 = local_7c;
    v17 = v15 > v13 ? v15 : v13;
    v16 = (struct s_141647630_2 *)a1->f0x50_64;
    v18 = *(ptr_u *)(a1->f0x28_64 + 8);
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    a1->f0x50_64 = sub_141647220(v18, local_78, v16);
    sub_14290cf90((uint16_t)(a2 >> 4), a3 >> 4, 168, a4, v17, v1, &local_7c, (void *)a1 + 48);
    v19 = local_7c;
    v21 = v19 > v17 ? v19 : v17;
    v20 = (struct s_141647630_2 *)a1->f0x58_64;
    v22 = *(ptr_u *)(a1->f0x30_64 + 8);
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    a1->f0x58_64 = sub_141647220(v22, local_78, v20);
    sub_14290cf90((uint16_t)(a2 >> 5), a3 >> 5, 168, a4, v21, v1, &local_7c, (void *)a1 + 56);
    v23 = (struct s_141647630_2 *)a1->f0x60_64;
    v24 = *(ptr_u *)(a1->f0x38_64 + 8);
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    a1->f0x60_64 = sub_141647220(v24, local_78, v23);
    return;
}

void sub_14290cf90(uint16_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v7;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[37];
    uint8_t local_66[14];
    uint128_t local_58;

    v1 = (void *)a7;
    v2 = a5;
    v3 = (void *)a8;
    *(uint32_u *)v1 = v2;
    if (*(uint64_u *)v3 != 0) {
        return;
    }
    sub_14501f4a0(local_66, 26, a1, (uint16_t)a2, 1, 0, 255, 1, 1);
    sub_1451fbd80(local_66, a3, &local_9c, &local_a0);
    v4 = local_a0;
    v5 = -v4 & (uint32_t)(v2 + (uint64_t)v4 - 1);
    v6 = local_9c;
    v7 = v6 + v5;
    if (__builtin_expect(!!(v7 > a6), 0)) {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[29] = 0;
    } else {
        *(uint32_u *)v1 = v7;
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[29] = 0;
        if (a4 != 0) {
            *(uint128_t *)local_98 = 0;
            *(uint64_u *)&local_98[16] = a4 + v5;
            *(uint64_u *)&local_98[24] = v6;
            *(uint8_t *)&local_98[36] = 0;
        }
    }
    local_58 = 0;
    *(uint64_u *)v3 = sub_140cc24a0(0, 0, *(uint64_u *)v3, local_66, &local_58, local_98, 0, 1, a3);
    return;
}

int8_t sub_14290d0f0(uint32_t a1)
{
    return a1 != 255;
}

void sub_14290d100(struct s_14290d100_0 *a1, struct s_14290d2e0_0 *a2, struct s_1428ed280_0 *a3, struct s_14290d100_3 *a4)
{
    struct s_14290d100_33 *v1;
    uint8_t v2, v3, v7;
    struct s_14290d100_34 *v4;
    uint64_t v5;
    struct s_14290d100_36 *v6;
    struct s_14290d100_37 *v8;
    uint128_t v9;
    uint128_t local_48;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v4->f0x8_8;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    v7 = v6->f0x1237c_8;
    if (v7 == 1) {
        if (v3 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
        }
        sub_1453fa0a0(v6);
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v8->f0x8_8;
    }
    if (v3 == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v5, 16);
    if ((uint8_t)sub_14290c730(a4, 0) == 0) {
        if ((uint8_t)sub_14290c750(a4, 0) == 0) goto L_b11;
    }
    sub_14290d2e0(a2, a3);
    sub_14290d680(a1, a3, a4);
    sub_14290d6a0(a1->f0x10_64, a3, a4);
    a2 = NULL;
L_b11:
    sub_14290d6b0(a1, a4);
    sub_14290d780(a1, a2, a3, a4);
    sub_14290d820(a1->f0x10_64, a3, a4);
    sub_14290d830(a1, a3, a4);
    sub_14290d850(a1, a3, a4);
    v9 = a4->f0x4850_32;
    local_48 = *(uint128_t *)((void *)a4 + 0x4840);
    sub_14290d8d0(a3, &local_48, v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v5);
    if (v7 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v5); return;
}

void sub_14290d2e0(struct s_14290d2e0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v8, v10, v11, v12, v13;
    struct s_14290d2e0_35 *v3, *v9;
    uint16_t v4, v5;
    struct s_14290d2e0_36 *v6;
    struct s_14290d2e0_37 *v7;
    struct s_14290d2e0_39 *v14;
    uint8_t local_c8[6];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v1 = *(uint8_t *)&g_14a9583d8;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v4 = *(uint16_u *)&g_149dd6f40;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    v5 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    local_c0 = (uint64_t)a2;
    sub_144fc6a50(v3, 1, &local_c0, 1);
    sub_144fc69b0(v3, 0, 1, 0);
    v3->f0x1237c_8 = 1;
    v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
    v3->f0x121a4_8 = 1;
    sub_1450a5e80(v3, 0, 0, 0, 255);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[76] = 0;
    local_a8 = 0;
    local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1425d7680(local_98, &local_b8, &local_a8);
    v6 = (struct s_14290d2e0_36 *)a1->f0x28_64;
    v7 = (struct s_14290d2e0_37 *)v6->f0x8_64;
    if ((v7->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_c8 = 0xffffffff;
        *(uint16_u *)&local_c8[4] = 0xffff;
        v8 = (uint64_t)local_c8;
    } else {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        *(uint16_u *)&local_c8[4] = v6->f0x16_16;
        *(uint32_u *)local_c8 = v6->f0x12_32;
        v3->f0x121a4_8 = 1;
        v8 = (uint64_t)local_c8;
    }
    sub_144dbce00(v3, 0, v7, v8, 259);
L_b14:
    sub_140b39840(local_98, 1, a1->f0x28_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v2;
    v10 = *(uint64_u *)&g_149dd6f38;
    if (v9->f0x12320_64 != v10) {
        v9->f0x12320_64 = v10;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x80;
    }
    if (v9->f0x1237d_8 != 17) {
        v9->f0x1237d_8 = 17;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123fd_8 != 17) << 18) | (v9->f0x12520_64 & 0xfffffffffffbffff);
    }
    v11 = v9->f0x12190_32;
    v12 = v11 << 2;
    *(uint32_u *)(g_149ab3b80 + v12) = 1;
    *(uint32_u *)(g_149ab3be0 + v12) = 3;
    v9->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v11 << 3)) = sub_14517a290(v9, 3, 24, g_149ab3bb0 + v12);
    v13 = ((uint64_t)v9->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v14 = *(ptr_u *)v13;
    v14->f0x0_64 = 0x3f800000bf800000;
    v14->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v14 + 16) = 0;
    *(uint64_u *)((void *)v14 + 24) = 0xbf800000bf800000;
    v14->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v13 = (void *)v14 + 72;
    *(uint64_u *)((void *)v14 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v14 + 48) = 0xbf8000003f800000;
    v14->f0x38_64 = 0xffffffff00000000;
    v14->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v9);
    sub_141f8e960(local_98);
    v3->f0x1237c_8 = 0;
    sub_144fc6a50(v3, 0, 0, 0);
    sub_144fc69b0(v3, 0, 0, 0);
    return;
}

void sub_14290d680(struct s_14290e330_0 *a1, void *a2, void *a3)
{
    sub_14290e330(a1, a2, a3, 0, 2);
    return;
}

uint64_t sub_14290d6a0(uint64_t a1, void *a2, void *a3)
{
    return sub_14290e4c0(a1, a2, a3, 0);
}

void sub_14290d6b0(struct s_14290d6b0_0 *a1, struct s_14290c700_0 *a2)
{
    uint64_t v1;
    struct s_140d39950_0 *v2;
    uint8_t local_28[16];

    if ((uint8_t)sub_14290c700(a2) != 0) {
        v1 = sub_14290c750(a2, 4);
        sub_1425d6f10(*(uint64_u *)&g_149aae570, (void *)a2 + 2752, 0);
        v2 = *(ptr_u *)&g_149aae570;
        if ((uint8_t)v1 == 0) {
            sub_1425d6f10(v2, (void *)a2 + 7168, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
        }
        sub_1425d6f10(v2, (void *)a2 + 4960, 0);
        sub_1425d6f10(*(uint64_u *)&g_149aae570, (void *)a2 + 7168, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_14172dd70(&g_147b98650, (void *)a2 + 0x4130, 1, a1->f0x8_64, a1->f0x10_64, local_28, 0);
    }
    return;
}

void sub_14290d780(struct s_14290d780_0 *a1, struct s_14290d940_1 *a2, struct s_14290d780_2 *a3, struct s_14290d780_3 *a4)
{
    uint64_t v1, v2;
    uint8_t local_4898[18536];

    __chkstk();
    if (a2 == NULL) {
        v1 = sub_14290c700(a4);
        v2 = sub_140590f90(a4->f0x24e0_32);
        if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
            return;
        }
        sub_14290d2e0(a3->f0x8_64, a1->f0x10_64);
        a2 = *(ptr_u *)(a1->f0x10_64 + 8);
    }
    memcpy(local_4898, a4, 0x4860);
    sub_1402e3e10(local_4898);
    sub_14290d940(a1, a2, a3, local_4898);
    return;
}

void sub_14290d820(uint64_t a1, void *a2, void *a3)
{
    sub_14290e4c0(a1, a2, a3, 1); return;
}

void sub_14290d830(struct s_14290e330_0 *a1, void *a2, void *a3)
{
    sub_14290e330(a1, a2, a3, 1, 3);
    return;
}

void sub_14290d850(struct s_14290d850_0 *a1, struct s_14290d850_1 *a2, struct s_14290d850_2 *a3)
{
    struct s_14290d940_1 *v1;
    uint8_t local_4888[32];

    __chkstk();
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a3->f0xc_8) != 0) {
        sub_14290d2e0(a2->f0x8_64, a1->f0x10_64);
        v1 = *(ptr_u *)(a1->f0x10_64 + 8);
        sub_140036b20(local_4888);
        *(v256_u *)local_4888 = *(v256_u *)a3;
        sub_14290d940(a1, v1, a2, local_4888);
    }
    return;
}

void sub_14290d8d0(struct s_1428ed280_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a2;
    if ((uint8_t)sub_14290c770(a3) != 0) {
        local_58 = v1;
        sub_1428ed270(local_48, &local_58, a3);
        sub_1428ed280(a1, local_48);
    }
    return;
}

void sub_14290d940(void *a1, struct s_14290d940_1 *a2, void *a3, struct s_14290d940_3 *a4)
{
    uint64_t v1, v6, v7, v8, v9, v14, v15, v16, v24, v25, v26, v28, v34, v35, v36, v39, v40, v41, v44,
        v45, v46, v49, v50, v51, v53, v56, v58, v59, v60, v61, v66, v67, v69, v70, v72, v73;
    struct s_14290d940_35 *v2;
    uint8_t v3, v64, v65;
    uint16_t v4, v5, v13, v17, v20, v21, v23, v29, v30, v33, v38, v43, v47, v52, v57, v68, v74;
    uint128_t v10, v12;
    v256_t v11;
    struct s_14290d940_36 *v18;
    uint32_t v19, v71;
    struct s_14290d940_37 *v22;
    struct s_14290d940_42 *v27;
    struct s_14290d940_40 *v31;
    struct s_14290d940_41 *v32;
    struct s_14290d940_43 *v37;
    struct s_14290d940_44 *v42;
    struct s_14290d940_46 *v48;
    struct s_14290d940_47 *v54;
    struct s_14290d940_48 *v55;
    void *v62;
    struct s_14290d940_49 *v63;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[88];
    uint8_t local_b8[108];

    local_128 = (uint64_t)a1;
    v1 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = __clobbered_rcx;
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = *(uint8_t *)&g_14a9583d8;
    if (v2->f0x1236c_8 != v3) {
        v2->f0x1236c_8 = v3;
        v1 = ((uint32_t)(v2->f0x123ec_8 != v3) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
        v2->f0x12520_64 = v1;
    }
    v4 = *(uint16_u *)&g_149dd6f40;
    if (v2->f0x1236e_16 != v4) {
        v2->f0x1236e_16 = v4;
        v1 = ((uint32_t)(v2->f0x123ee_16 != v4) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
        v2->f0x12520_64 = v1;
    }
    v5 = *(uint16_u *)&g_149c3d7e8;
    if (v2->f0x12378_16 != v5) {
        v2->f0x12378_16 = v5;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    local_120 = (uint64_t)a3;
    v6 = sub_140005970((v1 & 0xffffffffffffff00) | a4->f0xc_8);
    v7 = sub_14290c700(a4);
    v8 = sub_140590f90(a4->f0x24e0_32);
    v9 = sub_14290c750(a4, 4);
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    if ((uint8_t)v6 != 0) {
        sub_140c3ab50(a4, local_118);
        *(v256_u *)local_b8 = *(v256_u *)local_118;
        v10 = *(uint128_t *)&local_118[32];
        *(uint128_t *)&local_b8[32] = v10;
    }
    if ((uint8_t)v8 != 0) {
        sub_14067e270(local_118, (void *)a4 + 9392);
        v11 = *(v256_u *)&local_118[48];
        v12 = *(uint128_u *)&local_118[32];
        v13 = *(uint16_u *)&g_147b98750;
        *(uint128_t *)&local_b8[48] = v_shuffle64x2(*(uint128_t *)local_118, *(uint128_u *)&local_118[16], 0, 2);
        *(v256_u *)&local_b8[64] = v11;
        *(uint64_u *)&local_b8[96] = v_shuffle32x4(v12, v12, 0, 3, 2, 3);
        if (v13 != 0) {
            v14 = *(uint64_u *)&local_118[80];
            v15 = (uint32_t)v13 >> 2;
            v16 = (uint64_t)v2 + (v15 << 3) + 64;
            if (*(uint64_u *)v16 != v14) {
                *(uint64_u *)v16 = v14;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
                sub_144d9dcb0(v2, v13, 0);
                *(uint16_u *)((void *)v2 + (v15 << 1) + 0x6200) = 0;
            }
        }
    }
    if ((uint8_t)v7 != 0) {
        v17 = *(uint16_u *)&g_14a943ab8;
        v18 = *(ptr_u *)8;
        *(uint32_u *)&local_b8[104] = a4->f0x24a0_32;
        v19 = (uint32_t)v18->f0x12_16 - 1;
        if ((uint16_t)v19 >= v17) {
            v20 = v19;
            v21 = v17;
        } else {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_118 = 0xffffffff;
            *(uint16_u *)&local_118[4] = 0xffff;
            sub_144dbce00(v2, 0, v18, local_118, 259);
            v18 = *(ptr_u *)8;
            v21 = *(uint16_u *)&g_14a943ab8;
            v20 = (uint32_t)v18->f0x12_16 - 1;
        }
        if (v20 < v21) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_118 = 0xffffffff;
            *(uint16_u *)&local_118[4] = 0xffff;
            sub_144dbce00(v2, 0, v18, local_118, 259);
        }
        v22 = *(ptr_u *)8;
        if ((uint8_t)v9 == 0) {
            v23 = *(uint16_u *)&g_147b98752;
            if (v22 == NULL) {
                v24 = 0;
            } else {
                v24 = v22->f0x28_64;
            }
            if (v23 != 0) {
                v25 = (uint32_t)v23 >> 2;
                v26 = (uint64_t)v2 + (v25 << 3) + 64;
                if (*(uint64_u *)v26 != v24) {
                    *(uint64_u *)v26 = v24;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
                    sub_144d9dcb0(v2, v23, 0);
                    *(uint16_u *)((void *)v2 + (v25 << 1) + 0x6200) = 0;
                }
            }
            v27 = *(ptr_u *)&g_149aae570;
            v28 = (uint64_t)v27 + ((int64_t)(int32_t)v27->f0x30_32 << 3) + 40;
        } else {
            v29 = *(uint16_u *)&g_14a943ab8;
            if ((uint16_t)(v22->f0x12_16 - 1) >= v29) {
                v30 = v29;
            } else {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_118 = 0xffffffff;
                *(uint16_u *)&local_118[4] = 0xffff;
                sub_144dbce00(v2, 0, v22, local_118, 259);
                v30 = *(uint16_u *)&g_14a943ab8;
            }
            v31 = *(ptr_u *)(*(uint64_u *)(local_128 + 8) + 8);
            if ((uint16_t)(v31->f0x12_16 - 1) < v30) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_118 = 0xffffffff;
                *(uint16_u *)&local_118[4] = 0xffff;
                sub_144dbce00(v2, 0, v31, local_118, 259);
            }
            v32 = *(ptr_u *)8;
            v33 = *(uint16_u *)&g_147b98752;
            if (v32 == NULL) {
                v34 = 0;
            } else {
                v34 = v32->f0x28_64;
            }
            if (v33 == 0) {
                v28 = 8;
            } else {
                v35 = (uint32_t)v33 >> 2;
                v36 = (uint64_t)v2 + (v35 << 3) + 64;
                if (*(uint64_u *)v36 == v34) {
                    v28 = 8;
                } else {
                    *(uint64_u *)v36 = v34;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
                    sub_144d9dcb0(v2, v33, 0);
                    *(uint16_u *)((void *)v2 + (v35 << 1) + 0x6200) = 0;
                    v28 = 8;
                }
            }
        }
        v37 = *(ptr_u *)v28;
        v38 = *(uint16_u *)&g_147b98754;
        if (v37 == NULL) {
            v39 = 0;
        } else {
            v39 = v37->f0x28_64;
        }
        if (v38 != 0) {
            v40 = (uint32_t)v38 >> 2;
            v41 = (uint64_t)v2 + (v40 << 3) + 64;
            if (*(uint64_u *)v41 != v39) {
                *(uint64_u *)v41 = v39;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
                sub_144d9dcb0(v2, v38, 0);
                *(uint16_u *)((void *)v2 + (v40 << 1) + 0x6200) = 0;
            }
        }
        v42 = *(ptr_u *)8;
        v43 = *(uint16_u *)&g_147b98756;
        if (v42 == NULL) {
            v44 = 0;
        } else {
            v44 = v42->f0x28_64;
        }
        if (v43 != 0) {
            v45 = (uint32_t)v43 >> 2;
            v46 = (uint64_t)v2 + (v45 << 3) + 64;
            if (*(uint64_u *)v46 != v44) {
                *(uint64_u *)v46 = v44;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v43 & 3));
                sub_144d9dcb0(v2, v43, 0);
                *(uint16_u *)((void *)v2 + (v45 << 1) + 0x6200) = 0;
            }
        }
        v47 = *(uint16_u *)&g_147b98758;
        v48 = *(ptr_u *)((uint8_t)v9 != 0 ? *(uint64_u *)(local_128 + 8) + 8 : (uint64_t)&g_14a958670);
        if (v48 == NULL) {
            v49 = 0;
        } else {
            v49 = v48->f0x28_64;
        }
        if (v47 != 0) {
            v50 = (uint32_t)v47 >> 2;
            v51 = (uint64_t)v2 + (v50 << 3) + 64;
            if (*(uint64_u *)v51 != v49) {
                *(uint64_u *)v51 = v49;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v47 & 3));
                sub_144d9dcb0(v2, v47, 0);
                *(uint16_u *)((void *)v2 + (v50 << 1) + 0x6200) = 0;
            }
        }
    }
    v52 = *(uint16_u *)&g_147b9875a;
    if (v52 != 0) {
        v53 = (uint32_t)v52 >> 2;
        sub_144da8e20(v2, v52, sub_144e3d460(v2, v52, local_b8, 112));
        *(uint16_u *)((void *)v2 + (v53 << 1) + 0x70c0) = 0;
    }
    if (a2 != NULL) {
        v54 = (struct s_14290d940_47 *)a2->f0x28_64;
        v55 = (struct s_14290d940_48 *)v54->f0x8_64;
        if ((v55->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v55->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b64;
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_118 = 0xffffffff;
            *(uint16_u *)&local_118[4] = 0xffff;
            v56 = (uint64_t)local_118;
        } else {
            if ((uint16_t)(v55->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b64;
            *(uint16_u *)&local_118[4] = v54->f0x16_16;
            *(uint32_u *)local_118 = v54->f0x12_32;
            v2->f0x121a4_8 = 1;
            v56 = (uint64_t)local_118;
        }
        sub_144dbce00(v2, 0, v55, v56, 259);
    }
L_b64:
    if (a2 == NULL) {
        a2 = *(ptr_u *)&g_14a958670;
    }
    v57 = *(uint16_u *)&g_147b9875c;
    if (a2 == NULL) {
        v58 = 0;
    } else {
        v58 = a2->f0x28_64;
    }
    if (v57 != 0) {
        v59 = (uint32_t)v57 >> 2;
        v60 = (uint64_t)v2 + (v59 << 3) + 64;
        if (*(uint64_u *)v60 != v58) {
            *(uint64_u *)v60 = v58;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v57 & 3));
            sub_144d9dcb0(v2, v57, 0);
            *(uint16_u *)((void *)v2 + (v59 << 1) + 0x6200) = 0;
        }
    }
    v61 = (uint8_t)v6 + ((uint64_t)(uint8_t)v7 << 2) + ((uint64_t)(uint8_t)v8 << 1);
    sub_144fc6a50(v2, 1, &local_120, 1);
    sub_144fc69b0(v2, 0, 1, 0);
    v2->f0x1237c_8 = 1;
    v2->f0x12522_8 = v2->f0x12522_8 | 0x40;
    v2->f0x121a4_8 = 1;
    sub_1450a5e80(v2, 0, 0, 0, 255);
    sub_1454793f0(*(uint64_u *)&g_147b98760, v2, *(uint8_t *)&g_146941b9e, v61);
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    sub_14517acc0(v2, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v62 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v62 & 0xe000000) != 0x2000000) {
                sub_140037a50(v62, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v63 = (struct s_14290d940_49 *)v2->f0x12748_64;
    if (v63 != NULL) {
        v64 = v63->f0xa_8;
        if ((v64 & 0xf) != 0) {
            if ((v64 & 1) != 0) {
                v65 = v2->f0x12750_8;
                if (__builtin_expect(!!(v2->f0x1236c_8 != v65), 0)) {
                    v2->f0x1236c_8 = v65;
                    v66 = v2->f0x12520_64;
                    if (__builtin_expect(!!(v2->f0x123ec_8 == v65), 0)) {
                        v67 = v66 & 0xfffffffffff7ffff;
                    } else {
                        v67 = v66 | 0x80000;
                    }
                    v2->f0x12520_64 = v67;
                }
            }
            if ((v64 & 2) != 0) {
                v68 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v68) {
                    v2->f0x1236e_16 = v68;
                    v69 = v2->f0x12520_64;
                    if (__builtin_expect(!!(v2->f0x123ee_16 == v68), 0)) {
                        v70 = v69 & 0xffffffffffefffff;
                    } else {
                        v70 = v69 | 0x100000;
                    }
                    v2->f0x12520_64 = v70;
                }
            }
            if (__builtin_expect(!!((v64 & 8) != 0), 1)) {
                v71 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v71) {
                    v2->f0x12368_32 = v71;
                    v72 = v2->f0x12520_64;
                    if (__builtin_expect(!!(v2->f0x123e8_32 == v71), 0)) {
                        v73 = v72 & 0xfffffffffdffffff;
                    } else {
                        v73 = v72 | 0x2000000;
                    }
                    v2->f0x12520_64 = v73;
                }
            }
            if ((v64 & 4) != 0) {
                v74 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v74) {
                    v2->f0x12378_16 = v74;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    v2->f0x1237c_8 = 0;
    sub_144fc6a50(v2, 0, 0, 0);
    sub_144fc69b0(v2, 0, 0, 0);
    return;
}

void sub_14290e330(struct s_14290e330_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_14290e330_32 *v4;
    uint8_t local_678[16];
    uint8_t local_660[56];
    uint8_t local_628[160];
    uint8_t local_588[1368];

    v1 = a4;
    if ((uint8_t)sub_14290c730(a3, a4) == 0) {
        return;
    }
    v2 = a5;
    if ((uint8_t)sub_14290c750(a3, v2) == 0) {
        v3 = 0;
    } else if ((uint8_t)sub_1428fc3d0(a3 + v1 * 1360 + 32) == 0) {
        v3 = 0;
    } else {
        v3 = sub_14172dd70(&g_147b98650, a3 + (uint64_t)v2 * 1808 + 9456, 1, a1->f0x8_64, a1->f0x10_64, local_588, 0);
    }
    *(uint128_u *)local_678 = 0;
    sub_1428fc5b0(a3 + v1 * 1360 + 32, local_588, v3, 0, *(uint64_u *)local_678, *(uint64_u *)&local_678[8], 0);
    sub_1411bfff0(local_660, a2, a1->f0x10_64, 0, 0);
    *(uint64_u *)&local_628[32] = a1->f0x38_64;
    *(v256_u *)local_628 = *(v256_u *)((void *)a1 + 24);
    *(v256_u *)&local_628[40] = *(v256_u *)((void *)a1 + 64);
    *(uint64_u *)&local_628[72] = a1->f0x60_64;
    *(v256_u *)&local_628[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_628[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_628[128] = v256(0, 0, 0, 0);
    sub_1411bf750(local_660, local_628, local_588, &g_147b98638, 6);
    v4 = *(ptr_u *)&local_660[48];
    if (v4 == NULL) {
        v4 = *(ptr_u *)local_660;
    }
    if (v4 != a2) {
        sub_14290d2e0(v4->f0x8_64, a2);
    }
    return;
}

uint64_t sub_14290e4c0(uint64_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t local_30;

    v1 = sub_14290c750(a3, a4);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        local_30 = 0;
        v1 = sub_14172dd70(&g_147b98650, a3 + (uint64_t)a4 * 1808 + 9456, 0, a2, a1, __unset(stack_30), __unset(stack_38));
    }
    return v1;
}

void sub_14290e520(void)
{
    sub_14290e540();
    sub_1425e2690(&g_147b98650); return;
}

void sub_14290e540(void)
{
    *(uint64_u *)&g_147b98760 = 0;
    *(uint8_t *)&g_146941b9e = 255;
    *(uint16_u *)&g_147b9875a = 0;
    *(uint16_u *)&g_147b9875c = 0;
    *(uint16_u *)&g_147b98750 = 0;
    *(uint16_u *)&g_147b98752 = 0;
    *(uint16_u *)&g_147b98754 = 0;
    *(uint16_u *)&g_147b98756 = 0;
    *(uint16_u *)&g_147b98758 = 0;
    return;
}

void sub_14290e590(void)
{
    sub_14290e520(); return;
}

void sub_14290e5a0(struct s_14290e5a0_0 *a1, struct s_14290e5a0_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    sub_1456a30e0(a1);
    if (a2 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = *(uint64_u *)&g_147b98778;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        a1->f0x4_32 = (uint32_t)v2 & 0x7fffffff;
        *(uint64_u *)&g_147b98778 = v2;
        a1->f0x8_32 = (uint32_t)sub_14290c3b0(a2);
    }
    return;
}

void sub_14290e600(struct s_14290e5a0_0 *a1, uint32_t a2)
{
    sub_14290e5a0(a1, sub_14290c570(a2)); return;
}

void sub_14290e620(struct s_140036b20_0 *a1, struct s_14290e620_1 *a2)
{
    struct s_14290c410_0 *v1;

    sub_140036b20(a1);
    v1 = (struct s_14290c410_0 *)sub_14290c540(a2->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    sub_14290c410(v1, a1, -a2->f0xc_32, a2->f0x4_32); return;
}
