#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420929d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

void sub_1420929d0(struct s_1420929d0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_1420929d0_32 *v2;
    struct s_1420929d0_33 *v3;
    uint128_t v4;
    float v5, v6, v7, v8;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1420929d0_32 *)sub_1454c0f00(v1);
    v3 = (struct s_1420929d0_33 *)sub_144e2a320(v1);
    if (v2 == NULL || v3 == NULL) {
        a1->f0x2c_32 = 0;
    } else {
        if (v2->f0x10_32 != 0) {
            v4 = 0;
        } else {
            v5 = v3->f0x1a4_f32 - v3->f0x1a8_f32;
            v4 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(a1->f0x20_f32 - a1->f0x24_f32) & 0x7fffffff)), 0, 32), insert128(0xc2c80000, as_u32(f32_fma(f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5), -100.0f, 1000.0f)), 0, 32), u128(0x43c8000043c80000, 0x43c8000043c80000));
        }
        v6 = a1->f0x2c_f32;
        v7 = as_f32((uint32_t)v4) - v6;
        v8 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < -100.0f), 0, 32), u128(0xc3fa0000c3fa0000, 0xc3fa0000c3fa0000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v7) * 5.0f), 0, 32))), as_f32((uint32_t)a2), v6);
        a1->f0x2c_32 = ~insert128(a2, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x44fa0000, as_u32(f32_min_x86(2000.0f, v8)), 0, 32);
    }
    return;
}
