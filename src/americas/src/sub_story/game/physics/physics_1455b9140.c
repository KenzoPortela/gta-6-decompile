#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9140.h"

void sub_1455b9140(struct s_1455b9140_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    float v2, v3, v5;
    uint128_t v4;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = f32_fma(as_f32((uint32_t)a2), a1->f0x90_f32, a1->f0x88_f32);
        v1 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    }
    a1->f0x88_32 = v1;
    if (a4 == 0) {
        a1->f0x8c_32 = 0;
        return;
    }
    v3 = a1->f0x98_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), a2, (uint128_t)as_u32(v3));
    v5 = f32_fma(a1->f0x94_f32, as_f32((uint32_t)v4), a1->f0x8c_f32);
    a1->f0x8c_32 = ~insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    return;
}
