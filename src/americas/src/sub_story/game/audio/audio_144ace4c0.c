#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace4c0.h"

uint128_t sub_144ace4c0(uint128_t a1, float a2)
{
    float v1;

    v1 = as_f32((uint32_t)a1) - a2;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1) + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), insert128(a1, as_u32(v1 * 0.5f / (1.0f - a2) + 0.5f), 0, 32), (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1)) & insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.5f / a2), 0, 32)));
}
