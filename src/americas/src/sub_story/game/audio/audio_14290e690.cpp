#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/task/ai_1402b55f0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"
#include "americas/src/sub_story/game/audio/audio_140323870.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140435d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5810.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/audio/audio_14074e7a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/audio/audio_140a57a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141045650.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/audio/audio_14157eda0.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/physics/physics_1416d23b0.h"
#include "americas/src/sub_story/game/network/network_14195a9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141993490.h"
#include "americas/src/sub_story/game/audio/audio_141aa41a0.h"
#include "americas/src/sub_story/game/audio/audio_141aa4250.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6f80.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f53a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dda10.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddd20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec050.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fa3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ff1b0.h"
#include "americas/src/sub_story/game/audio/audio_143238f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f62180.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451189a0.h"
#include "americas/src/sub_story/game/physics/physics_145180bd0.h"
#include "americas/src/sub_story/game/physics/physics_145180c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1455216b0.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7040.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"
#include "americas/src/sub_story/game/audio/audio_145821620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b260.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd65c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd65d0.h"
#include "americas/src/sub_story/game/physics/physics_145ebdfc0.h"

float sub_14290e690(uint128_t a1)
{
    uint128_t v1, v3;
    float v2;
    uint32_t v4;

    if (f32_lessgreater(as_f32((uint32_t)a1), 0.0f) || f32_unordered(as_f32((uint32_t)a1), 0.0f)) {
        v1 = sub_14195a9f0(a1);
        v2 = f32_fma(as_f32((uint32_t)sub_14195a9f0(insert128(a1, as_u32(as_f32((uint32_t)a1) + as_f32((uint32_t)a1)), 0, 32))), 0.5f, as_f32((uint32_t)v1));
        v3 = sub_14195a9f0(insert128(a1, as_u32(as_f32((uint32_t)a1) * 4.0f), 0, 32));
        v4 = as_u32(f32_fma(as_f32((uint32_t)v3), 0.25f, v2) * 0.5714286f);
    } else {
        v4 = 0;
    }
    return as_f32(v4);
}

void sub_14290e710(void *a1, struct s_14290e710_1 *a2, uint32_t a3)
{
    uint128_t xmm1;
    float v1;
    uint128_t v2, v3, v4, v5;

    v1 = (float)(int64_t)(uint64_t)a3 * 0.001f;
    v2 = sub_14290e690(insert128(xmm1, as_u32(f32_fma(v1, a2->f0x18_f32, (float)(int64_t)(uint64_t)a2->f0x14_32)), 0, 32));
    v3 = *(uint128_u *)(((char *)((void *)a2)) + 28);
    v4 = v_shuffle32x4(v3, (uint128_t)a2->f0x28_32, 0, 4, 2, 3);
    v5 = v_shuffle32x4(v2, sub_14290e690(insert128(__clobbered_xmm2, as_u32(f32_fma(v1, a2->f0x24_f32, (float)(int64_t)(uint64_t)(uint32_t)(v3 >> 32))), 0, 32)), 0, 4, 2, 3);
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 0, 1, 4, 4), u128(0x3a0888893a088889, 0x3a72b9d63a088889)), v_shuffle32x4(v4, v4, 0, 1, 4, 4));
    return;
}

void sub_14290e7b0(void *a1, struct s_14290e7b0_1 *a2, uint32_t a3)
{
    uint128_t xmm1;
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (float)(int64_t)(uint64_t)a3 * 0.001f;
    v2 = sub_14290e690(insert128(xmm1, as_u32(f32_fma(v1, a2->f0x30_f32, (float)(int64_t)(uint64_t)a2->f0x2c_32)), 0, 32));
    v3 = *(uint128_u *)(((char *)((void *)a2)) + 52);
    v4 = a2->f0x38_32;
    v5 = sub_14290e690(insert128(__clobbered_xmm1, as_u32(f32_fma(v1, a2->f0x40_f32, (float)(int64_t)(uint64_t)(uint32_t)(v3 >> 64))), 0, 32));
    v6 = insert128(v4, a2->f0x48_32, 32, 32);
    v7 = v_shuffle32x4(v3, (uint128_t)a2->f0x44_32, 0, 4, 2, 3);
    v8 = sub_14290e690(insert128(__clobbered_xmm1, as_u32(f32_fma(v1, a2->f0x50_f32, (float)(int64_t)(uint64_t)a2->f0x4c_32)), 0, 32));
    v9 = insert128(v6, a2->f0x58_32, 64, 32);
    v10 = v_shuffle32x4(v7, (uint128_t)a2->f0x54_32, 0, 1, 4, 3);
    v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v5, 0, 4, 2, 3), v8, 0, 1, 4, 3), sub_14290e690(insert128(__clobbered_xmm1, as_u32(f32_fma(v1, a2->f0x60_f32, (float)(int64_t)(uint64_t)a2->f0x5c_32)), 0, 32)), 0, 1, 2, 4);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v10, (uint128_t)a2->f0x64_32, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_select32x4(v_shl32x4(insert128(v9, a2->f0x68_32, 96, 32), 31), v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

float sub_14290e900(float a1, float a2)
{
    return f32_max_x86(a1, a2) * 0.0018518518f;
}

int32_t sub_14290e910(struct s_14290e910_0 *a1, float a2, uint32_t a3)
{
    float v1;
    uint64_t v2, v4, v7;
    int8_t v3;
    uint128_t v5, v6;
    uint32_t v8;
    uint128_t local_a8;
    uint8_t local_98[56];

    v1 = a1->f0x10_f32;
    v2 = sub_140590f90(v1);
    v3 = (uint8_t)v2 ^ 1;
    if (((0.0f >= a2) | v3) != 0) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        sub_1402e3ec0(((struct s_1402e3ec0_0 *)(local_98)));
        *(uint8_t *)local_98 = 1;
        sub_14290e7b0(&local_a8, ((struct s_14290e7b0_1 *)(a1)), a3);
        v5 = (uint128_t)as_u32(a2);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        *(uint128_t *)&local_98[16] = v_fmuladd32x4(v6, v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), local_a8), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_14290e710(&local_a8, a1, a3);
        *(uint128_t *)&local_98[32] = v_fmul32x4(v6, local_a8);
        *(float_u *)&local_98[48] = f32_fma(-a2, as_f32((uint32_t)sub_14290e900(a1->f0x1c_32, a1->f0x28_32)), 1.0f);
        *(float_u *)&local_98[52] = v1 * a2;
        if (a1->f0xc_8 != 0) {
            v7 = 3;
        } else {
            v8 = a1->f0x8_32;
            v7 = v8 != 3 ? (uint32_t)(v8 == 2) : 2;
        }
        v4 = sub_1428ec0c0(((void *)(*(uint64_u *)&g_14ab6cc68)), v7, local_98);
    }
    return v4;
}

__regs_t sub_14290ea40(struct s_1428dff20_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1428dff20)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_1432a88a0(1));
}

__regs_t sub_14290ea60(struct s_1428dff20_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1428dff20)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_1432a88a0(0));
}

int8_t sub_14290ea80(struct s_14290ea80_0 *a1, float a2, uint32_t a3)
{
    uint8_t v1;
    uint128_t v2, v3, v7, v8;
    float v4;
    uint32_t v5, v6;
    uint8_t local_e8[84];

    v1 = (uint8_t)sub_1428dff20(((struct s_1428dff20_0 *)(a1))) ^ 1;
    if (((0.0f >= a2) | v1) == 0) {
        v2 = *(uint128_u *)(((char *)((void *)a1)) + 4);
        v3 = *(uint128_u *)(((char *)((void *)a1)) + 16);
        v4 = a1->f0x34_f32;
        v5 = (uint32_t)(v2 >> 64) & 1;
        v6 = (uint32_t)(v3 >> 64) & 1;
        if (a1->f0x3c_8 != 0) {
            v4 = f32_fma(a2, v4 - 1.0f, 1.0f);
        }
        sub_140a57a10(((struct s_140a57a10_0 *)(local_e8)));
        v7 = insert128(v2, (uint64_t)v3, 64, 64);
        v8 = (uint128_t)as_u32(a2);
        *(uint128_t *)local_e8 = v_select32x4(v_shl32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v6, 0, 0, 4, 4), 31), v_fmul32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0)), v7);
        *(uint128_t *)&local_e8[16] = *(uint128_u *)(((char *)((void *)a1)) + 28);
        *(uint64_u *)&local_e8[32] = a1->f0x2c_64;
        *(float_u *)&local_e8[40] = v4;
        *(uint32_u *)&local_e8[48] = a3;
        *(uint32_u *)&local_e8[44] = a1->f0x38_32;
        *(v256_u *)&local_e8[52] = *(v256_u *)(((char *)((void *)a1)) + 64);
        sub_1425f5390(local_e8);
    }
    return v1;
}

void sub_14290ebc0(struct s_14290ebc0_0 *a1, float a2, uint32_t a3, uint32_t a4)
{
    uint128_t xmm2;
    uint64_t v1;
    uint8_t v2, v9, v10, v11;
    int64_t v3;
    uint128_t v4, v5, v6, v7, v8;
    uint32_t v12;
    uint8_t local_a8[108];

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8);
    if (0.0f >= a2) {
        return;
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = a1->f0x10_8;
    v3 = v2 == 0 ? a4 : (uint32_t)(uint8_t)a4;
    if (v2 != 0) {
        v4 = insert128(xmm2, as_u32((float)v3), 0, 32);
    } else {
        v4 = a1->f0xc_32;
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v7 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a3 * 0.05f);
    v8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(a1->f0x40_f32 * 0.01f), 0, 1, 4, 3), v6, 0, 1, 2, 4), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 1, 4, 3), v5, 0, 1, 2, 4));
    sub_1451189a0(((struct s_1451189a0_0 *)(local_a8)));
    v9 = a1->f0x8_8;
    *(uint8_t *)local_a8 = v9;
    *(float_u *)&local_a8[4] = a2;
    *(float_u *)&local_a8[48] = f32_fma(a2, a1->f0x50_f32 + -1.0f, 1.0f);
    *(uint32_u *)&local_a8[8] = a1->f0x14_32;
    *(float_u *)&local_a8[12] = a2 * a1->f0x18_f32;
    *(uint128_t *)&local_a8[16] = v8;
    *(uint32_u *)&local_a8[40] = a1->f0x48_32;
    *(uint8_t *)&local_a8[36] = a1->f0x44_8;
    *(uint32_u *)&local_a8[32] = a1->f0x1c_32;
    *(uint32_u *)&local_a8[44] = a1->f0x4c_32;
    *(uint8_t *)&local_a8[52] = a1->f0x54_8;
    *(uint128_t *)&local_a8[64] = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(uint128_t *)&local_a8[80] = *(uint128_t *)(((char *)((void *)a1)) + 112);
    *(uint8_t *)&local_a8[96] = a1->f0x80_8;
    v10 = a1->f0x81_8;
    *(uint8_t *)&local_a8[97] = v10;
    v11 = a1->f0x82_8;
    *(uint8_t *)&local_a8[98] = v11;
    *(uint32_u *)&local_a8[100] = a1->f0x84_32;
    *(uint32_u *)&local_a8[104] = a1->f0x88_32;
    v12 = a1->f0x4_32;
    if (((v11 | v10) & (v9 ^ 1)) != 1) {
        sub_1425f3cf0(v12, local_a8);
    } else {
        sub_1425f3d00(v12, local_a8);
    }
    return;
}

uint64_t sub_14290ed60(struct s_14290ed60_0 *a1, float a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_48[16];

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_8;
    v3 = sub_1428dff90(v1, v2);
    if (__builtin_expect(!!(!(0.0f >= a2) && (uint8_t)v3 != 0), 1)) {
        sub_140323870(((struct s_140323870_0 *)(local_48)));
        *(uint8_t *)local_48 = v2;
        *(uint32_u *)&local_48[8] = v1;
        *(uint32_u *)&local_48[4] = a1->f0x4_32;
        *(float_u *)&local_48[12] = a2;
        v3 = sub_1425f3cd0(a1->f0x0_32, local_48);
    }
    return v3;
}

int8_t sub_14290ede0(struct s_14290ede0_0 *a1, float a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_24[12];

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8);
    if (0.0f >= a2) {
        return v1;
    }
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(float_u *)local_24 = a2 * a1->f0x4_f32;
    *(uint32_u *)&local_24[4] = a1->f0x8_32;
    if (a1->f0xc_8 != 0) {
        v2 = 0xbf800000;
    } else {
        v2 = a1->f0x10_32;
    }
    *(uint32_u *)&local_24[8] = v2;
    sub_1428fa3f0(((struct s_1402150f0_33 *)(local_24)));
    return v1;
}

__regs_t sub_14290ee50(uint8_t a1, uint128_t a2, float a3)
{
    uint64_t v1;

    v1 = sub_1428dff10(a1, a2);
    if (__builtin_expect(!!(0.0f >= a3 || (uint8_t)v1 == 0), 0)) {
        return __regs(  v1,   0);
    }
    return __tailcall(sub_1425f3ce0(as_u32(as_f32((uint32_t)a2) * a3)));
}

float sub_14290eeb0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 5), 0)) {
        return 1.0f;
    }
    return *(float_u *)(g_146300eac + ((uint64_t)a1 << 2));
}

uint64_t sub_14290eed0(struct s_14290eed0_0 *a1, float a2)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_30[8];

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8);
    if (!(0.0f >= a2) && (uint8_t)v1 != 0) {
        sub_1404e5810(local_30);
        *(uint32_u *)&local_30[4] = a1->f0x8_32;
        v2 = ((float (*)(FD_ANYARGS))sub_14290eeb0)(a1->f0x4_32,   &v1);
        *(uint32_u *)local_30 = v2;
        sub_1425f3cc0(*(uint64_u *)local_30);
    }
    return v1;
}

int32_t sub_14290ef30(uint32_t a1)
{
    return a1 != 3 ? (uint32_t)(a1 == 2) | 0xa : 12;
}

uint64_t sub_14290ef50(struct s_14290ef50_0 *a1, uint128_t a2)
{
    uint64_t v1, v8;
    uint32_t v2, v3, v4;
    uint128_t v5;
    float v6;
    void *v7;
    uint8_t local_44[28];

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8);
    if (0.0f >= as_f32((uint32_t)a2)) {
        return v1;
    }
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f62180(((struct s_14014ede0_33 *)(local_44)));
    *(uint32_u *)&local_44[24] = a1->f0x30_32;
    if (a1->f0x8_8 != 0) {
        v2 = a1->f0xc_32;
        v3 = v2;
        v4 = v2;
    } else {
        v2 = a1->f0x10_32;
        v3 = a1->f0x18_32;
        v4 = a1->f0x14_32;
    }
    *(uint32_u *)local_44 = v2;
    *(uint32_u *)&local_44[4] = v3;
    *(uint32_u *)&local_44[8] = v4;
    if (a1->f0x1c_8 != 1) {
        v5 = v_fadd32x4((uint128_t)a1->f0x28_64, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v6 = a1->f0x24_f32 + 1.0f;
    } else {
        v6 = a1->f0x20_f32 + 1.0f;
        v5 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    }
    *(float_u *)&local_44[12] = v6;
    v7 = *(ptr_u *)&g_149aae570;
    *(uint64_u *)&local_44[16] = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
    v8 = sub_14290ef30(a1->f0x4_32);
    ((void (*)(FD_ANYARGS))sub_1425d4180)(v7, (uint32_t)v8, local_44, a2,   &v1);
    return v1;
}

void sub_14290f050(struct s_14290f050_0 *a1, uint128_t a2)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_28;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8) != 0) {
        v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        if (!(0.0f >= as_f32((uint32_t)v1))) {
            v2 = a1->f0x8_32;
            local_28 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a1->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            sub_1425f53a0(v2, &local_28, v1);
        }
    }
    return;
}

int32_t sub_14290f0c0(struct s_14290f0c0_0 *a1, float a2)
{
    uint64_t v1;
    uint8_t local_80[80];

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8);
    if (!(0.0f >= a2) && (uint8_t)v1 != 0) {
        *(uint64_u *)&local_80[8] = 0;
        *(uint64_u *)&local_80[24] = 0;
        *(uint64_u *)&local_80[40] = 0;
        *(uint64_u *)&local_80[56] = 0;
        *(uint64_u *)&local_80[72] = 0;
        sub_140435d90(local_80);
        v1 = sub_14074e8f0(a1, ((struct s_14074e8f0_0 *)(local_80)));
        sub_1425f3d10(local_80);
    }
    return v1;
}

void sub_14290f140(struct s_14074e8f0_0 *a1)
{
    uint8_t local_68[80];

    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(uint64_u *)&local_68[72] = 0;
    sub_140435d90(local_68);
    sub_14074e8f0(a1, ((struct s_14074e8f0_0 *)(local_68)));
    sub_1428fffb0(((struct s_14074ead0_0 *)(local_68)));
    return;
}

void sub_14290f190(struct s_14290f190_0 *a1, void *a2, void *a3, float a4)
{
    a1->f0x0_32 = 2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a3;
    a1->f0x30_32 = as_u32(a4);
    return;
}

int32_t sub_14290f1b0(uint64_t a1, struct s_14290f1b0_1 *a2, struct s_14290f1b0_2 *a3, uint32_t a4)
{
    uint32_t v1;

    v1 = a2->f0x54_32;
    return sub_14290e910(((struct s_14290e710_1 *)((uint64_t)a4 * 108 + a3->f0x60_64)), a2->f0x50_32, v1);
}

void sub_14290f1d0(uint64_t a1, struct s_14290f1d0_1 *a2, struct s_14290f1d0_2 *a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)(a3->f0x80_64 + (uint64_t)a4 * 144);
    if ((uint8_t)sub_140005970((a1 & 0xffffffffffffff00) | *(uint8_t *)v1) == 0) {
        return;
    }
    sub_143238f40();
    sub_14290ebc0(((struct s_14290ebc0_0 *)(v1)), a2->f0x50_32, a2->f0x54_32, a2->f0x58_32); return;
}

int8_t sub_14290f230(uint64_t a1, struct s_14290f230_1 *a2, struct s_14290f230_2 *a3, uint32_t a4)
{
    return sub_14290ede0(((struct s_14290ede0_0 *)((uint64_t)a4 * 20 + a3->f0x90_64)), a2->f0x50_32);
}

uint64_t sub_14290f250(uint64_t a1, struct s_14290f250_1 *a2, struct s_14290f250_2 *a3, uint32_t a4)
{
    return sub_14290eed0(((struct s_140536990_0 *)((uint64_t)a4 * 12 + a3->f0xb0_64)), a2->f0x50_32);
}

uint64_t sub_14290f270(uint64_t a1, struct s_14290f270_1 *a2, struct s_14290f270_2 *a3, uint32_t a4)
{
    return sub_14290ed60(((struct s_140133020_3 *)(((uint64_t)a4 << 4) + a3->f0xc0_64)), a2->f0x50_32);
}

uint64_t sub_14290f290(uint64_t a1, struct s_14290f290_1 *a2, struct s_14290f290_2 *a3, uint32_t a4)
{
    return sub_14290ef50(((struct s_14290ef50_0 *)((uint64_t)a4 * 52 + a3->f0xd0_64)), a2->f0x50_32);
}

int8_t sub_14290f2b0(uint64_t a1, struct s_14290f2b0_1 *a2, struct s_14290f2b0_2 *a3, uint32_t a4)
{
    return sub_14290ea80(((struct s_14290ea80_0 *)((uint64_t)a4 * 96 + a3->f0xe0_64)), a2->f0x50_32, a2->f0x54_32);
}

void sub_14290f2e0(uint64_t a1, struct s_14290f2e0_1 *a2, struct s_14290f2e0_2 *a3, uint32_t a4)
{
    sub_14290f050(((struct s_140536990_0 *)((uint64_t)a4 * 12 + a3->f0xf0_64)), a2->f0x50_32); return;
}

int32_t sub_14290f300(uint64_t a1, struct s_14290f300_1 *a2, struct s_14290f300_2 *a3, uint32_t a4)
{
    return sub_14290f0c0(((struct s_14074e8f0_0 *)((uint64_t)a4 * 88 + a3->f0x100_64)), a2->f0x50_32);
}

uint64_t sub_14290f320(uint64_t a1, struct s_14290f320_1 *a2, struct s_14290f320_2 *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = a3->f0x110_64 + ((uint64_t)a4 << 3);
    return ((uint64_t)(sub_14290ee50(*(uint8_t *)v1, *(uint32_u *)(v1 + 4), a2->f0x50_32)).reg[0]);
}

void sub_14290f340(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint128_t xmm3;
    void *v1, *v4, *v5;
    uint64_t v2;
    int32_t v3;
    float v6, v7, v8, v9;
    uint128_t v10, v11, v12, v13;

    *(uint128_t *)a1 = *(uint128_t *)(((char *)(a3)) + ((uint64_t)(uint32_t)(a2 - 1) << 5));
    if ((uint32_t)a2 < 2) {
        return;
    }
    v1 = ((char *)(a3)) + 32;
    v2 = 1;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(v1)) + 16);
        if (v3 > a4) break;
        v2 = v2 + 1;
        if ((uint32_t)a2 == v2) {
            return;
        }
        v1 = ((char *)(v1)) + 32;
    }
    v4 = *(ptr_u *)&g_149aae578;
    v5 = ((char *)(a3)) + ((uint64_t)((uint32_t)v2 - 1) << 5);
    v6 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v5)) + 16);
    v7 = (float)(int64_t)(uint64_t)v3 - v6;
    if (v7 != 0.0f) {
        v8 = (float)(int64_t)(uint64_t)a4 - v6;
        if (v8 != 0.0f) {
            v9 = v8 / v7;
            v10 = ~insert128(xmm3, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    v11 = sub_14528ef00(v4, *(uint32_u *)(((char *)(v5)) + 20), v10);
    v12 = *(uint128_t *)v5;
    v13 = (uint32_t)v11;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v1, v12), v12);
    return;
}

void sub_14290f420(struct s_14290f420_0 *a1, uint64_t a2, struct s_14290f420_2 *a3)
{
    sub_14290f450((uint64_t)a3->f0x68_32 * 96 + a1->f0xe0_64, a2, a3->f0x74_32, ((struct s_1407f8fb0_32 *)(a3->f0x78_64))); return;
}

void sub_14290f450(uint64_t a1, uint64_t a2, uint32_t a3, struct s_14290f450_3 *a4)
{
    uint64_t v1, v5, v14, v17, v18, v22, v23, v25, v29, v30;
    uint32_t v2, v13, v20, v24, v27, v28;
    void *v3, *v6, *v12, *v21, *v26;
    struct s_14553b9c0_1 *v4;
    int32_t v7;
    int64_t v8, v9;
    struct s_14290f450_32 *v10;
    int16_t v11;
    struct s_14290f450_33 *v15;
    struct s_14290f450_34 *v16;
    struct s_14290f450_35 *v19;
    uint8_t v31;
    uint8_t local_198[72];
    uint8_t local_150[268];

    *(uint64_u *)&local_198[56] = a2;
    *(uint64_u *)&local_198[64] = a1;
    if (a3 == 0) {
        return;
    }
    v1 = ((uint64_t)a3 << 5) + (uint64_t)a4;
    *(uint64_u *)&local_198[48] = v1;
    do {
        v2 = a4->f0x4_32;
        if (v2 == 0) goto continue_b19;
        if (a4->f0x14_32 == 0) goto continue_b19;
        v3 = (void *)a4->f0x8_64;
        v4 = ((struct class_14659e650 *)(*(ptr_u *)&g_146943d58));
        *(uint64_u *)&local_198[32] = 0;
        v5 = *(uint64_u *)&local_198[64];
        *(uint64_u *)&local_198[40] = 0;
        v6 = ((char *)(v3)) + ((uint64_t)v2 << 2);
        do {
            *(uint32_u *)&local_150[128] = 0;
            *(uint32_u *)&local_150[264] = 0;
            sub_14553b9c0(((struct s_143446540_2 *)(local_150)), v4, v5);
            v7 = *(uint32_u *)&local_150[128];
            if (v7 < 1) goto continue_b16;
            v8 = v7;
            for (;;) {
                v9 = v8 - 1;
                v10 = ((struct s_140080e00_33 *)(*(ptr_u *)(local_198 + (v8 << 3) + 200)));
                v11 = v10->f0x28_16;
                if (v11 == 0) goto continue_b10;
                v12 = (void *)v10->f0x20_64;
                v13 = *(uint32_u *)v3;
                v14 = 0;
                do {
                    v15 = ((struct s_14100aec0_32 *)(*(ptr_u *)(((char *)(v12)) + (v14 << 3))));
                    v16 = (struct s_14290f450_34 *)v15->f0x8_64;
                    if (v16->f0x18_32 != v13) goto continue_14290f528;
                    v17 = *(uint64_u *)(local_198 + (v9 << 3) + 72);
                    if (v16->f0x1c_8 != 12) {
                        v18 = v17 + v16->f0x10_64;
                        *(ptr_u *)&local_198[32] = v15;
                        *(uint64_u *)&local_198[40] = v18;
                        goto continue_b16;
                    }
                    if (v16->f0x1d_8 != 0) goto continue_b16;
                    v5 = sub_144f836d0(v16, ((void *)(v17)));
                    v4 = (struct s_14553b9c0_1 *)sub_14019ae30(v16, ((void *)(v17)));
                    *(uint64_u *)&local_198[40] = 0;
                    *(uint64_u *)&local_198[32] = 0;
                    goto continue_b16;
                continue_14290f528:
                    v14 = v14 + 1;
                } while (v11 != v14);
            continue_b10:
                if (v8 > 1) {
                    v8 = v9;
                } else {
                    break;
                }
            }
        continue_b16:
            v3 = ((char *)(v3)) + 4;
        } while (v3 != v6);
        v1 = *(uint64_u *)&local_198[48];
        if (*(uint64_u *)&local_198[40] == 0 || *(uint64_u *)&local_198[32] == 0) goto continue_b19;
        v19 = (struct s_14290f450_35 *)sub_1457b7040(((struct s_1457b7040_0 *)(*(uint64_u *)&local_198[56])));
        v20 = a4->f0x14_32;
        if (v20 != 0) {
            v21 = (void *)a4->f0x18_64;
            v22 = (uint64_t)v20 << 5;
            v23 = 0;
            do {
                v24 = v19->f0x4_32;
                if (v24 != v19->f0x0_32) {
                    v25 = v24;
                    v26 = (void *)v19->f0x8_64;
                } else {
                    v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                    v26 = (void *)sub_144d9c140(16, (uint64_t)v27 << 5);
                    v28 = v19->f0x4_32;
                    if (v28 != 0) {
                        memcpy(v26, ((void *)(v19->f0x8_64)), (uint64_t)v28 << 5);
                    }
                    v29 = v19->f0x8_64;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                    v19->f0x8_64 = (uint64_t)v26;
                    v19->f0x0_32 = v27;
                    v25 = v19->f0x4_32;
                }
                v30 = v23 + 32;
                v19->f0x4_32 = v25 + 1;
                *(v256_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 5)) = *(v256_u *)(((char *)(v21)) + v23);
                v23 = v30;
            } while (v22 != v23);
        }
        v19->f0x10_64 = *(uint64_u *)&local_198[40];
        v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_198[32] + 8) + 28);
        v1 = *(uint64_u *)&local_198[48];
        v19->f0x18_8 = (uint8_t)((uint64_t)0x13808380700 >> (v31 & 0x3f)) & (v31 < 41);
    continue_b19:
        a4 = ((struct s_1407f8fb0_32 *)(((char *)((void *)a4)) + 32));
    } while ((uint64_t)a4 != v1);
    return;
}

void sub_14290f6d0(struct s_14290f6d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(8, (uint64_t)a2 << 5);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_14290f720(struct s_14290f720_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2, v3;
    uint64_t v4, v7, v9;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    if (__builtin_expect(!!((uint64_t)v1 + ((uint64_t)v2 << 3) == (uint64_t)a2), 0)) {
        if (__builtin_expect(!!(v2 == v3), 0)) {
            sub_1457b7230(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v4 = a1->f0x4_32;
            v1 = (void *)a1->f0x8_64;
        } else {
            v4 = v2;
        }
        a1->f0x4_32 = (uint32_t)v4 + 1;
        v5 = ((char *)(v1)) + (v4 << 3);
    } else {
        if (__builtin_expect(!!(v2 == v3), 0)) {
            sub_1457b7230(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v6 = (void *)a1->f0x8_64;
            v7 = a1->f0x4_32;
        } else {
            v6 = v1;
            v7 = v2;
        }
        v8 = ((char *)(v6)) + (v7 << 3);
        v5 = ((char *)(v6)) + (((uint64_t)a2 - (uint64_t)v1) & 0x7fffffff8);
        v9 = (uint64_t)v8 - (uint64_t)v5 - 8;
        *(uint64_u *)v8 = *(uint64_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)v7 - 1) << 3));
        memmove(((char *)(v8)) - v9, v5, v9);
        a1->f0x4_32 = a1->f0x4_32 + 1;
    }
    *(uint64_u *)v5 = *(uint64_u *)a3;
    return;
}

void sub_14290f800(struct s_14290f800_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x14_32;
    if ((uint8_t)sub_1450903f0(v1) != 0) {
        if (a1->f0x1c_32 == 0) {
            a1->f0x1c_32 = a2;
            a1->f0x18_32 = (uint32_t)sub_1405dd7b0(((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)a1->f0x0_64 + 296));
            v2 = sub_140495c30(a1);
            sub_14246d380(*(uint32_u *)*(uint64_u *)a1->f0x0_64, 1, v2); return;
        }
    }
    return;
}

int32_t sub_14290f860(uint64_t a1)
{
    return (uint32_t)a1 < 3 ? (uint32_t)(a1 + 1) : 0;
}

void sub_14290f870(void *a1, uint8_t a2, uint128_t a3)
{
    if (a2 <= 5) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 36) = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    }
    return;
}

void sub_14290f8a0(void *a1, uint8_t a2, uint32_t a3)
{
    if (a2 <= 5) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 60) = a3;
    }
    return;
}

void sub_14290f8b0(void *a1, uint8_t a2, uint32_t a3)
{
    if (a2 <= 7) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 84) = a3;
    }
    return;
}

void sub_14290f8c0(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_14290f190(((struct s_140cf3050_35 *)(((char *)(a1)) + 128)), &local_28, &local_18, a4);
    return;
}

void class_1465bb870::vf6(uint64_t a2)
{
    this->f0xd0_64 = a2;
    return;
}

void sub_14290f900(struct s_14290f900_0 *a1, struct s_1432a77f0_0 *a2)
{
    uint8_t local_30[24];

    if (a2 != NULL) {
        *(uint64_u *)local_30 = 0x3f80000000000000;
        *(uint128_u *)&local_30[8] = 0;
        sub_1432a77f0(a2, ((struct s_140a1ff30_0 *)(local_30)), 0.0, 0, 0, 1, 0);
        sub_1432adbf0(((struct s_140001830_35 *)(local_30)));
        sub_1432a8700(a2);
    }
    a1->f0xcc_8 = a2 != NULL;
    return;
}

void sub_14290f980(struct s_14290f980_0 *a1, uint64_t a2, uint32_t a3)
{
    if (*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 284) == a3) {
        a1->f0xc0_64 = a2;
    }
    return;
}

float sub_14290f9a0(struct s_14290f9a0_0 *a1)
{
    uint32_t v1, v3, v5, v11;
    uint64_t v2, v8, v10;
    struct s_14290f9a0_32 *v4;
    float v6;
    void *v7;
    int64_t v9;

    v1 = a1->f0x1c_32;
    v2 = sub_1405dd320(a1);
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_14023a120_0 *)(*(ptr_u *)a1->f0x0_64));
        v5 = v4->f0x11c_32;
        if (v5 == 0) {
            v6 = 0.0f;
        } else {
            v7 = (void *)v4->f0x120_64;
            v8 = (uint64_t)v5 << 7;
            v9 = 0;
            v10 = 0;
            do {
                v11 = *(uint32_u *)(((char *)(v7)) + v10 + 16);
                v9 = (uint32_t)v9 > v11 ? (uint32_t)v9 : v11;
                v10 = v10 + 128;
            } while (v8 != v10);
            v6 = (float)v9;
        }
        v3 = as_u32((float)(int64_t)(uint64_t)(uint32_t)v2 / v6);
    }
    return as_f32(v3);
}

int8_t sub_14290fa20(uint32_t a1)
{
    return *(uint32_u *)&g_14a94378c == a1;
}

void sub_14290fa30(struct s_14290fa30_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0xe0_8 = 1;
    a1->f0xe4_32 = a2;
    a1->f0xe8_32 = a3;
    return;
}

void sub_14290fa50(struct s_14290fa50_0 *a1)
{
    uint32_t v1, v2, v3;

    if (a1->f0xe0_8 == 1) {
        v1 = a1->f0x18_32;
        v2 = a1->f0xe8_32;
        v3 = a1->f0xe4_32;
        a1->f0x14_32 = v1 < v3 ? 0 : v1 - v3;
        a1->f0x1c_32 = v2 == 0 ? v2 : (v1 < v2 ? 0 : v1 - v2);
        a1->f0xe0_8 = 0;
        a1->f0xe4_64 = 0;
    }
    return;
}

void sub_14290faa0(void)
{
    sub_1428ddcf0(); return;
}

uint64_t sub_14290fab0(void *a1, uint32_t a2)
{
    struct s_14290fab0_32 *v1;
    uint32_t v2;
    struct s_14290fab0_33 *v3, *v4;
    void *v5;
    uint8_t local_48[16];

    v1 = ((struct s_14290fab0_32 *)(*(ptr_u *)*(uint64_u *)a1));
    v2 = v1->f0x138_32;
    if (v2 == -1) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_14290fab0_33 *)(*(ptr_u *)&g_14ab765f0));
    if ((void *)v3 == &g_14ab765f8) {
        return (uint64_t)v1;
    }
    do {
        v4 = (struct s_14290fab0_33 *)v3->f0x30_64;
        if (v3->f0x20_32 != v2) goto continue_b4;
        *(uint32_u *)local_48 = 0;
        sub_14591b260(local_48);
        v5 = *(ptr_u *)a1;
        *(uint32_u *)local_48 = *(uint32_u *)*(uint64_u *)v5;
        *(uint32_u *)&local_48[4] = a2;
        *(uint32_u *)&local_48[8] = *(uint32_u *)(*(uint64_u *)v5 + 304);
        *(uint32_u *)&local_48[12] = v2;
        v1 = (struct s_14290fab0_32 *)(v3->f0x10_64 | v3->f0x0_64);
        if (v1 != NULL) {
            v1 = (struct s_14290fab0_32 *)((fn_t)v3->f0x18_64)(v3, local_48);
        }
    continue_b4:
        v3 = v4;
    } while ((void *)v3 != &g_14ab765f8);
    return (uint64_t)v1;
}

void sub_14290fb60(void)
{
    sub_1428dddb0();
    sub_145821790(); return;
}

void sub_14290fb80(struct s_14290fb80_0 *a1)
{
    sub_141045890(((struct s_1405dd610_32 *)(a1->f0x18_64)), ((struct s_1405dd610_32 *)(a1->f0x20_64)));
    sub_141aa42d0(a1); return;
}

struct s_14290fbb0_0 *sub_14290fbb0(struct s_14290fbb0_0 *a1, struct s_14290fbb0_1 *a2)
{
    uint32_t v1, v9;
    void *v2, *v5, *v7, *v8, *v10, *v12;
    uint64_t v3, v4, v6, v11;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 5;
    v4 = sub_144d9c140(8, v3);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    v5 = ((char *)(v2)) + 16;
    a1->f0x0_32 = v1;
    v6 = 0;
    do {
        v7 = (void *)(v4 + v6);
        if (v7 == NULL) goto continue_b8;
        *(uint128_u *)v7 = 0;
        v8 = ((char *)(v5)) + v6;
        v9 = *(uint32_u *)(((char *)(v8)) - 12);
        if (v9 != 0) {
            v10 = *(ptr_u *)(((char *)(v8)) - 8);
            v11 = (uint64_t)v9 << 5;
            v12 = (void *)sub_144d9c140(16, v11);
            *(ptr_u *)(((char *)(v7)) + 8) = v12;
            if (v12 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v7 = v9;
            memcpy(v12, v10, v11);
            *(uint32_u *)(((char *)(v7)) + 4) = v9;
        }
        *(uint8_t *)(((char *)(v7)) + 24) = *(uint8_t *)(((char *)(v8)) + 8);
        *(uint64_u *)(((char *)(v7)) + 16) = *(uint64_u *)v8;
    continue_b8:
        v6 = v6 + 32;
    } while (v3 != v6);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_14290fcc0(struct s_14290fcc0_0 *a1, struct s_14290fcc0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v10;
    struct s_1416d28f0_1 *v6, *v9;
    struct s_1416d28f0_0 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 4);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b12;
            v2 = v5;
        }
        v6 = (struct s_1416d28f0_1 *)a2->f0x8_64;
        v7 = (v2 << 4) + (uint64_t)v6;
        v8 = (struct s_1416d28f0_0 *)a1->f0x8_64;
        v9 = v6;
        do {
            if (v8 != NULL) {
                *(uint128_u *)v8 = 0;
                sub_1416d28f0(v8, v9);
            }
            v9 = ((struct s_1416d2660_33 *)(((char *)((void *)v9)) + 16));
            v8 = ((struct s_1416d2660_33 *)(((char *)((void *)v8)) + 16));
        } while ((uint64_t)v9 != v7);
        do {
            sub_145ebdfc0(v6);
            v6 = ((struct s_1416d2660_33 *)(((char *)((void *)v6)) + 16));
        } while ((uint64_t)v6 != v7);
    }
L_b12:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_14290fdd0(struct s_14290fdd0_0 *a1, struct s_14290fdd0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(4, v2 << 3);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 3);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_14290fe90(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    uint64_t v6, v8;
    uint64_t v7, v9, v11;
    bool v10;
    uint8_t local_58[80];

    sub_1455216b0(((struct s_1400df830_33 *)(local_58)));
    sub_145cd65c0(((struct s_14039dc10_72 *)(local_58)), 0);
    sub_145cd65d0(((struct s_1405dda60_32 *)(local_58)));
    v1 = *(ptr_u *)&g_14ab76130;
    v2 = *(uint32_u *)&g_14ab7612c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_14ab7612c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (*(uint32_u *)&g_14ab76128 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_14ab76130 = 0;
        *(uint32_u *)&g_14ab76128 = 0;
    }
    sub_145821730();
    if (*(uint32_u *)&g_14ab76138 != 0) {
        v6 = *(uint64_u *)&g_14ab76140;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_14ab76140 = 0;
        *(uint32_u *)&g_14ab76138 = 0;
    }
    sub_1428ddd20();
    *(uint8_t *)&g_14ab765b0 = 0;
    sub_14290faa0();
    sub_14290fb60();
    for (;;) {
        v7 = *(uint64_u *)&g_14ab76158;
        for (;;) {
            if (v7 >= 4294967296) goto continue_14290ff75;
            v8 = *(uint64_u *)&g_14ab76148;
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 0, 0xffffffff00000000);
            }
            *(uint64_u *)&g_14ab76148 = 0;
            *(uint32_u *)&g_14ab76150 = 0;
            return;
        continue_14290ff75:
            v9 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v10 = v7 == v9;
            v11 = v10 ? v7 : v9;
            if (v7 != v11) {
                v7 = v11;
            } else {
                break;
            }
        }
    }
}

int8_t sub_14290ffc0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 < 7), 0)) {
        return *(uint8_t *)(g_1462fff40 + (uint64_t)a1 * 3 + a2);
    }
    return 0;
}

void sub_14290ffe0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14290ffe0_32 *v2;

    v1 = sub_1402b5650(a1);
    if (v1 != 0) {
        v2 = (struct s_14290ffe0_32 *)sub_145180bd0(((void *)(v1)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
                sub_14290f800(v2, a2); return;
            }
        }
    }
    return;
}

void sub_142910030(uint32_t a1, uint32_t a2)
{
    struct s_14157ee10_0 *v1;

    v1 = (struct s_14157ee10_0 *)sub_1402b5650(a1);
    if (v1 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14157ee10)(v1, a2 == 20, __noarg); return;
}

void sub_142910060(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v11, v13;
    uint64_t v5, v6, v18, v19;
    void *v7, *v10, *v15, *v17;
    uint8_t v9, v12;
    bool v14;
    uint16_t v16;
    struct s_142910060_32 *v20;

    if ((uint32_t)sub_145180c30() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab76138;
    if (v1 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_14ab76140;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + v6 * 24);
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (__builtin_expect(!!(((v8 == a1) | (v8 == 0)) == 0), 1)) {
        v10 = (void *)(v5 + 24);
        do {
            v6 = ((uint32_t)(((uint64_t)v10 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v2;
            v7 = (void *)(v5 + v6 * 24);
            v11 = *(uint32_u *)v7;
            v12 = v11 != 0;
            v9 = v12;
        } while ((v12 & (v11 != a1)) != 0);
    }
    if (v9 == 0) {
        return;
    }
    v13 = (uint32_t)(((uint64_t)v7 - v5) >> 3) * 0xaaaaaaab;
    for (;;) {
        v14 = v1 == v13;
        if (v14) break;
        v15 = (void *)(v5 + (uint64_t)v13 * 24);
        if (*(uint32_u *)v15 == 0) goto continue_142910144;
        if (v14) break;
        v16 = *(uint16_u *)(((char *)(v15)) + 16);
        if (v16 == 0) break;
        v17 = *(ptr_u *)(((char *)(v15)) + 8);
        v18 = (uint32_t)v16 << 3;
        v19 = 0;
        for (;;) {
            v20 = (struct s_142910060_32 *)sub_145180bd0(((void *)(*(uint64_u *)(((char *)(v17)) + v19))));
            if (v20 == NULL) goto continue_b19;
            if ((uint8_t)sub_1450903f0(v20->f0x14_32) == 0) goto continue_b19;
            if ((uint8_t)sub_1405dd210(v20) == 0) {
                sub_1405ddcf0(v20);
                sub_1405ddd20(v20);
                sub_1411caa90(1, v20);
            }
        continue_b19:
            v19 = v19 + 8;
            if (v18 == v19) {
                return;
            }
        }
    continue_142910144:
        v13 = v13 + 1;
    }
    return;
}

void sub_1429101c0(struct s_1429101c0_0 *a1)
{
    struct s_1429101c0_32 *v1, *v2;

    if ((uint32_t)sub_145180c30() == 0) {
        return;
    }
    v1 = ((struct s_14022c350_32 *)(*(ptr_u *)&g_14ab76268));
    while ((void *)v1 != &g_14ab76270) {
        v2 = (struct s_1429101c0_32 *)v1->f0x108_64;
        if (a1->f0x44_32 == 13 && v1->f0xec_32 == 13) {
            if ((uint8_t)sub_14290fa20(v1->f0xf0_32) != 0) {
                v1 = v2;
                continue;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)v1->f0x0_64 + 325) != 1) {
            v1 = v2;
        } else {
            sub_1405ddcf0(v1);
            sub_1405ddd20(v1);
            sub_1411caa90(1, v1);
            v1 = v2;
        }
    }
    return;
}

void sub_142910250(struct s_142910250_0 *a1)
{
    uint64_t v1;
    struct s_142910250_32 *v2;

    v1 = sub_1402b5650(a1->f0x0_32);
    if (v1 != 0) {
        v2 = (struct s_142910250_32 *)sub_145180bd0(((void *)(v1)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
                sub_14290f870(v2, a1->f0x4_8, a1->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_1429102a0(struct s_1429102a0_0 *a1)
{
    uint64_t v1;
    struct s_1429102a0_32 *v2;

    v1 = sub_1402b5650(a1->f0x0_32);
    if (v1 != 0) {
        v2 = (struct s_1429102a0_32 *)sub_145180bd0(((void *)(v1)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
                sub_14290f8a0(v2, a1->f0x4_8, a1->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_1429102f0(struct s_1429102f0_0 *a1)
{
    uint64_t v1;
    struct s_1429102f0_32 *v2;

    v1 = sub_1402b5650(a1->f0x0_32);
    if (v1 != 0) {
        v2 = (struct s_1429102f0_32 *)sub_145180bd0(((void *)(v1)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
                sub_14290f8b0(v2, a1->f0x4_8, a1->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_142910340(struct s_142910340_0 *a1)
{
    uint64_t v1;
    struct s_142910340_32 *v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1402b5650(a1->f0x0_32);
    if (v1 != 0) {
        v2 = (struct s_142910340_32 *)sub_145180bd0(((void *)(v1)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
                v3 = a1->f0x30_32;
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                sub_14290f8c0(v2, &local_38, &local_28, v3);
            }
        }
    }
    return;
}

uint64_t sub_1429103b0(struct s_1429103b0_0 *a1)
{
    struct s_1429103b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1429103b0_32 *)sub_1402b5650(a1->f0x0_32);
    if (v1 != NULL) {
        v1 = (struct s_1429103b0_32 *)sub_145180bd0(v1);
        if (v1 != NULL) {
            v2 = sub_1450903f0(v1->f0x14_32);
            if ((uint8_t)v2 != 0) {
                return (__tailcall_value(uint64_t, (((struct class_1465bb870 *)((struct class_1465bb870 *)v1))->vf6(((uint64_t)a1->f0x8_32 << 32) | a1->f0x4_8))));
            }
            v1 = (struct s_1429103b0_32 *)v2;
        }
    }
    return   (uint64_t)v1;
}

void sub_142910410(uint32_t a1, struct s_1432a77f0_0 *a2)
{
    uint64_t v1;
    struct s_142910410_32 *v2;

    v1 = sub_1402b5650(a1);
    if (v1 != 0) {
        v2 = (struct s_142910410_32 *)sub_145180bd0(((void *)(v1)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
                sub_14290f900(((struct s_1403ce5d0_3 *)(v2)), a2); return;
            }
        }
    }
    return;
}

uint64_t sub_142910460(struct s_142910460_0 *a1)
{
    struct s_142910460_32 *v1;
    uint64_t v2;

    v1 = (struct s_142910460_32 *)sub_1402b5650(a1->f0x0_32);
    if (v1 != NULL) {
        v1 = (struct s_142910460_32 *)sub_145180bd0(v1);
        if (v1 != NULL) {
            v2 = sub_1450903f0(v1->f0x14_32);
            if ((uint8_t)v2 != 0) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14290fa30)(((struct s_14290fa30_0 *)(v1)), a1->f0x4_32, a1->f0x8_32)));
            }
            v1 = (struct s_142910460_32 *)v2;
        }
    }
    return   (uint64_t)v1;
}

void sub_1429104b0(uint32_t a1)
{
    uint64_t v1;
    struct s_1429104b0_32 *v2;

    v1 = sub_1402b5650(a1);
    if (v1 != 0) {
        v2 = (struct s_1429104b0_32 *)sub_145180bd0(((void *)(v1)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
                sub_14290fa50(v2); return;
            }
        }
    }
    return;
}

void sub_1429104f0(struct s_1429104f0_0 *a1)
{
    uint64_t v1;
    struct s_1429104f0_32 *v2;

    v1 = sub_1402b5650(a1->f0x0_32);
    if (v1 != 0) {
        v2 = (struct s_1429104f0_32 *)sub_145180bd0(((void *)(v1)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
                sub_14290f980(((struct s_14290f980_0 *)(v2)), a1->f0x8_64, a1->f0x10_32); return;
            }
        }
    }
    return;
}

int8_t sub_142910540(uint32_t a1)
{
    uint64_t v1, v5, v6;
    struct s_142910540_32 *v2;
    uint32_t v3, v7;
    void *v4;

    v1 = ((uint64_t)(sub_1428dfd70(a1)));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = ((struct s_14023a120_0 *)(*(ptr_u *)v1));
        v3 = v2->f0x11c_32;
        if (v3 == 0) {
            v2 = (struct s_142910540_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        } else {
            v4 = (void *)v2->f0x120_64;
            v5 = ((uint64_t)v3 << 7) - 128;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v4)) + v6 + 20);
                v2 = (struct s_142910540_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v7 == 0));
                if (__builtin_expect(!!(v7 != 0), 1)) {
                    return (uint64_t)v2;
                }
                if (v5 != v6) {
                    v6 = v6 + 128;
                } else {
                    break;
                }
            }
        }
    }
    return (uint64_t)v2;
}

void sub_1429105a0(uint32_t a1)
{
    uint64_t v1;
    struct s_1429105a0_32 *v2;

    v1 = ((uint64_t)(sub_1428e0010(a1)));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140384c90_32 *)(*(ptr_u *)v1));
    sub_1411cad20(v2->f0x1c_32, ((void *)(v2->f0x20_64))); return;
}

void sub_1429105d0(struct s_1429105d0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 1, a2);
    a1->f0x0_32 = a3;
    return;
}

uint64_t sub_142910600(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v15, v21, v22;
    uint32_t v4, v6, v16, v18;
    int64_t v5, v7, v9, v10, v11, v24;
    bool v8, v12, v25;
    int16_t v13;
    void *v14, *v17, *v19, *v20, *v23;
    uint8_t local_60[32];

    v1 = sub_1402b5650(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = ((uint64_t)(sub_145180bd0(((void *)(v1)))));
    if (v2 == 0) {
        v3 = sub_1405dd7d0(*(uint8_t *)(*(uint64_u *)v1 + 296));
    } else {
        v3 = sub_1405dd7b0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)*(uint64_u *)v2 + 296));
    }
    v4 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v4 != 0) {
        v5 = *(uint64_u *)&g_14ab76158;
        v6 = v4;
        for (;;) {
            if (__builtin_expect(!!(v5 < 4294967296), 0)) {
                pause();
                v5 = *(uint64_u *)&g_14ab76158;
            } else {
                v7 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v5, (uint64_t)(v5 + -4294967296));
                v8 = v5 == v7;
                v9 = v8 ? v5 : v7;
                if (v5 == v9) goto L_b16;
                v5 = v9;
            }
            if (v6 == 1) break;
            v6 = v6 - 1;
        }
    }
    v10 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_60 = v10;
    for (;;) {
        if (__builtin_expect(!!(v10 > 4294967295), 0)) {
            v11 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
            v12 = v10 == v11;
            v10 = v12 ? v10 : v11;
            if (*(uint64_u *)local_60 == (uint64_t)v10) break;
            *(uint64_u *)local_60 = v10;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_60) != 0) break;
            v10 = *(uint64_u *)local_60;
        }
    }
L_b16:
    v13 = *(uint16_u *)&g_14ab76150;
    v14 = *(ptr_u *)&g_14ab76148;
    if (v13 != *(uint16_u *)&g_14ab76152) {
        v15 = v13;
        v16 = v3;
        v17 = v14;
    } else {
        *(uint32_u *)&local_60[12] = v3;
        v18 = (uint64_t)v13 + 16;
        v17 = (void *)sub_144d9c140(16, (uint64_t)(v18 << 4) * 5);
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v19 = v17;
            v20 = v14;
            v21 = (uint64_t)((uint32_t)v13 << 4) * 5;
            for (;;) {
                if (v19 != NULL) {
                    *(ptr_u *)&local_60[16] = v19;
                    *(ptr_u *)&local_60[24] = v20;
                    sub_141993490(((struct s_1419934a0_0 *)(*(uint64_u *)&local_60[16])), ((struct s_1419934a0_0 *)(*(uint64_u *)&local_60[24])));
                    v20 = *(ptr_u *)&local_60[24];
                    v19 = *(ptr_u *)&local_60[16];
                }
                v20 = ((char *)(v20)) + 80;
                v19 = ((char *)(v19)) + 80;
                v22 = v21 - 80;
                if (v21 == 80) break;
                v21 = v22;
            }
        }
        v23 = ((char *)(v17)) + ((uint32_t)((uint64_t)v13 * 5) << 4);
        if (v17 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v23)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v23)) + 1200)));
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        *(uint16_u *)&g_14ab76152 = v18;
        *(ptr_u *)&g_14ab76148 = v17;
        v15 = *(uint16_u *)&g_14ab76150;
        v16 = *(uint32_u *)&local_60[12];
    }
    *(uint16_u *)&g_14ab76150 = v15 + 1;
    sub_142910930(((struct s_140005030_32 *)(((char *)(v17)) + ((uint32_t)((uint64_t)(uint16_t)v15 * 5) << 4))), a2, a1, v16);
    v1 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_60 = v1;
    for (;;) {
        if ((int64_t)v1 < 0) {
            v1 = sub_1400062d0(&g_14ab76158, 1, local_60);
            if ((uint8_t)v1 != 0) break;
            v1 = *(uint64_u *)local_60;
        } else {
            v24 = atomic_cas64((uint64_t)&g_14ab76158, v1, v1 + 0x100000000);
            v25 = v1 == (uint64_t)v24;
            v1 = v25 ? v1 : (uint64_t)v24;
            if (*(uint64_u *)local_60 == v1) break;
            *(uint64_u *)local_60 = v1;
        }
    }
    return v1;
}

void sub_142910930(struct s_142910930_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 3, a2);
    a1->f0x0_32 = a3;
    a1->f0x4_32 = a4;
    return;
}

uint64_t sub_142910960(uint32_t a1, uint32_t a2)
{
    int64_t v1, v3, v5, v7, v8, v9, v21;
    uint32_t v2, v4, v15;
    bool v6, v10, v22;
    uint16_t v11;
    struct s_1419934a0_0 *v12, *v14, *v17, *v18;
    uint64_t v13, v16, v19;
    void *v20;
    uint8_t local_58[24];

    v1 = sub_1428dfcd0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14ab76158;
        v4 = v2;
        for (;;) {
            if (__builtin_expect(!!(v3 < 4294967296), 0)) {
                pause();
                v3 = *(uint64_u *)&g_14ab76158;
            } else {
                v5 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
                v6 = v3 == v5;
                v7 = v6 ? v3 : v5;
                if (v3 == v7) goto L_b13;
                v3 = v7;
            }
            if (v4 == 1) break;
            v4 = v4 - 1;
        }
    }
    v8 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v8;
    for (;;) {
        if (__builtin_expect(!!(v8 > 4294967295), 0)) {
            v9 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (*(uint64_u *)local_58 == (uint64_t)v8) break;
            *(uint64_u *)local_58 = v8;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_58) != 0) break;
            v8 = *(uint64_u *)local_58;
        }
    }
L_b13:
    v11 = *(uint16_u *)&g_14ab76150;
    v12 = ((struct s_1419934a0_0 *)(*(ptr_u *)&g_14ab76148));
    if (v11 != *(uint16_u *)&g_14ab76152) {
        v13 = v11;
        v14 = v12;
    } else {
        v15 = (uint64_t)v11 + 16;
        v14 = (struct s_1419934a0_0 *)sub_144d9c140(16, (uint64_t)(v15 << 4) * 5);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v16 = (uint64_t)((uint32_t)v11 << 4) * 5;
            v17 = v14;
            v18 = v12;
            for (;;) {
                *(uint64_u *)&local_58[16] = v16;
                if (v17 != NULL) {
                    *(ptr_u *)&local_58[8] = v18;
                    sub_141993490(v17, ((struct s_1419934a0_0 *)(*(uint64_u *)&local_58[8])));
                    v18 = ((struct s_1419934a0_0 *)(*(ptr_u *)&local_58[8]));
                }
                v19 = *(uint64_u *)&local_58[16];
                v18 = ((struct s_1419934a0_0 *)(((char *)((void *)v18)) + 80));
                v17 = ((struct s_1419934a0_0 *)(((char *)((void *)v17)) + 80));
                v16 = v19 - 80;
                if (v19 == 80) break;
            }
        }
        v20 = ((char *)((void *)v14)) + ((uint32_t)((uint64_t)v11 * 5) << 4);
        if (v14 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v20)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 1200)));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        *(uint16_u *)&g_14ab76152 = v15;
        *(ptr_u *)&g_14ab76148 = v14;
        v13 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v13 + 1;
    sub_142910c40(((struct s_14006aff0_33 *)(((char *)((void *)v14)) + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4))), a2, a1);
    v1 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v1;
    for (;;) {
        if (v1 < 0) {
            v1 = sub_1400062d0(&g_14ab76158, 1, local_58);
            if ((uint8_t)v1 != 0) break;
            v1 = *(uint64_u *)local_58;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v1, (uint64_t)(v1 + 4294967296));
            v22 = v1 == v21;
            v1 = v22 ? v1 : v21;
            if (*(uint64_u *)local_58 == (uint64_t)v1) break;
            *(uint64_u *)local_58 = v1;
        }
    }
    return v1;
}

void sub_142910c40(struct s_142910c40_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 5, a2);
    a1->f0x0_32 = a3;
    return;
}

void sub_142910c70(void)
{
    uint32_t v1, v3, v14;
    int64_t v2, v4, v6, v7, v8, v20, v21;
    bool v5, v9, v22;
    int16_t v10;
    struct s_1419934a0_0 *v11, *v13, *v15, *v16;
    uint64_t v12, v17, v18;
    void *v19;
    uint64_t local_48;

    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b12;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    local_48 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_48 == (uint64_t)v7) break;
            local_48 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, &local_48) != 0) break;
            v7 = local_48;
        }
    }
L_b12:
    v10 = *(uint16_u *)&g_14ab76150;
    v11 = ((struct s_1419934a0_0 *)(*(ptr_u *)&g_14ab76148));
    if (v10 != *(uint16_u *)&g_14ab76152) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 + 16;
        v13 = (struct s_1419934a0_0 *)sub_144d9c140(16, (uint64_t)(v14 << 4) * 5);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v15 = v13;
            v16 = v11;
            v17 = (uint64_t)((uint32_t)v10 << 4) * 5;
            for (;;) {
                if (v15 != NULL) {
                    sub_141993490(v15, v16);
                }
                v16 = ((struct s_1419934a0_0 *)(((char *)((void *)v16)) + 80));
                v15 = ((struct s_1419934a0_0 *)(((char *)((void *)v15)) + 80));
                v18 = v17 - 80;
                if (v17 == 80) break;
                v17 = v18;
            }
        }
        v19 = ((char *)((void *)v13)) + ((uint32_t)((uint64_t)v10 * 5) << 4);
        if (v13 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v19)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1200)));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        *(uint16_u *)&g_14ab76152 = v14;
        *(ptr_u *)&g_14ab76148 = v13;
        v12 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v12 + 1;
    sub_142910f20(((struct s_14039dc10_72 *)(((char *)((void *)v13)) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4))));
    v20 = *(uint64_u *)&g_14ab76158;
    local_48 = v20;
    for (;;) {
        if (v20 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, &local_48) != 0) break;
            v20 = local_48;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
            if (local_48 == (uint64_t)v20) break;
            local_48 = v20;
        }
    }
    return;
}

void sub_142910f20(struct s_14157eda0_0 *a1)
{
    sub_14157eda0(a1, 9, 13); return;
}

uint64_t sub_142910f30(uint32_t a1, uint8_t a2, float a3, uint32_t a4)
{
    int64_t v1, v3, v5, v7, v8, v9, v21;
    uint32_t v2, v4, v15;
    bool v6, v10, v22;
    int16_t v11;
    void *v12, *v14, *v16, *v17, *v20;
    uint64_t v13, v18, v19;
    uint8_t local_78[32];

    v1 = sub_1428dfcd0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14ab76158;
        v4 = v2;
        for (;;) {
            if (__builtin_expect(!!(v3 < 4294967296), 0)) {
                pause();
                v3 = *(uint64_u *)&g_14ab76158;
            } else {
                v5 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
                v6 = v3 == v5;
                v7 = v6 ? v3 : v5;
                if (v3 == v7) goto L_b13;
                v3 = v7;
            }
            if (v4 == 1) break;
            v4 = v4 - 1;
        }
    }
    v8 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_78 = v8;
    for (;;) {
        if (__builtin_expect(!!(v8 > 4294967295), 0)) {
            v9 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (*(uint64_u *)local_78 == (uint64_t)v8) break;
            *(uint64_u *)local_78 = v8;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_78) != 0) break;
            v8 = *(uint64_u *)local_78;
        }
    }
L_b13:
    v11 = *(uint16_u *)&g_14ab76150;
    v12 = *(ptr_u *)&g_14ab76148;
    if (v11 != *(uint16_u *)&g_14ab76152) {
        v13 = v11;
        v14 = v12;
    } else {
        v15 = (uint64_t)v11 + 16;
        *(uint32_u *)&local_78[12] = v15;
        v14 = (void *)sub_144d9c140(16, (uint64_t)(v15 << 4) * 5);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v16 = v14;
            v17 = v12;
            v18 = (uint64_t)((uint32_t)v11 << 4) * 5;
            for (;;) {
                if (v16 != NULL) {
                    *(ptr_u *)&local_78[16] = v16;
                    *(ptr_u *)&local_78[24] = v17;
                    sub_141993490(((struct s_1419934a0_0 *)(*(uint64_u *)&local_78[16])), ((struct s_1419934a0_0 *)(*(uint64_u *)&local_78[24])));
                    v17 = *(ptr_u *)&local_78[24];
                    v16 = *(ptr_u *)&local_78[16];
                }
                v17 = ((char *)(v17)) + 80;
                v16 = ((char *)(v16)) + 80;
                v19 = v18 - 80;
                if (v18 == 80) break;
                v18 = v19;
            }
        }
        v20 = ((char *)(v14)) + ((uint32_t)((uint64_t)v11 * 5) << 4);
        if (v14 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v20)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v20)) + 1200)));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        *(uint16_u *)&g_14ab76152 = *(uint32_u *)&local_78[12];
        *(ptr_u *)&g_14ab76148 = v14;
        v13 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v13 + 1;
    sub_142911250(((struct s_1400e8c30_0 *)(((char *)(v14)) + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4))), a4, a1, a2, a3);
    v1 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_78 = v1;
    for (;;) {
        if (v1 < 0) {
            v1 = sub_1400062d0(&g_14ab76158, 1, local_78);
            if ((uint8_t)v1 != 0) break;
            v1 = *(uint64_u *)local_78;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v1, (uint64_t)(v1 + 4294967296));
            v22 = v1 == v21;
            v1 = v22 ? v1 : v21;
            if (*(uint64_u *)local_78 == (uint64_t)v1) break;
            *(uint64_u *)local_78 = v1;
        }
    }
    return v1;
}

void sub_142911250(struct s_142911250_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 11, a2);
    a1->f0x0_32 = a3;
    a1->f0x4_8 = a4;
    a1->f0x8_32 = v1;
    return;
}

void sub_1429112a0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v3, v14;
    int64_t v2, v4, v6, v7, v8, v20, v21;
    bool v5, v9, v22;
    int16_t v10;
    void *v11, *v13, *v15, *v16, *v19;
    uint64_t v12, v17, v18;
    uint8_t local_60[32];

    if ((uint8_t)sub_1428dfcd0(a1) == 0) {
        return;
    }
    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b13;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_60 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (*(uint64_u *)local_60 == (uint64_t)v7) break;
            *(uint64_u *)local_60 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_60) != 0) break;
            v7 = *(uint64_u *)local_60;
        }
    }
L_b13:
    v10 = *(uint16_u *)&g_14ab76150;
    v11 = *(ptr_u *)&g_14ab76148;
    if (v10 != *(uint16_u *)&g_14ab76152) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 + 16;
        *(uint32_u *)&local_60[12] = v14;
        v13 = (void *)sub_144d9c140(16, (uint64_t)(v14 << 4) * 5);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v15 = v13;
            v16 = v11;
            v17 = (uint64_t)((uint32_t)v10 << 4) * 5;
            for (;;) {
                if (v15 != NULL) {
                    *(ptr_u *)&local_60[16] = v15;
                    *(ptr_u *)&local_60[24] = v16;
                    sub_141993490(((struct s_1419934a0_0 *)(*(uint64_u *)&local_60[16])), ((struct s_1419934a0_0 *)(*(uint64_u *)&local_60[24])));
                    v16 = *(ptr_u *)&local_60[24];
                    v15 = *(ptr_u *)&local_60[16];
                }
                v16 = ((char *)(v16)) + 80;
                v15 = ((char *)(v15)) + 80;
                v18 = v17 - 80;
                if (v17 == 80) break;
                v17 = v18;
            }
        }
        v19 = ((char *)(v13)) + ((uint32_t)((uint64_t)v10 * 5) << 4);
        if (v13 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v19)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1200)));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        *(uint16_u *)&g_14ab76152 = *(uint32_u *)&local_60[12];
        *(ptr_u *)&g_14ab76148 = v13;
        v12 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v12 + 1;
    sub_1429115a0(((struct s_1400e8c30_0 *)(((char *)(v13)) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4))), a1, a2, a3);
    v20 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_60 = v20;
    for (;;) {
        if (v20 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, local_60) != 0) break;
            v20 = *(uint64_u *)local_60;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
            if (*(uint64_u *)local_60 == (uint64_t)v20) break;
            *(uint64_u *)local_60 = v20;
        }
    }
    return;
}

void sub_1429115a0(struct s_1429115a0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 13, 20);
    a1->f0x0_32 = a2;
    a1->f0x4_8 = a3;
    a1->f0x8_32 = a4;
    return;
}

void sub_1429115e0(uint32_t a1, void *a2, void *a3, float a4)
{
    uint32_t v1, v3, v14;
    int64_t v2, v4, v6, v7, v8, v20, v21;
    bool v5, v9, v22;
    int16_t v10;
    void *v11, *v13, *v15, *v16, *v19;
    uint64_t v12, v17, v18;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_1428dfcd0(a1) == 0) {
        return;
    }
    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b13;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_98 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (*(uint64_u *)local_98 == (uint64_t)v7) break;
            *(uint64_u *)local_98 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_98) != 0) break;
            v7 = *(uint64_u *)local_98;
        }
    }
L_b13:
    v10 = *(uint16_u *)&g_14ab76150;
    v11 = *(ptr_u *)&g_14ab76148;
    if (v10 != *(uint16_u *)&g_14ab76152) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 + 16;
        *(uint32_u *)&local_98[12] = v14;
        v13 = (void *)sub_144d9c140(16, (uint64_t)(v14 << 4) * 5);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v15 = v13;
            v16 = v11;
            v17 = (uint64_t)((uint32_t)v10 << 4) * 5;
            for (;;) {
                if (v15 != NULL) {
                    *(ptr_u *)&local_98[16] = v15;
                    *(ptr_u *)&local_98[24] = v16;
                    sub_141993490(((struct s_1419934a0_0 *)(*(uint64_u *)&local_98[16])), ((struct s_1419934a0_0 *)(*(uint64_u *)&local_98[24])));
                    v16 = *(ptr_u *)&local_98[24];
                    v15 = *(ptr_u *)&local_98[16];
                }
                v16 = ((char *)(v16)) + 80;
                v15 = ((char *)(v15)) + 80;
                v18 = v17 - 80;
                if (v17 == 80) break;
                v17 = v18;
            }
        }
        v19 = ((char *)(v13)) + ((uint32_t)((uint64_t)v10 * 5) << 4);
        if (v13 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v19)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1200)));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        *(uint16_u *)&g_14ab76152 = *(uint32_u *)&local_98[12];
        *(ptr_u *)&g_14ab76148 = v13;
        v12 = *(uint16_u *)&g_14ab76150;
    }
    local_68 = *(uint128_t *)a3;
    *(uint16_u *)&g_14ab76150 = v12 + 1;
    local_78 = *(uint128_t *)a2;
    sub_142911910(((struct s_140cf3050_35 *)(((char *)(v13)) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4))), a1, &local_78, &local_68, a4);
    v20 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_98 = v20;
    for (;;) {
        if (v20 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, local_98) != 0) break;
            v20 = *(uint64_u *)local_98;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
            if (*(uint64_u *)local_98 == (uint64_t)v20) break;
            *(uint64_u *)local_98 = v20;
        }
    }
    return;
}

void sub_142911910(struct s_142911910_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint8_t local_54[28];

    v1 = a5;
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 15, 20);
    *(uint128_u *)&local_54[12] = *(uint128_u *)a3;
    v2 = *(uint128_t *)a4;
    a1->f0x0_32 = a2;
    v3 = *(uint128_u *)local_54;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)&local_54[12];
    *(uint128_u *)(((char *)((void *)a1)) + 4) = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v2;
    a1->f0x30_32 = v1;
    return;
}

void sub_142911990(uint32_t a1, struct s_142911990_1 *a2)
{
    uint32_t v1, v3, v14;
    int64_t v2, v4, v6, v7, v8, v20, v21;
    bool v5, v9, v22;
    uint16_t v10;
    struct s_1419934a0_0 *v11, *v13, *v16, *v17;
    uint64_t v12, v15, v18;
    void *v19;
    uint8_t local_58[24];

    if ((uint8_t)sub_1428dfcd0(a1) == 0) {
        return;
    }
    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b13;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (*(uint64_u *)local_58 == (uint64_t)v7) break;
            *(uint64_u *)local_58 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_58) != 0) break;
            v7 = *(uint64_u *)local_58;
        }
    }
L_b13:
    v10 = *(uint16_u *)&g_14ab76150;
    v11 = ((struct s_1419934a0_0 *)(*(ptr_u *)&g_14ab76148));
    if (v10 != *(uint16_u *)&g_14ab76152) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 + 16;
        v13 = (struct s_1419934a0_0 *)sub_144d9c140(16, (uint64_t)(v14 << 4) * 5);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v15 = (uint64_t)((uint32_t)v10 << 4) * 5;
            v16 = v13;
            v17 = v11;
            for (;;) {
                *(uint64_u *)&local_58[16] = v15;
                if (v16 != NULL) {
                    *(ptr_u *)&local_58[8] = v17;
                    sub_141993490(v16, ((struct s_1419934a0_0 *)(*(uint64_u *)&local_58[8])));
                    v17 = ((struct s_1419934a0_0 *)(*(ptr_u *)&local_58[8]));
                }
                v18 = *(uint64_u *)&local_58[16];
                v17 = ((struct s_1419934a0_0 *)(((char *)((void *)v17)) + 80));
                v16 = ((struct s_1419934a0_0 *)(((char *)((void *)v16)) + 80));
                v15 = v18 - 80;
                if (v18 == 80) break;
            }
        }
        v19 = ((char *)((void *)v13)) + ((uint32_t)((uint64_t)v10 * 5) << 4);
        if (v13 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v19)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1200)));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        *(uint16_u *)&g_14ab76152 = v14;
        *(ptr_u *)&g_14ab76148 = v13;
        v12 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v12 + 1;
    sub_142911c80(((struct s_1400e8c30_0 *)(((char *)((void *)v13)) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4))), a1, a2->f0x0_8, a2->f0x4_32);
    v20 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v20;
    for (;;) {
        if (v20 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, local_58) != 0) break;
            v20 = *(uint64_u *)local_58;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
            if (*(uint64_u *)local_58 == (uint64_t)v20) break;
            *(uint64_u *)local_58 = v20;
        }
    }
    return;
}

void sub_142911c80(struct s_142911c80_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 16, 4);
    a1->f0x0_32 = a2;
    a1->f0x4_8 = a3;
    a1->f0x8_32 = as_u32(a4);
    return;
}

void sub_142911cd0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v14;
    int64_t v2, v4, v6, v7, v8, v20, v21;
    bool v5, v9, v22;
    uint16_t v10;
    struct s_1419934a0_0 *v11, *v13, *v16, *v17;
    uint64_t v12, v15, v18;
    void *v19;
    uint8_t local_58[24];

    if ((uint8_t)sub_1428dfcd0(a1) == 0) {
        return;
    }
    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b13;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (*(uint64_u *)local_58 == (uint64_t)v7) break;
            *(uint64_u *)local_58 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_58) != 0) break;
            v7 = *(uint64_u *)local_58;
        }
    }
L_b13:
    v10 = *(uint16_u *)&g_14ab76150;
    v11 = ((struct s_1419934a0_0 *)(*(ptr_u *)&g_14ab76148));
    if (v10 != *(uint16_u *)&g_14ab76152) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 + 16;
        v13 = (struct s_1419934a0_0 *)sub_144d9c140(16, (uint64_t)(v14 << 4) * 5);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v15 = (uint64_t)((uint32_t)v10 << 4) * 5;
            v16 = v13;
            v17 = v11;
            for (;;) {
                *(uint64_u *)&local_58[16] = v15;
                if (v16 != NULL) {
                    *(ptr_u *)&local_58[8] = v17;
                    sub_141993490(v16, ((struct s_1419934a0_0 *)(*(uint64_u *)&local_58[8])));
                    v17 = ((struct s_1419934a0_0 *)(*(ptr_u *)&local_58[8]));
                }
                v18 = *(uint64_u *)&local_58[16];
                v17 = ((struct s_1419934a0_0 *)(((char *)((void *)v17)) + 80));
                v16 = ((struct s_1419934a0_0 *)(((char *)((void *)v16)) + 80));
                v15 = v18 - 80;
                if (v18 == 80) break;
            }
        }
        v19 = ((char *)((void *)v13)) + ((uint32_t)((uint64_t)v10 * 5) << 4);
        if (v13 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v19)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1200)));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        *(uint16_u *)&g_14ab76152 = v14;
        *(ptr_u *)&g_14ab76148 = v13;
        v12 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v12 + 1;
    sub_142911fb0(((struct s_140007b80_0 *)(((char *)((void *)v13)) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4))), a1, a2);
    v20 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v20;
    for (;;) {
        if (v20 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, local_58) != 0) break;
            v20 = *(uint64_u *)local_58;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
            if (*(uint64_u *)local_58 == (uint64_t)v20) break;
            *(uint64_u *)local_58 = v20;
        }
    }
    return;
}

void sub_142911fb0(struct s_142911fb0_0 *a1, uint32_t a2, uint64_t a3)
{
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 17, 20);
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    return;
}

void sub_142911fe0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v14;
    int64_t v2, v4, v6, v7, v8, v20, v21;
    bool v5, v9, v22;
    int16_t v10;
    void *v11, *v13, *v15, *v16, *v19;
    uint64_t v12, v17, v18;
    uint8_t local_60[32];

    if ((uint8_t)sub_1428dfcd0(a1) == 0) {
        return;
    }
    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b13;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_60 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (*(uint64_u *)local_60 == (uint64_t)v7) break;
            *(uint64_u *)local_60 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_60) != 0) break;
            v7 = *(uint64_u *)local_60;
        }
    }
L_b13:
    v10 = *(uint16_u *)&g_14ab76150;
    v11 = *(ptr_u *)&g_14ab76148;
    if (v10 != *(uint16_u *)&g_14ab76152) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 + 16;
        *(uint32_u *)&local_60[12] = v14;
        v13 = (void *)sub_144d9c140(16, (uint64_t)(v14 << 4) * 5);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v15 = v13;
            v16 = v11;
            v17 = (uint64_t)((uint32_t)v10 << 4) * 5;
            for (;;) {
                if (v15 != NULL) {
                    *(ptr_u *)&local_60[16] = v15;
                    *(ptr_u *)&local_60[24] = v16;
                    sub_141993490(((struct s_1419934a0_0 *)(*(uint64_u *)&local_60[16])), ((struct s_1419934a0_0 *)(*(uint64_u *)&local_60[24])));
                    v16 = *(ptr_u *)&local_60[24];
                    v15 = *(ptr_u *)&local_60[16];
                }
                v16 = ((char *)(v16)) + 80;
                v15 = ((char *)(v15)) + 80;
                v18 = v17 - 80;
                if (v17 == 80) break;
                v17 = v18;
            }
        }
        v19 = ((char *)(v13)) + ((uint32_t)((uint64_t)v10 * 5) << 4);
        if (v13 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v19)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1200)));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        *(uint16_u *)&g_14ab76152 = *(uint32_u *)&local_60[12];
        *(ptr_u *)&g_14ab76148 = v13;
        v12 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v12 + 1;
    sub_1429122e0(((struct s_140005a50_0 *)(((char *)(v13)) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4))), a1, a2, a3);
    v20 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_60 = v20;
    for (;;) {
        if (v20 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, local_60) != 0) break;
            v20 = *(uint64_u *)local_60;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
            if (*(uint64_u *)local_60 == (uint64_t)v20) break;
            *(uint64_u *)local_60 = v20;
        }
    }
    return;
}

void sub_1429122e0(struct s_1429122e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 18, 13);
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    return;
}

void sub_142912320(uint32_t a1)
{
    uint32_t v1, v3, v14;
    int64_t v2, v4, v6, v7, v8, v20, v21;
    bool v5, v9, v22;
    int16_t v10;
    struct s_1419934a0_0 *v11, *v13, *v16, *v17;
    uint64_t v12, v15, v18;
    void *v19;
    uint8_t local_50[16];

    if ((uint8_t)sub_1428dfcd0(a1) == 0) {
        return;
    }
    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b13;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_50 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (*(uint64_u *)local_50 == (uint64_t)v7) break;
            *(uint64_u *)local_50 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_50) != 0) break;
            v7 = *(uint64_u *)local_50;
        }
    }
L_b13:
    v10 = *(uint16_u *)&g_14ab76150;
    v11 = ((struct s_1419934a0_0 *)(*(ptr_u *)&g_14ab76148));
    if (v10 != *(uint16_u *)&g_14ab76152) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 + 16;
        v13 = (struct s_1419934a0_0 *)sub_144d9c140(16, (uint64_t)(v14 << 4) * 5);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v15 = (uint64_t)((uint32_t)v10 << 4) * 5;
            v16 = v13;
            v17 = v11;
            for (;;) {
                *(uint64_u *)&local_50[8] = v15;
                if (v16 != NULL) {
                    sub_141993490(v16, v17);
                }
                v18 = *(uint64_u *)&local_50[8];
                v17 = ((struct s_1419934a0_0 *)(((char *)((void *)v17)) + 80));
                v16 = ((struct s_1419934a0_0 *)(((char *)((void *)v16)) + 80));
                v15 = v18 - 80;
                if (v18 == 80) break;
            }
        }
        v19 = ((char *)((void *)v13)) + ((uint32_t)((uint64_t)v10 * 5) << 4);
        if (v13 != NULL) {
            sub_1455216b0(((struct s_1400df830_33 *)(v19)));
        }
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 80)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 160)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 240)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 320)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 400)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 480)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 560)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 640)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 720)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 800)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 880)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 960)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1040)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1120)));
        sub_1455216b0(((struct s_1400df830_33 *)(((char *)(v19)) + 1200)));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        *(uint16_u *)&g_14ab76152 = v14;
        *(ptr_u *)&g_14ab76148 = v13;
        v12 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v12 + 1;
    sub_1429125f0(((struct s_1402150f0_33 *)(((char *)((void *)v13)) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4))), a1);
    v20 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_50 = v20;
    for (;;) {
        if (v20 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, local_50) != 0) break;
            v20 = *(uint64_u *)local_50;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
            if (*(uint64_u *)local_50 == (uint64_t)v20) break;
            *(uint64_u *)local_50 = v20;
        }
    }
    return;
}

void sub_1429125f0(struct s_1429125f0_0 *a1, uint32_t a2)
{
    sub_14157eda0(((struct s_14039dc10_72 *)(a1)), 19, 13);
    a1->f0x0_32 = a2;
    a1->f0x4_64 = 0;
    return;
}

int32_t sub_142912620(void)
{
    struct s_142912620_32 *v1;

    if (*(uint16_u *)&g_14ab76120 == 0) {
        return 0;
    }
    v1 = (struct s_142912620_32 *)sub_1428e0010(0xdc94f36b);
    if (v1 != NULL) {
        if ((uint8_t)sub_1450903f0(v1->f0x14_32) != 0) {
            if ((uint8_t)sub_1405dd210(v1) == 0) {
                return sub_1405dd340(v1);
            }
        }
    }
    return 0;
}

int32_t sub_142912670(uint32_t a1)
{
    struct s_142912670_32 *v1;

    if (*(uint16_u *)&g_14ab76120 == 0) {
        return 0;
    }
    v1 = (struct s_142912670_32 *)sub_1428e0010(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1450903f0(v1->f0x14_32) != 0) {
            if ((uint8_t)sub_1405dd210(v1) == 0) {
                return sub_1405dd320(v1);
            }
        }
    }
    return 0;
}

float sub_1429126c0(uint32_t a1)
{
    struct s_1429126c0_32 *v1;

    if (*(uint16_u *)&g_14ab76120 == 0) {
        return 0.0f;
    }
    v1 = (struct s_1429126c0_32 *)sub_1428e0010(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1450903f0(v1->f0x14_32) != 0) {
            if ((uint8_t)sub_1405dd210(v1) == 0) {
                return sub_14290f9a0(v1);
            }
        }
    }
    return 0.0f;
}
