#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d8330.h"

float sub_1455d8330(float a1, void *a2)
{
    int32_t v1, v3;
    float v2, v5;
    void *v4;

    v1 = *(uint32_u *)(a2 + 64);
    v2 = a1 - f32_round_floor(a1);
    v3 = (uint32_t)f32_to_i64_trunc(a1) % v1;
    if (__builtin_expect(!!(((f32_lessgreater(v2, 0.0f) | f32_unordered(v2, 0.0f)) & (v3 < v1 - 1)) != 0), 0)) {
        v4 = a2 + ((uint64_t)v3 << 2);
        v5 = *(float_u *)v4;
        return f32_fma(*(float_u *)(v4 + 4) - v5, v2, v5);
    }
    return *(float_u *)(a2 + ((uint64_t)v3 << 2));
}
