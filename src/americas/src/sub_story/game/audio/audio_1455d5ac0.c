#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d5ac0.h"

float sub_1455d5ac0(uint128_t a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1;
    uint128_t v2;

    v1 = as_f32(a5);
    if (a2 - as_f32((uint32_t)a1) >= 0.0f) {
        v2 = 0;
    } else {
        v2 = insert128(a1, as_u32((as_f32((uint32_t)a1) - a2) / (a3 - a2)), 0, 32);
    }
    return f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1) - a3), u128(0x3f8000003f800000, 0x3f8000003f800000), v2)), v1 - a4, a4);
}
