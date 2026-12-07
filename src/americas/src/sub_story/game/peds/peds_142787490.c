#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142787490.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_142787490(uint32_t a1, float a2, float a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(1.0f > a2 && f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a3), insert128(a4, as_u32(as_f32((uint32_t)a4) / a3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + a2, 1.0f) >= 1.0f), 1)) {
        v1 = sub_144fd53c0();
        v2 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v1);
    }
    return;
}

uint64_t sub_142787510(struct s_142787510_0 *a1, uint128_t a2, uint128_t a3)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0x1f4_f32;
    ((void (*)(FD_ANYARGS))sub_142787490)(a1->f0x1a0_32, v1, a2, a3,   &v2);
    if ((uint8_t)v2 != 0) {
        a1->f0x1f4_f32 = f32_min_x86(v1 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), insert128(a3, as_u32(as_f32((uint32_t)a3) / as_f32((uint32_t)a2)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))), 1.0f);
    }
    return v2;
}
