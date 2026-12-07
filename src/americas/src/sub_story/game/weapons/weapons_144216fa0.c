#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144216fa0.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"

uint128_t sub_144216fa0(void)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = *(uint128_t *)(sub_145220e30() + 112);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}
