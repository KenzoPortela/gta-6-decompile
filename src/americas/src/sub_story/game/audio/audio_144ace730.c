#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace730.h"

float sub_144ace730(uint128_t a1, float a2)
{
    float v1, v2, v3;

    v1 = as_f32((uint32_t)a1 ^ 0x80000000);
    v2 = f32_max_x86(v1, as_f32((uint32_t)a1)) / f32_max_x86(0.0001f, a2);
    v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)));
    return as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < v1), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == v1), 0, 32) & 0x3f800000)) * a2 * v3 * f32_fma(v3 * v3, -0.5f, 1.5f);
}
