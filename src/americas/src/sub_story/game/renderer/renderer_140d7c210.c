#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/text/text_140341750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/network/network_1404dc9d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7610.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/network/network_140d65590.h"
#include "americas/src/sub_story/game/audio/audio_140d7f7b0.h"
#include "americas/src/sub_story/game/audio/audio_140d7f840.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/audio/audio_140d84100.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/script/script_140e672e0.h"
#include "americas/src/sub_story/game/task/ai_141239570.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/audio/audio_141f87840.h"
#include "americas/src/sub_story/game/peds/peds_142069950.h"
#include "americas/src/sub_story/game/peds/peds_1420756d0.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434a7d10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

void sub_140d7c210(struct s_140d7c210_0 *a1)
{
    void *v1, *v7, *v8;
    uint32_t v2, v6;
    uint64_t v3, v5, v15;
    struct s_14004d4a0_0 *v4;
    float v9, v12, v16;
    struct s_140d7c8c0_0 *v10;
    uint128_t v11, v13;
    struct s_140d7c590_1 *v14;
    uint8_t local_99[17];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = sub_144e6ea40(v2);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v3);
    }
    v5 = sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v4 == NULL || v5 == 0), 0)) {
        return;
    }
    sub_140d7c4f0(a1);
    if (__builtin_expect(!!(a1->f0x2040_8 == 0), 0)) {
        a1->f0x2030_64 = (uint64_t)&g_149a6290c;
        sub_140d7c6b0((void *)a1 + 8240, v4);
        if ((uint8_t)sub_1401ff310(v4, 0x517bd877) != 0) {
            v6 = (uint32_t)sub_1401ff510(v4, 0x517bd877);
            a1->f0x2058_32 = v6;
            a1->f0x2048_32 = v6;
            a1->f0x204c_32 = 0;
        }
    }
    v7 = (void *)a1->f0x2148_64;
    *(ptr_u *)&local_99[9] = (void *)a1 + 8240;
    if (v7 != NULL) {
        v8 = (void *)a1 + 4336;
        *(ptr_u *)&local_99[1] = (void *)a1 + 672;
        sub_140d7d450(a1, v4, v7 + 0x356f0);
        sub_140d7eb50(a1, v4, v8);
        sub_145384e50(local_78, v1);
        local_80 = 0;
        local_7c = 0;
        sub_140d7c700(local_78, v8, &local_7c, &local_80);
        v9 = as_f32(local_7c);
        v10 = *(ptr_u *)&local_99[9];
        v11 = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v9)), 0, 32);
        a1->f0x274_32 = v11;
        v12 = as_f32(local_80);
        v13 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v12)), 0, 32);
        a1->f0x254_32 = v13;
        sub_140d7c8c0(v10, v4, v13, v11, v5);
        v14 = *(ptr_u *)&local_99[1];
        sub_140d7c590(v4, v14);
        sub_140d7c4b0(v4, a1->f0x2dc_32);
        sub_140d7cfd0(v4, v1, v14);
        v15 = sub_1401ff310(v4, 0xf13a33f3);
        *(uint8_t *)local_99 = (as_f32((uint32_t)sub_1401ff510(v4, 0xf13a33f3)) > 0.0f) & (uint8_t)v15;
        sub_140264ac0(v4, 0xbff67458, local_99, 0x8000);
        sub_140d7e070(a1, v4);
        local_84 = 0;
        sub_14027f120(v4, 0x5f1f63a3, &local_84);
        v16 = as_f32(local_84);
        a1->f0x294_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v16), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x42480000, as_u32(f32_min_x86(50.0f, v16)), 0, 32));
        sub_140d7cbd0(a1->f0x8_64, a1->f0x2148_64, v4);
    }
    return;
}

void sub_140d7c4b0(struct s_1404b8950_0 *a1, uint32_t a2)
{
    sub_1404b8950(a1, 0x579657a, a2 != 2 ? (a2 == 0 ? (uint64_t)&g_14651f0ac : (uint64_t)&g_14651f0a8) : (uint64_t)&g_14651f0b0, 0x8000); return;
}

void sub_140d7c4f0(struct s_140d7c4f0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    uint8_t v3, v6;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        v3 = 0;
    } else if ((*(uint8_t *)(v2 + 88) & 0x10) != 0) {
        v3 = 1;
    } else {
        v3 = *(uint8_t *)(v2 + 228) >> 4;
    }
    v4 = (a1->f0x10_32 >> 8) & 1 ? 1 : (uint32_t)v3;
    v5 = sub_144e6ea40(v1);
    if (v5 == 0) {
        v6 = v4;
    } else {
        v6 = (uint8_t)sub_140066b50(sub_144e6e9f0(v5), 0x50a7be76) != 0 ? 1 : v4;
    }
    a1->f0x2154_8 = (a1->f0x2154_8 & 0xf7) | ((v6 & 1) << 3);
    return;
}

void sub_140d7c590(struct s_14017c310_0 *a1, struct s_140d7c590_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint128_t v4;
    uint8_t local_3d;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[8];

    *(uint8_t *)local_28 = 1;
    sub_140264ac0(a1, 0x769eff71, local_28, 0x8000);
    if (a2->f0x44_32 == 1) {
        v1 = 1;
    } else {
        v2 = sub_140d7c660(a2);
        v1 = (uint8_t)v2 < 3;
    }
    local_3d = v1;
    sub_140264ac0(a1, 0x60256e8f, &local_3d, 0x8000);
    sub_1404dccd0(a1, local_28, 0xe9284407);
    v3 = (void *)sub_140d7faf0();
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_1451fccf0(local_38);
    } else {
        *(uint128_t *)local_38 = *(uint128_t *)VCALL(v3, 6)(v3);
    }
    v4 = v_fmul32x4((uint128_t)*(uint64_u *)local_38, (uint128_t)*(uint64_u *)local_28);
    local_3c = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    sub_14017c310(a1, 0x6889d68d, &local_3c, 0x8000);
    return;
}

int8_t sub_140d7c660(struct s_140d7c660_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(sub_145491cc0(a1->f0x90_32, a1->f0x94_8) != 0), 0)) {
        v1 = (void *)(sub_145491cc0(a1->f0x90_32, a1->f0x94_8) + 152);
    } else {
        v1 = (void *)a1 + 19;
    }
    return *(uint8_t *)v1;
}

void sub_140d7c6b0(struct s_140d7c6b0_0 *a1, struct s_1401ff310_0 *a2)
{
    uint128_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1401ff310(a2, 0xf13a33f3) == 0), 0)) {
        v1 = 0xbf800000;
    } else {
        v1 = sub_1401ff510(a2, 0xf13a33f3);
    }
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v1;
    a1->f0x10_8 = 1;
    return;
}

void sub_140d7c700(struct s_140d7c700_0 *a1, struct s_140d7c700_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v4;
    float v20;
    uint128_t local_a8;
    uint8_t local_98[48];

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = a2->f0x34_32;
    v2 = a2->f0x38_32;
    *(uint32_u *)a3 = v1;
    if (((uint8_t)(v_fcmp_olt32x4(0x34000000, v2) & v_fcmp_olt32x4(v2, (uint128_t)v1)) & 1) == 0) {
        v3 = v1;
    } else {
        v3 = a2->f0x38_32;
    }
    v4 = (void *)a2 + 176;
    *(uint32_u *)a4 = v3;
    sub_140066dc0(v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        sub_140066dc0((void *)a2 + 80);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&a2->f0x50_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            sub_140066dc0(v4);
            local_a8 = *(uint128_t *)v4;
            sub_1452445a0(local_98, &local_a8);
            v5 = *(uint128_t *)local_98;
            v6 = *(uint128_t *)&local_98[16];
            v7 = *(uint128_t *)&local_98[32];
            sub_140066dc0((void *)a2 + 80);
            v8 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
            v9 = a2->f0x54_32;
            v10 = a2->f0x58_32;
            v11 = a1->f0x8_32;
            v12 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
            v13 = v_shuffle32x4(v8, v12, 0, 4, 1, 5);
            v14 = v_shuffle32x4(v8, v12, 2, 6, 3, 7);
            v15 = a2->f0x50_32;
            v16 = v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v17 = a1->f0x0_32;
            v18 = a1->f0x4_32;
            v19 = v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13)))))));
            v20 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
            *(float_u *)a3 = *(float_u *)a3 - v20;
            *(float_u *)a4 = *(float_u *)a4 - v20;
        }
    }
    return;
}

void sub_140d7c8c0(struct s_140d7c8c0_0 *a1, struct s_14017c310_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    bool v1;
    uint128_t v2, v3, v8, v9;
    float v4, v7, v16, v17;
    int32_t v5;
    uint32_t v6, v15;
    struct s_140d7c8c0_32 *v10;
    void *v11, *v13;
    uint64_t v12, v14;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = !(as_f32((uint32_t)a3) > 0.0f);
    if (__builtin_expect(!!(v1), 0)) {
        if ((uint8_t)sub_1401ff310(a2, 0x11ef6f5c) != 0) {
            return;
        }
        a3 = 0;
    }
    local_7c = a3;
    sub_14017c310(a2, 0x11ef6f5c, &local_7c, 2);
    local_80 = as_u32(as_f32((uint32_t)a3) * 100.0f);
    sub_14017c310(a2, 0x2c738183, &local_80, 2);
    if (v1) {
        v2 = 0;
    } else if ((int32_t)((uint32_t)a3 & 0x7fffffff) < 2139095040) {
        v2 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.6f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)a3))), 0, 32));
    } else {
        v2 = 0x40000000;
    }
    if ((uint8_t)sub_1401ff310(a2, 0xf13a33f3) == 0) {
        v3 = v2;
    } else {
        v3 = sub_1401ff510(a2, 0xf13a33f3);
    }
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v2;
    v4 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) != 0.0f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), 0x3f800000), 0x3f800000)), as_f32((uint32_t)v2) - as_f32((uint32_t)v3), as_f32((uint32_t)v3));
    v5 = as_u32(v4) & 0x7fffffff;
    if (__builtin_expect(!!(v5 < 2139095040), 0)) {
        v6 = as_u32(v4);
    } else {
        v6 = 0x40000000;
    }
    v7 = f32_max_x86(as_f32((uint32_t)a4), 0.0f);
    v8 = insert128(a4, as_u32(v7), 0, 32);
    local_84 = v6;
    sub_14017c310(a2, 0xf13a33f3, &local_84, 0x8000);
    if ((uint8_t)sub_1401ff310(a2, 0x7de6d568) != 0) {
        v8 = sub_1401ff510(a2, 0x7de6d568);
    }
    v9 = (uint32_t)v8;
    v10 = (struct s_140d7c8c0_32 *)a5;
    if (v_fcmp_olt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) != 0) {
        v7 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) != 0.0f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), 0x3f800000), 0x3f800000)), v7 - as_f32((uint32_t)v8), as_f32((uint32_t)v8));
    }
    local_88 = as_u32(v7);
    sub_14017c310(a2, 0x7de6d568, &local_88, 0x8000);
    if (v10 == NULL) {
        v11 = (void *)a1->f0x0_64;
        v12 = 12;
        v13 = v11 + 8;
    } else {
        v14 = sub_144f14c70(v10->f0x14_32, 1);
        v11 = (void *)a1->f0x0_64;
        if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
            v12 = 4;
            v13 = v11;
        } else {
            v12 = 12;
            v13 = v11 + 8;
        }
    }
    if (__builtin_expect(!!(v5 > 2139095039), 0)) {
        v15 = 0x43480000;
    } else {
        v17 = *(float_u *)v13;
        v16 = v4 * 100.0f;
        v15 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v16 < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(*(float_u *)(v11 + v12), v16)));
    }
    local_8c = v15;
    sub_14017c310(a2, 0x9f453c43, &local_8c, 0x8000);
    return;
}

void sub_140d7cbd0(uint64_t a1, uint64_t a2, struct s_140264ac0_0 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21;
    uint64_t v18;
    uint8_t v19, v22;
    uint32_t v23;
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    if (a2 == 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    sub_140d7ceb0(local_98, v1);
    v2 = *(uint128_t *)local_98;
    v3 = (uint32_t)as_u128(atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_98[4]));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fcmp_olt32x4(v4, 0);
    v6 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v4, v_select32x4(v5, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v5, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v4);
    v7 = v_fmul32x4(v6, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v16 = v_select32x4(v_eq32x4(v14, 0), v15, v13);
    v17 = v_select32x4(v_sub32x4(0, v14), v15, v13);
    *(uint128_t *)local_a8 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
    sub_140341750(a3, 0xbcb4023c, local_a8, 1);
    v18 = sub_140e18df0(v1, local_a8);
    v19 = (*(float_u *)local_a8 >= 0.05f) & (uint8_t)v18;
    local_a9 = v19;
    if (__builtin_expect(!!(v19 == 0), 1)) {
        sub_140264ac0(a3, 0x2a285ce4, &local_a9, 2);
        return;
    }
    v20 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 1.1920929e-7f))) {
        v23 = *(uint32_u *)(v1 + 156);
        if ((uint8_t)sub_140611ba0(v23, 0) == 0) {
            v22 = 0;
        } else {
            v22 = (uint8_t)sub_1405f3e50(v23, 1, 1);
        }
    } else {
        v22 = 0;
    }
    local_a9 = v22;
    sub_140264ac0(a3, 0x2a285ce4, &local_a9, 2);
    return;
}

void sub_140d7ceb0(void *a1, struct s_14522d010_0 *a2)
{
    struct s_140d7cf30_0 *v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;
    uint64_t local_30;

    local_30 = (uint64_t)a2;
    v1 = (struct s_140d7cf30_0 *)sub_145170650(&local_30);
    if (v1 == NULL) {
        v2 = 0;
        *(uint128_t *)a1 = v2;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14522d010(a2) != 0), 0)) {
        v3 = (void *)v1 + 0x35980;
    } else {
        v4 = sub_140d7cf30(v1);
        if (v4 == 0) {
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        v3 = (void *)(v4 + 160);
    }
    v2 = *(uint128_u *)v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v2;
    return;
}

uint64_t sub_140d7cf30(struct s_140d7cf30_0 *a1)
{
    struct s_1451f2080_0 *v1;
    uint32_t v2, v4, v5;
    struct s_140d7cf30_32 *v3;
    void *v6;
    struct s_140d7cf30_33 *v7;

    v1 = (struct s_1451f2080_0 *)a1->f0x0_64;
    if ((uint8_t)sub_1451f20e0(v1) == 0) {
        return 0;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_140d7cf30_33 *)sub_1450bd950(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                return sub_1451f1f90(v1, a1->f0x8_64, v7->f0x1280_64);
            }
        }
    }
    return 0;
}

void sub_140d7cfd0(struct s_1400b25e0_0 *a1, struct s_1450718c0_0 *a2, void *a3)
{
    struct s_140d7cfd0_32 *v1;
    uint128_t v2, v3, v5, v6, v9, v15, v16, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint32_t v4;
    float v7, v8, v17, v21;
    struct s_140d7cfd0_33 *v10;
    uint64_t v11, v18;
    struct s_140d7cfd0_34 *v12;
    void *v13, *v14;
    uint8_t local_b0[8];
    uint8_t local_a8[16];

    v1 = (struct s_140d7cfd0_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_a8, v1->f0x2b58_16, v1->f0x2b5a_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v4) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_b0, v1->f0x2b54_16, v1->f0x2b56_8);
        v2 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_b0), v4);
    }
    v5 = v_shuffle32x4(v2, v3, 0, 4, 2, 3);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & v9))), 1)) {
        sub_1400b25e0(a1, 0x3946e3eb); return;
    }
    v10 = (struct s_140d7cfd0_33 *)sub_140d7faf0();
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = sub_145073c10();
        v12 = (struct s_140d7cfd0_34 *)(v11 + 400);
        v13 = (void *)(v11 + 384);
        v14 = (void *)(v11 + 416);
    } else {
        v13 = (void *)((v10->f0x29c_8 & 2) != 0 ? (uint64_t)v10 + 208 : (uint64_t)v10 + 32);
        v12 = v13 + 16;
        v14 = v13 + 32;
    }
    v15 = *(uint32_u *)v13;
    v16 = *(uint32_u *)v14;
    v17 = v12->f0x8_f32;
    v18 = *(uint64_u *)atan2f;
    v19 = ((fn_t)v18)(v13, v12, v9, 1e-6f);
    v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17) + -1.0f), ((fn_t)v18)(v16, v15), v19);
    v21 = as_f32((uint32_t)v20) + as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v18))(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v3));
    v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + 3.1415927f), insert128(v20, as_u32(v21), 0, 32), insert128(v20, as_u32(v21 + 6.2831855f), 0, 32)), insert128(v20, as_u32(v21 + -6.2831855f), 0, 32));
    v23 = cosf(v22);
    v24 = as_u128(sinf(v22)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = v_shuffle32x4(v24, v23, 0, 4, -1, -1);
    v26 = v_shuffle32x4(v25, v24, 0, 1, 2, 4);
    sub_140be5a10(a3, local_a8);
    v27 = *(uint128_t *)local_a8;
    v28 = v_fmul32x4(v25, v25);
    v29 = v_fmul32x4(v27, v27);
    v30 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = rsqrtps(v31);
    v33 = v_fmul32x4(v25, v27);
    v34 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7))));
    v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
    v39 = rsqrtps(v38);
    v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
    v41 = v_fmul32x4(v36, v36);
    v42 = v_fmuladd32x4(v_fmul32x4(v41, v41), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v43 = v_select32x4(v36, v_fmuladd32x4(v_fneg32x4(v42), v40, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v40, v42));
    *(float_u *)local_b0 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v34, v34, 1, 3), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f;
    sub_14017c310(a1, 0x3946e3eb, local_b0, 0x8000);
    return;
}

void sub_140d7d450(struct s_140d7d450_0 *a1, struct s_140066b50_0 *a2, struct s_140d7d450_2 *a3)
{
    void *v1, *v2, *v3, *v5, *v8, *v12, *v13;
    uint128_t v4, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73;
    struct s_140d7d450_32 *v11;
    float v30, v31;
    uint32_t local_f0;
    uint8_t local_ec[20];
    uint128_t local_d8;

    v1 = (void *)a3 + 80;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 80;
    v4 = *(uint128_t *)v3;
    v5 = v2 + 112;
    v6 = *(uint128_t *)v5;
    sub_140066dc0(v1);
    v7 = *(uint128_t *)v1;
    v8 = (void *)a3 + 176;
    sub_140066dc0(v8);
    v9 = *(uint128_t *)v8;
    v10 = a3->f0x34_64;
    if ((uint8_t)sub_14044d3a0(a2, 0x50a7be76) != 0) {
        if ((uint8_t)sub_140066b50(a2, 0x50a7be76) != 0) {
            v11 = (struct s_140d7d450_32 *)sub_1453932c0(v2);
            if (v11 != NULL) {
                if ((uint8_t)sub_1434aab30(v11->f0x10_64, v11->f0xd0_32, 1) != 0) {
                    v12 = (void *)v11 + 2032;
                    sub_140066dc0(v12);
                    v7 = *(uint128_t *)v12;
                    v13 = (void *)v11 + 2080;
                    sub_140066dc0(v13);
                    v9 = *(uint128_t *)v13;
                    v10 = v11->f0x2b8_64;
                }
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v14 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
            v20 = *(uint128_t *)v5;
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(v2 + 64)), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)v3), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(v2 + 96)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
            local_d8 = v28;
            sub_1404b52b0(a2, 0xed6fdac6, &local_d8, 0x8000);
            v29 = v_fmul32x4(v28, v28);
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = as_f32(rsqrtss(as_u32(v30)));
            *(uint32_u *)local_ec = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32);
            sub_14017c310(a2, 0x89a1fcc2, local_ec, 0x8000);
            *(float_u *)local_ec = f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)), as_f32((uint32_t)v10));
            sub_14017c310(a2, 0x3de48e3b, local_ec, 0x8000);
            v32 = v_fsub32x4(v7, v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v6));
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fmul32x4(v19, v19);
            v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
            v39 = v_fmul32x4(v38, v38);
            v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            *(uint128_t *)&local_ec[4] = v41;
            v42 = (uint128_t)as_u32(as_f32((uint32_t)v41) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))));
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = rsqrtps(v43);
            v45 = v_fmul32x4(v19, v38);
            v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_shuffle32x4(v46, v46, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v48 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v49 = v_fmul32x4(v47, v47);
            v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48);
            v51 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v52 = v_fmuladd32x4(v_fmul32x4(v49, v49), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v53 = rsqrtps(v50);
            v54 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v50);
            v56 = v_select32x4(v47, v_fmuladd32x4(v_fneg32x4(v52), v55, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v55, v52));
            v57 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v54, v_shuffle32x4(v38, v38, 2, 0, 5, 7))));
            v58 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_f0 = as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v57, v57, 1, 3), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f);
            sub_14017c310(a2, 0xded3e4c3, &local_f0, 0x8000);
            v59 = v_fmul32x4(v9, v9);
            v60 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) * *(float_u *)&local_ec[4]);
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = rsqrtps(v61);
            v63 = v_fmul32x4(v19, v58);
            v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v_shuffle32x4(v64, v64, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v67 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66);
            v68 = v_fmul32x4(v65, v65);
            v69 = v_fmuladd32x4(v_fmul32x4(v68, v68), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v70 = rsqrtps(v67);
            v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v67);
            v72 = v_select32x4(v65, v_fmuladd32x4(v_fneg32x4(v69), v71, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v69, v71));
            v73 = v_fcmp_ole32x4(0, v_fmuladd32x4(v54, v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v51, v_shuffle32x4(v9, v9, 1, 2, 4, 7)))));
            local_f0 = as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v73, v73, 1, 3), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f);
            sub_14017c310(a2, 0xc365aa99, &local_f0, 0x8000);
            return;
        }
    }
    sub_140d7db10(a1, 32); return;
}

void sub_140d7db10(struct s_140d7db10_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
    if ((a2 & 2) != 0) {
        sub_140d7dd50(v2, 0x77ddbcff);
        sub_1400b25e0(v2, 0x682331a3);
        sub_140d7dd50(v2, 0xe9284407);
        sub_1400b25e0(v2, 0xf06c15ce);
        sub_1400b25e0(v2, 0x96d1ed7a);
        sub_1400b25e0(v2, 0x8c3f631d);
        sub_1400b25e0(v2, 0x111e7c1a);
        sub_1400b25e0(v2, 0x517bd877);
        sub_1400b25e0(v2, 0xc09dede8);
        sub_1400b25e0(v2, 0x2ae0d14b);
        sub_1400b25e0(v2, 0x6c268ae4);
        sub_140d7dd50(v2, 0x7e259028);
        sub_1402191e0(v2, 0x2058fd99);
    }
    if ((a2 & 4) != 0) {
        sub_1402191e0(v2, 0x60256e8f);
        sub_1402191e0(v2, 0x769eff71);
    }
    if ((a2 & 8) != 0) {
        sub_1400b25e0(v2, 0x579657a);
    }
    if ((a2 & 0x10) != 0) {
        sub_1400b25e0(v2, 0x3946e3eb);
    }
    if ((a2 & 0x20) != 0) {
        sub_140d7dd50(v2, 0xed6fdac6);
        sub_1400b25e0(v2, 0x89a1fcc2);
        sub_1400b25e0(v2, 0xc365aa99);
        sub_1400b25e0(v2, 0xded3e4c3);
        sub_1400b25e0(v2, 0x3de48e3b);
    }
    if ((a2 & 0x40) != 0) {
        sub_140d7dcf0((void *)a1 + 8240, v2); return;
    }
    return;
}

void sub_140d7dcf0(struct s_140d7dcf0_0 *a1, struct s_1400b25e0_0 *a2)
{
    sub_1400b25e0(a2, 0x11ef6f5c);
    sub_1400b25e0(a2, 0x2c738183);
    sub_1400b25e0(a2, 0xf13a33f3);
    sub_1400b25e0(a2, 0x9f453c43);
    a1->f0x10_8 = 0;
    return;
}

uint64_t sub_140d7dd50(struct s_140d7dd50_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v11, v12, v14, v15, v18, v20, v21, v23, v24, v25, v26, v29, v30, v32, v37,
        v39, v41;
    bool v3, v38, v43, v47;
    uint64_t v5, v7, v9, v10, v27, v33, v34, v36;
    void *v6, *v16, *v19, *v22, *v31, *v35;
    uint128_t v13, v17;
    uint8_t v28;
    uint64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3840_32;
            v5 = a2 >> 32;
            if (v4 == 0) {
                v6 = (void *)a1->f0x3850_64;
                v7 = v4 << 4;
                v8 = v7;
            } else {
                v9 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ (v5 ^ v9)) * 0x9ddfea08eb382d69;
                v12 = ((v10 >> 47) ^ v10) * 0xeb382d69;
                v11 = v4 - 1;
                v6 = (void *)a1->f0x3850_64;
                v13 = (uint8_t)v12 & 0x7f;
                v14 = v12 >> 7;
                for (;;) {
                    v15 = v14 & v11;
                    v16 = v6 + (uint64_t)v15 * 784;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v19 = v16 + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            v22 = v19 + v21 * 48;
                            if (*(uint32_u *)(v22 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v22 != (uint32_t)a2) goto continue_140d7def2;
                            v23 = v21 | (v15 << 4);
                            if (v23 == -1) {
                                v7 = v4 << 4;
                                v8 = v7;
                                goto L_b28;
                            }
                            v24 = v4 << 4;
                            if (__builtin_expect(!!(v23 == v24), 0)) {
                                v8 = v23;
                                v7 = v23;
                                goto L_b28;
                            }
                            v8 = v23;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 784 + (v8 & 0xf)))) {
                                    v7 = v24;
                                    goto L_b28;
                                }
                                v25 = v8 + 1;
                                if (v24 == v25) {
                                    v7 = v24;
                                    v8 = v7;
                                    goto L_b28;
                                }
                                v8 = v25;
                            }
                        continue_140d7def2:
                            v26 = (v20 - 1) & v20;
                            v20 = v26;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
                v7 = v4 << 4;
                v8 = v7;
            }
        L_b28:
            v27 = (uint64_t)(v8 >> 4) * 784 + (v8 & 0xf) * 48;
            if (__builtin_expect(!!(v27 == (uint64_t)(v4 & 0xfffffff) * 784), 1)) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v28 = *(uint8_t *)(v6 + (v27 + 16) + 32);
            while ((uint32_t)v7 != v8) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 784 + (v8 & 0xf)))) {
                    v7 = v8;
                    goto L_b41;
                }
                v29 = v8 + 1;
                v8 = v29;
            }
        L_b41:
            sub_14138f290((void *)a1 + 0x3840, v7);
            if ((v28 & 6) == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v30 = a1->f0x4_32;
            if (v30 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v31 = (void *)a1->f0x8_64;
            v32 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v33 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
            v34 = 0;
            do {
                v35 = v31 + v34;
                if (*(uint32_u *)v35 != (uint32_t)a2) goto continue_b45;
                if ((v32 & *(uint8_t *)(v35 + 5)) != 0 && *(int8_t *)(v35 + 4) <= -1) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
            continue_b45:
                v34 = v34 + 24;
            } while (v33 != v34);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v40 = a1->f0x4080_64;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = a1->f0x4080_64;
            } else {
                v42 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) {
                    v1 = v36;
                    goto continue_b1;
                }
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = a1->f0x4080_64;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, &local_48) != 0) {
                    v1 = v36;
                    goto continue_b1;
                }
            }
            v46 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
        v1 = v36;
    }
}

void sub_140d7e070(struct s_140d7e070_0 *a1, struct s_14004d4a0_0 *a2)
{
    void *v1, *v2;
    struct s_140d7e070_32 *v3;
    uint32_t v4, v7, v8, v17, v43, v48, v51, v64, v73, v79, v81;
    uint64_t v5, v6, v9, v25, v26, v29, v32, v37, v44, v46, v47, v53, v59, v61, v82, v83;
    struct s_140d7e070_33 *v10;
    bool v11, v18, v34, v52, v54, v60, v62, v75;
    int8_t v12, v20, v27, v28, v33, v36, v45, v56, v74, v77, v80;
    struct s_140d7e070_34 *v13;
    uint128_t v14, v21, v23, v24, v30, v31, v40, v41, v42, v50, v71, v76, v85, v86;
    struct s_140d7e070_35 *v15;
    float v16, v19, v22, v38, v39, v57, v63, v65, v66, v67, v69, v70, v72, v84, v87, v88, v89;
    struct s_140d7e070_39 *v35;
    struct s_140d7e070_40 *v49;
    struct s_140d7e070_41 *v55;
    struct s_140d7e070_36 *v58;
    struct s_140d7e070_42 *v68;
    struct s_140d7e070_37 *v78;
    uint8_t local_e9;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_dd[9];
    uint8_t local_d1[9];
    uint8_t local_c4[12];
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];

    if (__builtin_expect(!!((uint8_t)sub_140066b50(a2, 0x11f990f52) != 0), 0)) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_140d7e070_32 *)sub_144d9f7c0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (uint32_t)sub_1450bd490(v3->f0x18_32, v3->f0x45b4_32);
    if (v4 != 5) {
        v5 = v4;
    } else {
        v5 = a1->f0x207c_32;
    }
    *(uint8_t *)local_d1 = 0;
    v6 = sub_14004d4a0(a2, 0x616655817, local_d1);
    v7 = (uint8_t)v6 != 0 ? (uint32_t)*(uint8_t *)local_d1 : 255;
    *(uint8_t *)local_d1 = v7;
    if ((uint8_t)v7 != 5 && v7 != 255) {
        v5 = v7;
    }
    *(ptr_u *)&local_c4[4] = v3;
    v8 = a1->f0x207c_32;
    if (v8 == 5) {
        a1->f0x207c_32 = v5;
    }
    *(uint32_u *)&local_dd[5] = v5;
    *(uint8_t *)&local_dd[1] = (uint8_t)sub_140066b50(a2, 0x85f13c30);
    if ((uint8_t)sub_140066b50(a2, 0x57fc245b) != 0) {
        v9 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        v9 = (uint32_t)sub_140066b50(a2, 0x157fc245b);
    }
    v10 = (struct s_140d7e070_33 *)sub_1453932c0(v1);
    v11 = v10 == NULL;
    if (v11) {
        v12 = 0;
    } else {
        v12 = (uint8_t)sub_1434aab30(v10->f0x10_64, v10->f0xd0_32, 1);
    }
    v13 = (struct s_140d7e070_34 *)a1->f0x2148_64;
    *(uint32_u *)local_c4 = 0;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = (struct s_140d7e070_35 *)sub_1406ffce0(v13);
        v16 = v13->f0x30724_f32;
        v17 = v15->f0x0_32;
        v18 = v12 == 0;
        v19 = *(float_u *)(v18 ? (uint64_t)v15 + 4 : (uint64_t)v10 + 696);
        v20 = ((v13->f0x30510_8 & 2) >> 1) | v12;
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v19), (uint128_t)*(uint32_u *)(v18 ? (uint64_t)v15 + 8 : (uint64_t)v10 + 700), (uint128_t)as_u32(v19));
        v22 = v15->f0x10_f32;
        *(uint32_u *)local_c4 = v17;
        v23 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v22), 0, 32), (uint128_t)as_u32(v22), (uint128_t)v17);
        if ((v20 & 1) != 0) {
            v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 <= as_f32((uint32_t)v21)), v21, v23);
        } else {
            v24 = v23;
        }
        v14 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) <= 1.1920929e-7f), 0, 32), v21, v24);
    }
    sub_14017c310(a2, 0x77ce82b7, local_c4, 1);
    v25 = sub_145384c10(v1, 0, 0);
    v26 = sub_140d110c0(v1, 1);
    local_e9 = 1;
    *(ptr_u *)&local_d1[1] = a1;
    if ((uint8_t)v26 == 0) {
        if ((uint8_t)sub_140d110c0(v1, 2) == 0) {
            local_e9 = (uint8_t)sub_140d110c0(v1, 3);
        }
    }
    if ((uint8_t)v25 == 0) {
        v27 = *(uint8_t *)&local_dd[1] | v12;
        v28 = (uint8_t)v9 | v27;
        v29 = (v9 & 0xffffffffffffff00) | v28;
        if (v28 != 0 || (*(uint8_t *)(*(uint64_u *)&local_d1[1] + 17) & 0x20) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1406ffca0)(v1,   &v30);
            v31 = sub_1401ff510(a2, 0xf13a33f3);
            if (__builtin_expect(!!(*(uint8_t *)&local_dd[1] == 0), 0)) {
                v32 = sub_14044d3a0(a2, 0x50a7be76);
                v33 = local_e9;
                if ((uint8_t)v32 == 0) {
                    *(uint32_u *)&local_dd[1] = 0;
                } else {
                    v34 = v10 != NULL;
                    if ((v12 & (uint8_t)sub_140066b50(a2, 0x50a7be76) & v34) != 1) {
                        *(uint32_u *)&local_dd[1] = 0;
                    } else {
                        v31 = v10->f0x2b4_32;
                        *(uint32_u *)&local_dd[1] = 0;
                    }
                }
            } else {
                v35 = (struct s_140d7e070_39 *)sub_1406ffce0(v13);
                v36 = local_e9;
                v33 = v36;
                v37 = ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(v1, v36, -1.0f, -1.0f, 1,   &v31);
                v38 = v35->f0x8_f32;
                if (!(v38 > 0.0f)) {
                    *(uint32_u *)&local_dd[1] = 0;
                } else if (!(as_f32((uint32_t)v30) > v38)) {
                    *(uint32_u *)&local_dd[1] = 0;
                } else {
                    v39 = as_f32((uint32_t)v31) - v38;
                    *(uint32_u *)&local_dd[1] = (v37 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39) > 0.01f);
                }
            }
            if ((int32_t)((uint32_t)v31 & 0x7fffffff) < 2139095040) {
                v40 = v31;
            } else {
                v40 = 0x41200000;
            }
            v41 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 10.0f), 0, 32), v40, u128(0x4120000041200000, 0x4120000041200000));
            v42 = sub_140a8a680(*(uint32_u *)(v1 + 92), *(uint32_u *)v2);
            v43 = *(uint32_u *)&local_dd[5];
            if (v43 > 1) {
                v44 = v43;
            } else {
                v44 = 0;
            }
            sub_1450bd890(local_a8, v1, v44);
            v45 = (uint8_t)sub_140d84100(*(uint32_u *)v2);
            v46 = sub_1406ffda0(v1, 0);
            v47 = sub_1406ffe30(v1, (uint32_t)v46, v41);
            if ((uint32_t)v47 > 2) {
                v48 = *(uint32_u *)&local_dd[5];
            } else {
                v45 = (uint32_t)0x10000 >> ((uint8_t)(v47 << 3) & 0x1f);
                v48 = *(uint32_u *)(g_14668247c + ((uint64_t)(uint32_t)v47 << 2));
            }
            if (v33 != 0) {
                v49 = *(ptr_u *)&local_d1[1];
                v50 = v49->f0x20ac_32;
                v51 = v49->f0x20a8_32;
                v52 = *(uint32_u *)&local_dd[5] == 1;
                v53 = sub_1406ffda0(v1, 0);
                v54 = (uint32_t)sub_1406ffe30(v1, (uint32_t)v53, v50) == v51;
                v33 = local_e9;
                v48 = v54 ? (uint32_t)v52 : v48;
                v45 = v54 ? (uint32_t)v52 : (uint32_t)v45;
            }
            v55 = *(ptr_u *)&local_c4[4];
            *(uint8_t *)local_dd = 0;
            if (v11) {
                v56 = 0;
            } else {
                v56 = (uint8_t)sub_1434a2790(v10, local_dd, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
            }
            local_e8 = v41;
            if ((v27 & ((v33 | v56) ^ 1)) != 1) {
                v57 = as_f32((uint32_t)v41);
                v58 = *(ptr_u *)&local_d1[1];
            } else {
                v59 = sub_1402648b0(a2, 0xfb3384e2);
                v58 = *(ptr_u *)&local_d1[1];
                if ((uint32_t)v59 == -1) {
                    v60 = ((uint8_t)*(uint32_u *)&local_dd[1] | !(as_f32((uint32_t)v30) > as_f32((uint32_t)v41))) == 0;
                } else {
                    v61 = sub_141239b90(v58->f0x126c_32, 0xffffffff);
                    v62 = !(as_f32((uint32_t)v30) > as_f32((uint32_t)v41));
                    if ((uint8_t)v61 != 0) {
                        v60 = 1;
                    } else {
                        v60 = ((uint8_t)*(uint32_u *)&local_dd[1] | v62) == 0;
                    }
                }
                if (__builtin_expect(!!(v60), 0)) {
                    v63 = as_f32((uint32_t)v41) + -0.06f;
                    local_e8 = as_u32(v63);
                    v57 = v63;
                } else {
                    v57 = as_f32((uint32_t)v41);
                }
            }
            v64 = *(uint32_u *)&local_dd[5];
            local_e4 = as_u32(v57);
            local_ac = as_u32(v57);
            local_b0 = as_u32(f32_max_x86(0.0f, v57 * 0.5f));
            if (__builtin_expect(!!(v64 <= 1), 1)) {
                sub_140d65590(v1, v14, 1);
                sub_140e672e0(v1, v55, v48, v45, &local_e8, &local_e4);
                if ((uint8_t)sub_140481200(v1) == 0) {
                    if ((uint8_t)sub_141f87840(v1) == 0) goto L_b86;
                }
                local_e8 = 0xbf800000;
                local_e4 = 0xbf800000;
            }
        L_b86:
            sub_142069950(v58, v1, a2, v48, v33, 1, &local_e8, &local_e4);
            sub_144e2d5a0(sub_144edcaf0(v55), v1, &local_b4, 1, 0);
            if (__builtin_expect(!!(v33 == 0), 0)) {
                v65 = as_f32(local_e8);
            } else {
                v66 = as_f32(local_e8);
                if (__builtin_expect(!!(v45 == 0 || local_b4 == 0), 1)) {
                    v65 = v66;
                } else {
                    v67 = v66 + 0.1f;
                    local_e8 = as_u32(v67);
                    v68 = (struct s_140d7e070_42 *)v55->f0x1eb0_64;
                    if (v68 != NULL) {
                        v68->f0x418_f32 = -0.1f + v68->f0x418_f32;
                        v68->f0x3fc_f32 = -0.1f + v68->f0x3fc_f32;
                    }
                    v55->f0x1ad_8 = 1;
                    v65 = v67;
                }
            }
            if (v65 >= 0.0f) {
                sub_14017c310(a2, 0x5f1f63a3, &local_e8, 0x8000);
            }
            if (as_f32(local_e4) >= 0.0f) {
                sub_14017c310(a2, 0x3a854542, &local_e4, 0x8000);
            }
            sub_14017c310(a2, 0x4c726be6, &local_ac, 0x8000);
            sub_14017c310(a2, 0x84e3ba7e, &local_b0, 0x8000);
            *(float_u *)local_a8 = v65 - as_f32((uint32_t)v41);
            sub_14017c310(a2, 0x2f31c7ad, local_a8, 0x8000);
            *(float_u *)local_a8 = v57 - as_f32((uint32_t)v41);
            sub_14017c310(a2, 0x6ea70262, local_a8, 0x8000);
            v69 = v65 / as_f32((uint32_t)v42);
            if (((v56 ^ 1) | v33) == 0) {
                if (*(uint8_t *)local_dd != 0) {
                    v70 = 0.0f;
                } else {
                    v70 = 0.2f;
                }
                v69 = f32_fma(as_f32((uint32_t)v42), v69, v70) / as_f32((uint32_t)v42);
            }
            ((__regs_t (*)(FD_ANYARGS))sub_1404dcb90)(v33, 1, a2,   &v71);
            sub_1450bd890(local_a8, v1, v48);
            v72 = *(float_u *)&local_a8[12];
            if ((uint8_t)sub_140066b50(a2, 0x2180ed31) == 0) {
                v72 = f32_fma(v72 - v69, as_f32((uint32_t)v71), v69);
            }
            v55->f0x178_f32 = v72;
            v58->f0x2154_8 = v58->f0x2154_8 | 0x10;
            goto L_b104;
        }
        v9 = v29;
    }
    v73 = *(uint32_u *)&local_dd[5];
    v74 = local_e9;
    local_e8 = 0xbf800000;
    local_e4 = 0xbf800000;
    v75 = v73 != 0;
    v76 = sub_1420756d0(v1, v74);
    v77 = (uint8_t)sub_140d84100(*(uint32_u *)v2);
    if ((v75 | v74) == 0) {
        v58 = *(ptr_u *)&local_d1[1];
        v78 = *(ptr_u *)&local_c4[4];
        if (((uint8_t)v25 & ((v78->f0x1bc_8 & 0xf0) != 0)) == 0) {
            v79 = 0;
            v80 = local_e9;
            goto L_b47;
        }
    } else {
        v58 = *(ptr_u *)&local_d1[1];
        v78 = *(ptr_u *)&local_c4[4];
        if ((uint8_t)v25 == 0) {
            v81 = *(uint32_u *)&local_dd[5];
            v80 = local_e9;
            if (v81 < 2) {
                v79 = v81;
                goto L_b47;
            }
            v48 = v81;
            goto L_b50;
        }
    }
    v82 = sub_1406ffda0(v1, 0);
    v83 = sub_1406ffe30(v1, (uint32_t)v82, v76);
    v80 = local_e9;
    if (__builtin_expect(!!((uint32_t)v83 == 0 || (uint32_t)v83 == 1), 1)) {
        v48 = v83;
        v77 = 0;
    } else if ((uint32_t)v83 != 2) {
        v48 = *(uint32_u *)&local_dd[5];
    } else {
        v48 = 1;
        v77 = 1;
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_dd[5] <= 1), 0)) {
        local_e8 = v76;
        local_e4 = v76;
        v79 = v48;
    L_b47:
        sub_140d65590(v1, v76, 0);
        v48 = v79;
        sub_140e672e0(v1, v78, v79, v77, &local_e8, &local_e4);
        if ((uint8_t)sub_140481200(v1) == 0) {
            if ((uint8_t)sub_141f87840(v1) == 0) goto L_b50;
        }
        local_e8 = 0xbf800000;
        local_e4 = 0xbf800000;
    }
L_b50:
    sub_142069950(v58, v1, a2, v48, v80, 0, &local_e8, &local_e4);
    v84 = as_f32(local_e8);
    if (v84 >= 0.0f) {
        sub_14017c310(a2, 0x5f1f63a3, &local_e8, 0x8000);
    } else {
        sub_1400b25e0(a2, 0x5f1f63a3);
    }
    if (as_f32(local_e4) >= 0.0f) {
        sub_14017c310(a2, 0x3a854542, &local_e4, 0x8000);
    }
    sub_1400b25e0(a2, 0x4c726be6);
    sub_1400b25e0(a2, 0x84e3ba7e);
    sub_1400b25e0(a2, 0x2f31c7ad);
    sub_1400b25e0(a2, 0x6ea70262);
    v85 = sub_140a8a680(*(uint32_u *)(v1 + 92), *(uint32_u *)v2);
    ((__regs_t (*)(FD_ANYARGS))sub_1404dcb90)(v80, 1, a2,   &v86);
    sub_1450bd650(local_a8, v1, v48, 0);
    if ((uint8_t)sub_140066b50(a2, 0x2180ed31) == 0) {
        v87 = v84 / as_f32((uint32_t)v85);
        v88 = *(float_u *)&local_a8[12];
        if (v48 == 1 || v87 >= 1.4f) {
            v89 = f32_fma(v88 - v87, as_f32((uint32_t)v86), v87);
        } else {
            v89 = v88;
        }
    } else {
        v89 = *(float_u *)&local_a8[12];
    }
    v78->f0x178_32 = as_u32(v89);
    v58->f0x2154_8 = v58->f0x2154_8 & 0xef;
L_b104:
    if (v48 != 5) {
        v58->f0x207c_32 = v48;
    }
    return;
}

void sub_140d7eb50(struct s_140d7eb50_0 *a1, struct s_14017c310_0 *a2, void *a3)
{
    void *v1, *v2, *v3, *v5, *v8, *v10;
    uint128_t v4, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86,
        v87, v88, v89, v90, v105;
    float v29, v30, v41, v84, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117;
    uint8_t local_188[16];
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[20];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3 + 80;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 80;
    v4 = *(uint128_t *)v3;
    v5 = v2 + 112;
    v6 = *(uint128_t *)v5;
    sub_140066dc0(v1);
    v7 = *(uint128_t *)v1;
    v8 = a3 + 128;
    sub_140066dc0(v8);
    v9 = *(uint128_t *)v8;
    v10 = a3 + 176;
    sub_140066dc0(v10);
    local_168 = *(uint128_t *)v10;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        sub_140d7db10(a1, 94); return;
    }
    v11 = local_168;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        sub_140d7db10(a1, 94); return;
    }
    *(uint64_u *)&local_14c[4] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_14c[12] = 0x7fffffff7fffffff;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v6);
    v14 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v4);
    v19 = *(uint128_t *)v5;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fadd32x4(v9, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)));
    v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(v2 + 64)), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(v2 + 96)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    local_f8 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    sub_1404b52b0(a2, 0x77ddbcff, &local_f8, 0x8000);
    v27 = v_fsub32x4(v13, v7);
    v28 = v_fmul32x4(v27, v27);
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    *(uint32_u *)local_14c = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32);
    sub_14017c310(a2, 0x682331a3, local_14c, 0x8000);
    v31 = v_fsub32x4(v13, v9);
    v32 = v_fmul32x4(v31, v11);
    local_150 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    sub_144f7ac60(&local_108);
    v33 = local_108;
    v34 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v36 = v_fmul32x4(v31, v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v33, v33, 2, 0, 5, 7))));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    local_154 = as_u32(f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v37)));
    sub_1404b52b0(a2, 0xe9284407, &local_168, 0x8000);
    sub_14017c310(a2, 0xf06c15ce, &local_150, 0x8000);
    sub_14017c310(a2, 0x96d1ed7a, &local_154, 0x8000);
    v38 = v_fmul32x4(v18, v18);
    v39 = v_fmul32x4(v11, v11);
    v40 = v_fmul32x4(v18, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = (uint128_t)as_u32(v41 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))));
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = rsqrtps(v44);
    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v_shuffle32x4(v42, v42, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v48 = v_fmul32x4(v46, v46);
    v49 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
    v50 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fmul32x4(v48, v48), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v52 = rsqrtps(v49);
    v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v49);
    v54 = v_select32x4(v46, v_fmuladd32x4(v_fneg32x4(v51), v53, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v53, v51));
    v55 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v56 = v_fcmp_ole32x4(0, v_fmuladd32x4(v55, v34, v_fneg32x4(v_fmul32x4(v35, v50))));
    v57 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v31, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000))), v60, v_fneg32x4(v60)));
    *(float_u *)local_188 = 57.295776f * as_f32((uint32_t)v_select32x4(v_shuffle64x2(v56, v56, 1, 3), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)));
    sub_14017c310(a2, 0x8c3f631d, local_188, 0x8000);
    v62 = v_fmul32x4(v61, v61);
    v63 = (uint128_t)as_u32(v41 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))));
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = rsqrtps(v64);
    v66 = v_fmul32x4(v61, v18);
    v67 = (uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_shuffle32x4(v67, v67, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v68 & *(uint128_u *)&local_14c[4];
    v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
    v71 = v_fmul32x4(v68, v68);
    v72 = v_fmuladd32x4(v_fmul32x4(v71, v71), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v73 = rsqrtps(v70);
    v74 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v70);
    v75 = v_select32x4(v68, v_fmuladd32x4(v_fneg32x4(v72), v74, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v72, v74));
    v76 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v50, v_shuffle32x4(v61, v61, 2, 0, 5, 7))));
    *(float_u *)local_188 = 57.295776f * as_f32((uint32_t)v_select32x4(v_shuffle64x2(v76, v76, 1, 3), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)));
    sub_14017c310(a2, 0x111e7c1a, local_188, 0x8000);
    v77 = local_168;
    local_138 = v77;
    *(uint8_t *)local_188 = (uint8_t)sub_140d7f840(v2, &local_138, 0.0);
    sub_140264ac0(a2, 0x2058fd99, local_188, 0x8000);
    v78 = sub_140d7f7b0(&g_149a628c0, *(uint32_u *)local_14c, __noarg, __noarg);
    v79 = ~insert128(v78, (uint32_t)-(int32_t)(as_f32((uint32_t)v78) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v78))), 0, 32);
    local_16c = v79;
    sub_144f7ac60(&local_118);
    v80 = local_118;
    v81 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
    v83 = v_fmul32x4(v18, v_fmuladd32x4(v82, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v81, v_shuffle32x4(v80, v80, 2, 0, 5, 7)))));
    v84 = as_f32((uint32_t)v79) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
    v85 = insert128(v79, as_u32(v84), 0, 32);
    local_170 = as_u32(v84);
    sub_1404f7610(local_188, v2);
    v86 = *(uint128_t *)local_188;
    sub_144f7ac60(&local_128);
    v87 = local_128;
    if ((uint8_t)sub_1401ff310(a2, 0x6c268ae4) == 0) {
        v88 = v79;
    } else {
        v88 = sub_1401ff510(a2, 0x6c268ae4);
    }
    if (__builtin_expect(!!((uint8_t)sub_14062f3b0(a2, 0x7e259028) == 0), 0)) {
        *(uint128_t *)local_188 = local_168;
    } else {
        sub_1404dccd0(a2, local_188, 0x7e259028);
    }
    v89 = *(uint128_t *)local_188;
    v90 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 2, 4, 7), v82, v_fneg32x4(v_fmul32x4(v81, v_shuffle32x4(v87, v87, 2, 0, 5, 7)))), v86);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v89, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v77) & v_fcmp_ole32x4(v77, v_fadd32x4(v89, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0), 0)) {
        a1->f0x2078_16 = 257;
    } else {
        v91 = as_f32((uint32_t)v88) - as_f32((uint32_t)v79);
        if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(insert128(v88, as_u32(v91), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v91) > *(float_u *)&g_149a628bc), 0)) {
            a1->f0x2078_16 = 257;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1401ff310(a2, 0x517bd877) != 0), 0)) {
        if (a1->f0x2078_8 == 1) {
            a1->f0x2058_f32 = v84;
            v92 = a1->f0x2048_f32;
            v93 = *(float_u *)&g_14abbef4c;
            v94 = v92 - v84;
            if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v92) ^ 0x80000000), v92)), f32_max_x86(as_f32(as_u32(v84) ^ 0x80000000), v84)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v94) ^ 0x80000000), v94)) {
                v95 = a1->f0x204c_f32;
                if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v95) ^ u128(0x8000000080000000, 0x8000000080000000))), v95)) {
                    a1->f0x2048_f32 = v84;
                    goto L_b20;
                }
            }
            v96 = a1->f0x2050_f32;
            if (!(1e-6f > v96)) {
                v97 = a1->f0x204c_f32;
                v98 = f32_fma(v93 * (v96 + v96), a1->f0x2054_f32, 1.0f);
                v99 = v96 * v96 * v93;
                v100 = v99 * v93;
                v101 = 1.0f / (v98 + v100);
                v102 = f32_fma(v92, v98, f32_fma(v97, v93, v84 * v100)) * v101;
                a1->f0x2048_f32 = v102;
                a1->f0x204c_f32 = v101 * f32_fma(v99, v84 - v92, v97);
                v85 = insert128(v79, as_u32(v102), 0, 32);
            } else {
                a1->f0x2048_f32 = v84;
                a1->f0x204c_32 = 0;
            }
        L_b20:
            v103 = as_f32((uint32_t)v85) - v84;
            if (!(0.01f > f32_max_x86(as_f32((uint32_t)(insert128(v85, as_u32(v103), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v103))) goto L_b11;
            a1->f0x2078_8 = 0;
            goto L_b11;
        }
    }
    a1->f0x2058_f32 = v84;
    a1->f0x2048_f32 = v84;
    a1->f0x204c_32 = 0;
L_b11:
    v104 = as_f32((uint32_t)v79) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
    v105 = insert128(v79, as_u32(v104), 0, 32);
    if (__builtin_expect(!!((uint8_t)sub_1401ff310(a2, 0xc09dede8) != 0), 0)) {
        if (a1->f0x2079_8 == 1) {
            a1->f0x2070_f32 = v104;
            v106 = a1->f0x2060_f32;
            v107 = *(float_u *)&g_14abbef4c;
            v108 = v106 - v104;
            if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v106) ^ 0x80000000), v106)), f32_max_x86(as_f32(as_u32(v104) ^ 0x80000000), v104)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v108) ^ 0x80000000), v108)) || (v109 = a1->f0x2064_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v109) ^ 0x80000000), v109)))), 0)) {
                v110 = a1->f0x2068_f32;
                if (!(1e-6f > v110)) {
                    v111 = a1->f0x2064_f32;
                    v112 = f32_fma(v107 * (v110 + v110), a1->f0x206c_f32, 1.0f);
                    v113 = v110 * v110 * v107;
                    v114 = v113 * v107;
                    v115 = 1.0f / (v112 + v114);
                    v116 = f32_fma(v106, v112, f32_fma(v111, v107, v114 * v104)) * v115;
                    a1->f0x2060_f32 = v116;
                    a1->f0x2064_f32 = v115 * f32_fma(v113, v104 - v106, v111);
                    v105 = (uint128_t)as_u32(v116);
                } else {
                    a1->f0x2064_32 = 0;
                    a1->f0x2060_f32 = v104;
                }
            } else {
                a1->f0x2060_f32 = v104;
            }
            v117 = as_f32((uint32_t)v105) - v104;
            if (0.01f > f32_max_x86(as_f32((uint32_t)(insert128(v105, as_u32(v117), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v117)) {
                a1->f0x2079_8 = 0;
            }
            v104 = as_f32((uint32_t)v105);
            goto L_b14;
        }
    }
    a1->f0x2070_f32 = v104;
    a1->f0x2060_f32 = v104;
    a1->f0x2064_32 = 0;
L_b14:
    local_174 = as_u32(v104);
    sub_14017c310(a2, 0xc09dede8, &local_174, 0x8000);
    sub_14017c310(a2, 0x2ae0d14b, &local_170, 0x8000);
    local_174 = a1->f0x2048_32;
    sub_14017c310(a2, 0x517bd877, &local_174, 0x8000);
    sub_14017c310(a2, 0x6c268ae4, &local_16c, 0x8000);
    sub_1404b52b0(a2, 0x7e259028, local_188, 0x8000);
    return;
}
