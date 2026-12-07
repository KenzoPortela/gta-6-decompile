#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a4580.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/physics/physics_1414a4640.h"

void sub_1414a4580(uint32_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t local_1c;

    sub_140dc57f0(&local_1c, a1);
    sub_1414a45c0(local_1c, a2, a3); return;
}

void sub_1414a45c0(uint32_t a1, uint128_t a2, uint128_t a3)
{
    float v1;

    if (0.0f > as_f32((uint32_t)a2)) {
        sub_1414a4640(a1, a2); return;
    }
    v1 = as_f32(((uint32_t)a2 & 0x7fffff) | 0x3f800000);
    sub_1414a4640(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + -1e-5f), insert128(a3, as_u32(f32_fma(v1, f32_fma(v1, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)a2 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))); return;
}
