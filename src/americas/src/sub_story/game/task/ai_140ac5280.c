#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac5280.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"

void sub_140ac5280(struct s_140ac5280_0 *a1)
{
    struct s_140ac5280_32 *v1;
    uint128_t v2, v7;
    float v3, v4, v5, v8, v9, v10, v11, v12;
    uint32_t v6, v13;

    v1 = (struct s_140ac5280_32 *)sub_140ac5450(g_149188cd0 + (int64_t)*(int32_u *)&g_14a210d14 * 73296);
    v2 = v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f / (float)(int32_t)v1->f0x4_32), 0, 32), 0x3b80808100000000, 0, 5, 6, 7);
    v3 = 1.0f / (float)(int32_t)v1->f0x8_32;
    a1->f0x10_f32 = v3;
    a1->f0x14_f32 = v3;
    a1->f0x18_f32 = v3;
    v4 = v1->f0xc_f32;
    v5 = v1->f0x10_f32 - v4;
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 1e-5f), u128(0x47c3500047c35000, 0x47c3500047c35000), insert128(0x3f800000, as_u32(1.0f / f32_min_x86(100000.0f, v5)), 0, 32));
    a1->f0x20_32 = v6;
    a1->f0x24_32 = v6;
    a1->f0x28_32 = v6;
    a1->f0x2c_32 = 0;
    v7 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)v1->f0x0_32, 0, 4, 2, 3);
    *(uint128_u *)&a1->f0x30_64 = v_shuffle32x4(v7, v7, 0, 0, 4, 5);
    *(uint128_u *)a1 = v_shuffle32x4(v2, v2, 0, 0, 4, 5);
    if (__builtin_expect(!!((uint8_t)sub_144fd22c0() != 0), 0)) {
        v8 = 1.0f / (float)(int32_t)v1->f0x34_32;
        a1->f0x0_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4((uint128_t)v1->f0x2c_64));
        a1->f0x8_f32 = v8;
        v9 = 1.0f / (float)(int32_t)v1->f0x40_32;
        a1->f0x10_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4((uint128_t)v1->f0x38_64));
        a1->f0x18_f32 = v9;
        v10 = v1->f0x20_f32 - v1->f0x14_f32;
        a1->f0x20_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 1e-5f), 0x47c35000, insert128(0x3f800000, as_u32(1.0f / f32_min_x86(100000.0f, v10)), 0, 32));
        v11 = v1->f0x24_f32 - v1->f0x18_f32;
        a1->f0x24_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 1e-5f), 0x47c35000, insert128(0x3f800000, as_u32(1.0f / f32_min_x86(100000.0f, v11)), 0, 32));
        v12 = v1->f0x28_f32 - v1->f0x1c_f32;
        a1->f0x28_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 1e-5f), 0x47c35000, insert128(0x3f800000, as_u32(1.0f / f32_min_x86(100000.0f, v12)), 0, 32));
        v13 = v1->f0x1c_32;
        a1->f0x30_64 = v1->f0x14_64;
        a1->f0x38_32 = v13;
        a1->f0x2c_32 = v1->f0x44_8;
        a1->f0xc_32 = 0;
    }
    return;
}

void *sub_140ac5450(void *a1)
{
    return a1 + (uint64_t)(*(int32_u *)&g_1491ac9fc > 2159) * 72 + 0x11dac;
}
