#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e3d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/scene/scene_1438e38b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"

void sub_1438e3d70(struct s_1438e3d70_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    *(uint128_t *)a1 = *(uint128_t *)(a2 + 32);
    v1 = *(uint128_t *)a1;
    a1->f0x8_32 = 0;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(a2 + 16)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        *(uint128_t *)a1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}

int8_t sub_1438e3dc0(uint8_t a1, uint8_t a2, void *a3, float a4)
{
    uint8_t v1;
    uint128_t v2, v3, v4;
    float v5, v6;

    if (((a1 ^ 1) | a2) != 0) {
        v1 = 1;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v1 = a4 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
    }
    return v1;
}

void sub_1438e3e30(struct s_1438e3e30_0 *a1, struct s_1438e3e30_1 *a2, struct s_1438e3e30_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    float v1, v2, v5, v6, v8, v10, v11, v15;
    uint8_t v3, v4;
    uint128_t v7, v9, v12, v13, v14;

    v1 = as_f32(a9);
    v2 = as_f32(a5);
    v3 = a7;
    v4 = a8;
    v5 = as_f32(a6);
    v6 = as_f32((uint32_t)a4) * a1->f0x0_f32;
    v7 = insert128(a4, as_u32(v6), 0, 32);
    if (v6 >= 0.0f) {
        if (v3 == 0) {
            v7 = insert128(a4, as_u32(v6 * 0.75f), 0, 32);
        }
    } else if (!(v5 > 0.0f)) {
        v7 = insert128(a4, as_u32(v6 * 0.45f), 0, 32);
    } else {
        v7 = insert128(a4, as_u32(v6 * 0.25f), 0, 32);
    }
    v8 = a3->f0x28_f32;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v9 = 0;
    } else {
        v9 = v7;
    }
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), v9, v7));
    if (v3 != 0 && v10 > 0.0f && 2.0f > v10) {
        v11 = a3->f0x18_f32;
        if (0.0f > v11) {
            v10 = f32_fma(v10 * -0.5f, v11, v10);
        }
    }
    if (v10 * v2 > 0.0f) {
        v10 = (1.0f - f32_min_x86(v5 * v5 * a1->f0x34_f32, 1.0f)) * v10;
    }
    v12 = (uint128_t)as_u32(v10 * a1->f0x40_f32);
    v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 16));
    *(uint128_t *)a2 = v13;
    if (v1 > 0.0f) {
        v14 = sub_1403bf080(v1);
        v15 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
        a2->f0x8_f32 = f32_min_x86(v15 * as_f32((uint32_t)v14), v15);
    }
    return;
}

void sub_1438e3f50(void *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    float v3;

    v1 = *(uint128_t *)a5;
    v2 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = as_f32((uint32_t)v2) * as_f32(a6);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = (uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), insert128(v8, as_u32(f32_fma(-v3, as_f32((uint32_t)v8), -0.0f)), 0, 32), insert128(v2, as_u32(v3 * as_f32((uint32_t)v8)), 0, 32));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}

void sub_1438e3fc0(float a1, float a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1;
    uint128_t v2, v3, v4;

    v1 = as_f32(a6);
    v2 = *(uint128_t *)a5;
    v3 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) * a2 * (v1 * a1));
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    return;
}

void sub_1438e4020(float a1, float a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a5;
    v2 = (uint128_t)as_u32(a1 * as_f32(a8) * f32_fma(a2, as_f32(a6), as_f32(a7)));
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a4);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    return;
}

void sub_1438e4070(float a1, void *a2, void *a3, float a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a5;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) * (as_f32(as_u32(a4) ^ 0x80000000) * a1));
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a3);
    return;
}

void sub_1438e40c0(float a1, float a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint128_t v1, v3;
    float v2;

    v1 = *(uint128_t *)a5;
    v2 = a1 * as_f32(a8) * f32_fma(a2, as_f32(a6), as_f32(a7));
    if (a9 == 0) {
        v2 = v2 * 0.2f;
    }
    v3 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)a4);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    return;
}

void sub_1438e4120(float a1, float a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    float v1, v3;
    uint128_t v2, v4, v5;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a7;
    v3 = as_f32(as_u32(v1) ^ 0x80000000);
    v4 = (uint128_t)as_u32(f32_max_x86(v3, v1) * a2 * (v3 * a1));
    v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a4);
    if (0.0f > as_f32(a6)) {
        v5 = v_shuffle32x4(v5, (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)))), 0, 1, 4, 3);
    }
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    return;
}

void sub_1438e41a0(float a1, float a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    float v1;
    uint128_t v2, v3, v4;

    v1 = as_f32(a7);
    v2 = *(uint128_t *)a8;
    v3 = (uint128_t)as_u32(a1 * v1 * f32_fma(a2, as_f32(a5), as_f32(a6)));
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4);
    if (0.0f > v1) {
        v4 = v_shuffle32x4(v4, (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)))), 0, 1, 4, 3);
    }
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    return;
}

void sub_1438e4210(struct s_1438e4210_0 *a1, struct s_1438e4210_1 *a2, struct s_1438e4210_2 *a3, struct s_1438e4210_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint8_t v1;
    float v2, v3, v4, v9, v11, v12, v14, v15, v16, v17, v19;
    uint64_t v5;
    uint128_t v6, v7, v8, v10, v13, v18;

    v1 = a7;
    v2 = as_f32(a8);
    v3 = as_f32(a5);
    v4 = a3->f0x28_f32;
    v5 = (uint64_t)a1 + 40;
    v6 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a4, *(uint128_u *)((void *)a3 + 16)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v8) * as_f32((uint32_t)v8);
    v10 = insert128(v8, as_u32(v9), 0, 32);
    v11 = f32_fma(v3, *(float_u *)(v3 >= 0.0f ? v5 : (!(0.0f > v4) ? v5 : (uint64_t)a1 + 44)), a1->f0x24_f32);
    if (a6 != 0) {
        v12 = 1.0f / f32_max_x86(f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11), 1e-6f);
        v13 = insert128(0x3f800000, as_u32(v12), 0, 32);
        if (v12 > v9 && v4 > 0.0f) {
            v14 = as_f32((uint32_t)v8) + 2.5f;
            v9 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(v12 <= v14 * v14), 0, 32), v10, v13));
        }
    }
    v15 = v11 * v9 * a1->f0x50_f32;
    v16 = a4->f0x8_f32;
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < -7.15f), 0xc0e4cccd, insert128(0x40e4cccd, as_u32(f32_min_x86(7.15f, v15)), 0, 32)));
    v18 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 32));
    *(uint128_t *)a2 = v18;
    v19 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
    if (v2 > 0.0f) {
        v19 = f32_min_x86(v19 * as_f32((uint32_t)sub_1403bf080(v2)), v19);
        a2->f0x8_f32 = v19;
    }
    if (0.0f > as_f32((uint32_t)v8)) {
        v19 = f32_min_x86(0.0f, v19);
        a2->f0x8_f32 = v19;
    }
    if (v3 > 0.34906584f && v1 != 0 && v16 > -9.8f) {
        a2->f0x8_f32 = f32_min_x86(f32_min_x86(0.0f, v17), v19);
    }
    return;
}

void sub_1438e43b0(struct s_1438e43b0_0 *a1, struct s_1438e43b0_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v17, v18, v19, v20;
    float v6, v14, v15, v16;
    struct s_1438e43b0_34 *v12;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[12];

    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v1);
    v2 = *(uint128_t *)((void *)a2 + 64);
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = *(uint128_t *)((void *)a2 + 96);
    v5 = *(uint128_t *)((void *)a2 + 112);
    v6 = f32_max_x86(0.0f, a2->f0x58_f32);
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_e8);
    v7 = *(uint32_u *)&local_e8[4];
    sub_140577660(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8));
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_f8);
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v3);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_shuffle32x4(v_fmul32x4(v3, local_f8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (struct s_1438e43b0_34 *)sub_1450bb780(a2->f0x9c_32);
    local_118 = v_fadd32x4(v8, v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5));
    sub_1400e2180(v12->f0x8_64, local_108, &local_118);
    v13 = (uint128_t)as_u32(a3 * as_f32((uint32_t)v1) * a1->f0x0_f32);
    local_138 = v_fmul32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    sub_1402c9260(&local_138, a2);
    v14 = 1.0f - as_f32(a6);
    v15 = v14 * as_f32(a5 ^ 0x80000000) * a1->f0xc_f32;
    local_128 = v8;
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v17 = (uint128_t)as_u32(v16 * (v15 * *(float_u *)&local_e8[8]));
    local_148 = v_fmul32x4(v2, v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    sub_1438e4670(&local_148, &local_128, a2);
    v18 = (uint128_t)as_u32(v16 * (v14 * a4 * a1->f0x14_f32 * *(float_u *)&local_e8[4]));
    local_158 = v_fmul32x4(v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0));
    sub_1402c94b0(&local_158, a2);
    v19 = asinf(v6);
    v20 = (uint128_t)as_u32(v16 * v16 * (as_f32((uint32_t)v1) * as_f32((uint32_t)v19)) * a1->f0x28_f32);
    local_168 = v_fmul32x4(v4, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
    sub_1402c9260(&local_168, a2);
    sub_1438e48f0(a2, (void *)a1 + 176);
    return;
}

void sub_1438e4670(void *a1, void *a2, struct s_1438e4670_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v8, v10, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23, v24, v27,
        v29;
    float v6, v7, v9, v25, v26;
    struct s_1438e4670_34 *v11;
    struct s_1438e4670_35 *v15;
    struct s_1438e4670_36 *v17;
    uint32_t v28;
    uint64_t v30;
    void *v31;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a3->f0x9c_32) + 8),   &v5);
    v6 = f32_max_x86(1.0f, as_f32((uint32_t)v5)) * 150.0f;
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (v7 >= v6 * v6) {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a3->f0x9c_32) + 8),   &v8);
        v9 = as_f32(rsqrtss(as_u32(v7)));
        v10 = (uint128_t)as_u32(f32_max_x86(1.0f, as_f32((uint32_t)v8)) * 149.9f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(v7 * f32_fma(f32_fma(v7 * (v9 * v9), -0.5f, 0.5f), v9, v9))));
        v1 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1);
    }
    local_68 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_68, &local_98);
    v11 = (struct s_1438e4670_34 *)a3->f0x38_64;
    v12 = v_fadd32x4(local_98, *(uint128_u *)a2);
    if (v11 == NULL) {
        v13 = VCALL(a3, 67)(a3, &local_98);
        v14 = local_98;
    } else {
        v15 = (struct s_1438e4670_35 *)v11->f0x8_64;
        if (v15 == NULL) {
            v13 = VCALL(a3, 67)(a3, &local_98);
            v14 = local_98;
        } else {
            v16 = *(uint128_t *)((void *)v11 + 128);
            v17 = (struct s_1438e4670_36 *)v15->f0x20_64;
            v18 = v17->f0x48_32;
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v17->f0x40_32;
            v21 = v17->f0x44_32;
            v14 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 112), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 96), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 80), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v16))));
            v13 = v17->f0x14_32;
        }
    }
    v22 = v_fsub32x4(v12, v14);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (v25 > as_f32((uint32_t)v13) * as_f32((uint32_t)v13)) {
        v26 = as_f32(rsqrtss(as_u32(v25)));
        v27 = (uint128_t)as_u32((as_f32((uint32_t)v13) + -0.1f) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25)));
        v2 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v2);
    }
    v28 = a3->f0x9c_32;
    v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    if (a3->f0x30_8 != 2) {
        v30 = *(uint64_u *)(sub_1450bb780(v28) + 8);
        local_78 = v29;
        sub_14084f1f0(v30, &local_78);
    } else {
        v31 = (void *)sub_144db7a10(v28);
        local_88 = v29;
        sub_1402c95e0(v31, &local_88);
    }
    return;
}

void sub_1438e48f0(struct s_1438e48f0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[12];
    uint128_t local_68;

    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_68);
    v1 = local_68;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0), 1)) {
        v2 = *(uint128_t *)((void *)a1 + 64);
        v3 = *(uint128_t *)((void *)a1 + 80);
        v4 = *(uint128_t *)((void *)a1 + 96);
        v5 = *(uint128_t *)(a2 + 32);
        v6 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
        v11 = *(uint128_t *)(a2 + 16);
        local_a8 = *(uint128_t *)a2;
        local_b8 = v11;
        local_c8 = v5;
        *(uint128_t *)local_98 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
        sub_1438e4ba0(local_138, local_98, &local_a8, &local_b8, &local_c8);
        v12 = *(uint32_u *)local_138;
        v13 = *(uint32_u *)&local_138[4];
        v14 = *(uint32_u *)&local_138[8];
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8),   &v15);
        v16 = (uint128_t)as_u32(as_f32((uint32_t)v15) * 0.001f);
        local_d8 = v_fmul32x4(v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v12, v12, 0, 0, 0, 0)))), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
        sub_1402c9260(&local_d8, a1);
    }
    sub_144fe4920(sub_1450bb780(a1->f0x9c_32), local_138);
    v17 = *(uint128_t *)local_138;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
        v18 = *(uint128_t *)((void *)a1 + 64);
        v19 = *(uint128_t *)((void *)a1 + 80);
        v20 = *(uint128_t *)((void *)a1 + 96);
        v21 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v19, v17), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v20, v17), 0, 0, 1, 2, 7);
        v24 = *(uint128_t *)(a2 + 64);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
        v27 = *(uint128_t *)(a2 + 80);
        local_f8 = *(uint128_t *)(a2 + 48);
        local_108 = v24;
        local_118 = v27;
        local_e8 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        sub_1438e4ba0(local_78, &local_e8, &local_f8, &local_108, &local_118);
        v28 = *(uint32_u *)local_78;
        v29 = *(uint32_u *)&local_78[4];
        v30 = *(uint32_u *)&local_78[8];
        sub_140577660(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8));
        v31 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_128 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))), *(uint128_u *)&local_98[16]), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31));
        sub_1402c94b0(&local_128, a1);
    }
    return;
}

void sub_1438e4ba0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 6, 7);
    v9 = v_shuffle32x4(v_shuffle32x4(v7, v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == 0.0f), 0, 32) & 0x3f800000), 4, 5, 2, 3), v_select32x4(v_fcmp_olt32x4(v8, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v8, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 3, 4, 5);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v7), *(uint128_u *)a3, v_fneg32x4(v_fmuladd32x4(v1, *(uint128_u *)a4, v_fmul32x4(v_fmul32x4(v2, *(uint128_u *)a5), v_shuffle32x4(v9, v9, 0, 2, 7, 5)))));
    return;
}

void sub_1438e4c80(struct s_1438e4c80_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_c8);
    v1 = local_c8;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v1)) & 7) != 0), 1)) {
        v2 = *(uint128_t *)((void *)a1 + 96);
        v3 = *(uint128_t *)((void *)a1 + 80);
        *(uint128_t *)local_138 = a4;
        *(uint128_t *)local_148 = a3;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
        v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v9, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = (uint32_t)v8;
        v17 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
        v18 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v10));
        v19 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v20 = rcpps(v19);
        v21 = v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20));
        v22 = (uint32_t)v18;
        v23 = v_fmuladd32x4(v_fneg32x4(v17), v17, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = rsqrtps(v23);
        v25 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v26 = v_fcmp_ugt32x4(v_fadd32x4(v25, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v25, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v27 = v_select32x4(v26, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), v8, 1, 3), v_shuffle64x2(v8, v17, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v21));
        v28 = v_select32x4(v26, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v18, v17, 1, 3), v17, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21));
        v29 = rcpps(v27);
        v30 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v28);
        v32 = rcpps(v31);
        v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v33 & ((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v34)));
        v38 = v26 & v_select32x4(v_fcmp_oeq32x4(v27, v30), v_select32x4(v_fcmp_olt32x4(0, v28), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v27, v30), v_fadd32x4(v37, v_select32x4(v_fcmp_olt32x4(v28, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v37));
        v39 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
        v40 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v38, v38, 2, 3, 4, 5) ^ 0x80000000) * 0.63661975f);
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v43 = v_sitof32x4(v42);
        v44 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v43, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v39)));
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
        v47 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = v42 & u128(0x100000001, 0x100000001);
        v49 = v_select32x4(v_eq32x4(v48, 0), v46, v47);
        v50 = v_select32x4(v_sub32x4(0, v48), v46, v47);
        v51 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        v52 = v_fmul32x4(v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v51), v1);
        v53 = v_shuffle32x4(v_shuffle32x4(a2, (uint128_t)*(uint32_u *)local_148, 0, 4, 2, 3), (uint128_t)*(uint32_u *)local_138, 0, 1, 4, 3);
        v54 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v42, v_eq32x4(v51, v51)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
        local_f8 = 0;
        local_108 = 0;
        v55 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
        v56 = v_fadd32x4(v52, v55);
        local_118 = v_shuffle32x4(v53, a2, 0, 1, 2, 4);
        local_e8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v55, v52), v56, 0, 4, 1, 5), v_shuffle32x4(v1, v56, 2, 1, 5, 7), 2, 1, 4, 6);
        sub_1438e4ba0(&local_d8, &local_e8, &local_f8, &local_108, &local_118);
        v57 = v_fmul32x4(v39, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v58 = v_ftosi_rtz32x4(v_fadd32x4(v57, (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v59 = v_sitof32x4(v58);
        v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v39));
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = v_fmuladd32x4(v_fmul32x4(v60, v61), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
        v64 = v58 & u128(0x100000001, 0x100000001);
        v65 = v_select32x4(v_eq32x4(v64, 0), v63, v62);
        v66 = v_select32x4(v_sub32x4(0, v64), v63, v62);
        v67 = local_d8;
        v68 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v58, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v67);
        v69 = v_fmul32x4(v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), v67);
        v70 = v_shuffle32x4(v68, v68, 1, 0, 7, 7);
        v71 = v_fadd32x4(v69, v70);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8),   &v72);
        v73 = (uint128_t)as_u32(as_f32((uint32_t)v72) * 0.001f);
        local_128 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v70, v69), v71, 0, 4, 1, 5), v_shuffle32x4(v67, v71, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v73, v73, 0, 0, 0, 0));
        sub_1402c9260(&local_128, a1);
    }
    return;
}

void sub_1438e5300(struct s_1438e5300_0 *a1, struct class_1465121d0 *a2, struct s_1438e5300_2 *a3)
{
    void *v1, *v3, *v10, *v36;
    uint8_t v2, v13, v14, v82;
    uint128_t v4, v5, v6, v11, v12, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v29, v30, v35,
        v37, v41, v43, v46, v49, v51, v55, v56, v57, v62, v64, v65, v67, v68, v69, v75, v76, v80, v81,
        v83, v84, v85, v86, v89, v90, v91, v92, v93, v96, v97, v98;
    float v7, v8, v9, v21, v28, v31, v38, v42, v50, v52, v63, v74, v87, v88;
    uint32_t v27, v32, v33, v34, v39, v40, v44, v45, v47, v48, v53, v54, v58, v59, v60, v61, v66, v70,
        v71, v72, v73, v77, v78, v79, v94, v95;
    uint8_t local_a48[112];
    uint8_t local_9d8[149];
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint64_t local_608;

    sub_1402c93b0(a1, a2, 0);
    if (a3->f0x3d_8 != 1) {
        local_618 = 0;
        sub_14523e810((void *)a1 + 288, local_a48, (void *)a2 + 64, 1, &local_618);
    } else {
        *(uint128_t *)local_a48 = 0;
    }
    *(uint32_u *)local_9d8 = 0;
    *(v256_u *)&local_9d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9d8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_9d8[80] = 0;
    *(v256_u *)&local_9d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9d8[116] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_9d8[148] = 1;
    local_628 = *(uint128_t *)((void *)a1 + 160);
    local_638 = *(uint128_t *)((void *)a3 + 64);
    sub_1438e38b0(local_9d8, a2, local_a48, &local_638, &local_628);
    v1 = (void *)a2 + 64;
    sub_144ee9d60(&local_608, a2);
    if (local_608 == 0) {
        v2 = 0;
    } else {
        v2 = as_f32((uint32_t)sub_1402ca230(&local_608, 0)) > 0.0f;
    }
    v3 = (void *)a2 + 80;
    v5 = *(uint128_t *)&local_9d8[32];
    v4 = *(uint128_t *)v3;
    v6 = *(uint128_t *)&local_9d8[64];
    v7 = a1->f0x54_f32;
    v8 = *(float_u *)&local_9d8[80];
    v9 = *(float_u *)&local_9d8[140];
    sub_1438e3d70(&local_648, v1);
    v10 = (void *)a2 + 96;
    v11 = *(uint128_t *)v10;
    local_738 = v_fadd32x4(*(uint128_t *)&local_9d8[112], local_648);
    local_728 = v11;
    v12 = sub_1400e5640(&local_728, &local_738);
    *(uint32_u *)&local_9d8[132] = v12;
    v13 = a3->f0x3c_8;
    local_748 = v6;
    if ((uint8_t)sub_1438e3dc0(v13, v2, &local_748, v7) != 0) {
        *(uint32_u *)&local_9d8[132] = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < -15.0f), 0, 32), u128(0xc1700000c1700000, 0xc1700000c1700000), insert128(0x41700000, as_u32(f32_min_x86(15.0f, as_f32((uint32_t)v12))), 0, 32));
    }
    v14 = *(uint8_t *)&local_9d8[148];
    v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < -15.0f), u128(0xc1700000c1700000, 0xc1700000c1700000), insert128(0x41700000, as_u32(f32_min_x86(15.0f, v9)), 0, 32));
    *(uint128_t *)&local_a48[48] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < -1.5707964f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v8)), 0, 32));
    v16 = v_shuffle32x4(v_fmul32x4(v6, v4), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < as_f32((uint32_t)v18)), 0, 32), v18, (uint128_t)as_u32(f32_min_x86(v7, as_f32((uint32_t)v19))));
    v21 = a3->f0x0_f32;
    v22 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = insert128(0x3f000000, as_u32(f32_fma(v21, 0.5f, 0.5f)), 0, 32);
    v25 = (uint32_t)-(int32_t)(0.0f < v21);
    if (v14 != 0) {
        v26 = v24;
    } else {
        v26 = (uint128_t)as_u32(v21);
    }
    v27 = *(uint32_u *)&local_9d8[144];
    sub_1438e3e30(a1, &local_658, v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v20)), v_select32x4(v25, v24, v26), (uint128_t)as_u32(v21)), (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), (uint32_t)v20, v14, v2, v27);
    v28 = *(float_u *)local_9d8;
    v29 = local_658;
    v30 = *(uint32_u *)local_9d8;
    v31 = v28 * a1->f0x58_f32 * a3->f0x2c_f32;
    *(uint128_t *)&local_a48[96] = v29;
    *(uint128_t *)&local_a48[80] = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    local_758 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v29);
    sub_1402c9260(&local_758, a2);
    v32 = a3->f0x4_32;
    v33 = a1->f0x4_32;
    v34 = a1->f0x40_32;
    v35 = *(uint128_t *)v3;
    v36 = (void *)a2 + 112;
    local_778 = *(uint128_t *)v36;
    local_768 = v35;
    sub_1403be340(v33, v34, &local_668, &local_768, &local_778, v32, (uint32_t)v20);
    v37 = local_668;
    v38 = v28 * a1->f0x58_f32 * a3->f0x2c_f32;
    *(uint128_t *)&local_a48[64] = v37;
    local_788 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v37);
    sub_1402c9260(&local_788, a2);
    v39 = *(uint32_u *)&local_9d8[84];
    v40 = a1->f0x30_32;
    v41 = *(uint128_t *)v1;
    local_7a8 = *(uint128_t *)v3;
    local_798 = v41;
    local_7b8 = v6;
    sub_1438e3f50(&local_678, &local_798, &local_7a8, v39, &local_7b8, v40);
    v42 = v28 * a3->f0x2c_f32;
    v43 = local_678;
    *(uint128_t *)&local_a48[32] = v43;
    local_7c8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v43);
    sub_1402c9260(&local_7c8, a2);
    v44 = a3->f0x10_32;
    v45 = a3->f0x28_32;
    v46 = *(uint128_t *)&local_9d8[96];
    v47 = a1->f0xc_32;
    v48 = a1->f0x44_32;
    v49 = *(uint128_t *)v1;
    local_7e8 = v46;
    local_7d8 = v49;
    sub_1438e4020(v47, v48, &local_688, &local_7d8, &local_7e8, v44, v45, (uint32_t)v20);
    v50 = *(float_u *)&local_9d8[24];
    v51 = local_688;
    v52 = v50 * a1->f0x58_f32 * a3->f0x2c_f32;
    *(uint128_t *)&local_a48[16] = v51;
    local_7f8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0), v51);
    sub_1402c94b0(&local_7f8, a2);
    v53 = a1->f0x18_32;
    v54 = a1->f0x44_32;
    v55 = *(uint128_t *)v1;
    local_818 = v46;
    local_808 = v55;
    sub_1438e3fc0(v53, v54, &local_698, &local_808, &local_818, (uint32_t)v15);
    v56 = local_698;
    v57 = (uint128_t)as_u32(v50 * a1->f0x58_f32 * a3->f0x2c_f32);
    local_828 = v_fmul32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0));
    sub_1402c94b0(&local_828, a2);
    v58 = a3->f0xc_32;
    v59 = a3->f0x24_32;
    v60 = a1->f0x14_32;
    v61 = a1->f0x48_32;
    local_848 = *(uint128_t *)v10;
    v62 = *(uint128_t *)v1;
    local_838 = v62;
    sub_1438e40c0(v60, v61, &local_6a8, &local_838, &local_848, v58, v59, (uint32_t)v20, v14);
    v63 = *(float_u *)&local_9d8[20];
    v64 = local_6a8;
    v65 = (uint128_t)as_u32(v63 * a1->f0x58_f32 * a3->f0x2c_f32);
    local_858 = v_fmul32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0));
    sub_1402c94b0(&local_858, a2);
    local_878 = *(uint128_t *)&local_9d8[64];
    v66 = a1->f0x1c_32;
    v67 = *(uint128_t *)v3;
    local_868 = v67;
    sub_1438e4070(v66, &local_6b8, &local_868, v39, &local_878);
    v68 = local_6b8;
    v69 = (uint128_t)as_u32(v63 * a1->f0x58_f32 * a3->f0x2c_f32);
    local_888 = v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v68);
    sub_1402c94b0(&local_888, a2);
    v70 = a3->f0x8_32;
    v71 = a3->f0x20_32;
    v72 = a1->f0x10_32;
    v73 = a1->f0x4c_32;
    local_898 = *(uint128_t *)v10;
    local_8a8 = v46;
    sub_1438e41a0(v72, v73, &local_6c8, &local_898, v70, v71, (uint32_t)v20, &local_8a8);
    v74 = *(float_u *)&local_9d8[16];
    v75 = local_6c8;
    v76 = (uint128_t)as_u32(v74 * a1->f0x58_f32 * a3->f0x2c_f32);
    local_8b8 = v_fmul32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0));
    sub_1402c94b0(&local_8b8, a2);
    v77 = *(uint32_u *)&local_9d8[132];
    v78 = a1->f0x20_32;
    v79 = a1->f0x4c_32;
    local_8c8 = *(uint128_t *)v10;
    local_8d8 = v46;
    sub_1438e4120(v78, v79, &local_6d8, &local_8c8, v77, (uint32_t)v20, &local_8d8);
    v80 = local_6d8;
    v81 = (uint128_t)as_u32(v74 * a1->f0x58_f32 * a3->f0x2c_f32);
    local_8e8 = v_fmul32x4(v80, v_shuffle32x4(v81, v81, 0, 0, 0, 0));
    sub_1402c94b0(&local_8e8, a2);
    v82 = a3->f0x3c_8;
    local_6f8 = *(uint128_t *)&local_9d8[64];
    sub_1438e4210(a1, &local_6e8, v1, &local_6f8, (uint32_t)*(uint128_t *)&local_a48[48], (v2 ^ 1) & v14, v82, v27);
    v83 = local_6e8;
    v84 = (uint128_t)as_u32(v28 * a1->f0x58_f32 * a3->f0x2c_f32);
    local_8f8 = v_fmul32x4(v83, v_shuffle32x4(v84, v84, 0, 0, 0, 0));
    sub_1402c9260(&local_8f8, a2);
    v85 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
    v88 = as_f32(rsqrtss(as_u32(v87)));
    a1->f0x5c_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v87) & as_u32(f32_fma(f32_fma(v88 * v88 * v87, -0.5f, 0.5f), v88, v88) * v87)) * a3->f0x2c_f32;
    v89 = *(uint128_t *)v36;
    v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v91 = v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v89);
    sub_1402c9190(&local_708, *(uint32_u *)&local_9d8[40], v_shuffle64x2(v91, v91, 1, 2), v27);
    v92 = local_708;
    v93 = (uint128_t)as_u32(v28 * a1->f0x58_f32);
    local_908 = v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v92);
    sub_1402c9260(&local_908, a2);
    v94 = a3->f0x18_32;
    v95 = a1->f0x8_32;
    v96 = *(uint128_t *)v3;
    local_928 = *(uint128_t *)v36;
    local_918 = v96;
    sub_1403b8510(v95, &local_718, &local_918, &local_928, v94, (uint32_t)v20);
    local_938 = v_fmul32x4(*(uint128_t *)&local_a48[80], local_718);
    sub_1402c9260(&local_938, a2);
    sub_1402c96b0(a2, (void *)a1 + 176, a3->f0x30_f32 * a3->f0x2c_f32);
    v97 = a1->f0x58_32;
    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 416) = v_fmuladd32x4(v98, v_fadd32x4(v_fadd32x4(*(uint128_t *)&local_a48[64], *(uint128_u *)&local_a48[96]), v_fadd32x4(v83, v92)), *(uint128_u *)&local_a48[32]);
    *(uint128_t *)((void *)a1 + 432) = v_fmul32x4(v98, v_fadd32x4(v_fadd32x4(v_fadd32x4(v56, *(uint128_u *)&local_a48[16]), v_fadd32x4(v64, v68)), v_fadd32x4(v75, v80)));
    return;
}
