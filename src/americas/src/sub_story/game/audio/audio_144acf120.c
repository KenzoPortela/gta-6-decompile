#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acf120.h"

float sub_144acf120(float a1, void *a2)
{
    uint32_t v1, v3, v8;
    float v2, v4;
    uint128_t v5, v6;
    void *v7;

    v1 = *(uint32_u *)(a2 + 64);
    v2 = a1 - f32_round_floor(a1);
    v3 = (uint32_t)f32_to_i64_trunc(a1) % v1;
    if (((f32_lessgreater(v2, 0.0f) | f32_unordered(v2, 0.0f)) & (v3 < v1 - 1)) != 0) {
        v4 = v2 * 1.5707964f;
        v5 = sinf(v4);
        v6 = cosf(v4);
        v7 = a2 + ((uint64_t)v3 << 2);
        v8 = as_u32(f32_fma(as_f32((uint32_t)v5), *(float_u *)(v7 + 4), as_f32((uint32_t)v6) * *(float_u *)v7));
    } else {
        v8 = *(uint32_u *)(a2 + ((uint64_t)v3 << 2));
    }
    return as_f32(v8);
}
