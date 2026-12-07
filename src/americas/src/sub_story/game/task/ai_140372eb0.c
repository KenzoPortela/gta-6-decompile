#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140372eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"

uint64_t sub_140372eb0(struct s_144eb41a0_0 *a1)
{
    return sub_140372ec0(a1);
}

float sub_140372ec0(struct s_144eb41a0_0 *a1)
{
    float v1, v2;
    uint32_t local_10;
    uint8_t local_c[4];

    sub_144fe3300(a1, local_c, &local_10);
    v1 = as_f32(local_10);
    v2 = as_f32(~(int32_t)-(int32_t)(0.0f <= v1 + -20.0f) & (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 <= 2.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbd638e39, as_u32(f32_fma(v1, -0.055555556f, 1.1111112f)), 0, 32)));
    return f32_fma(v2 * (v2 * v2), -95.0f, 100.0f);
}
