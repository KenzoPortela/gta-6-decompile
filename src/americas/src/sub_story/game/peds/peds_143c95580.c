#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c95580.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"

uint128_t sub_143c95580(uint128_t a1, uint128_t a2)
{
    float v1, v2, v4;
    uint128_t v3, v5;

    if (__builtin_expect(!!(!(as_f32(as_u32(as_f32((uint32_t)a1) - as_f32((uint32_t)a2)) & 0x7fffffff) >= 0.05f)), 1)) {
        return a1;
    }
    v1 = *(float_u *)&g_14abbef4c;
    if (__builtin_expect(!!(!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2))), 0)) {
        if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a1))) {
            a1 = a2;
            return a1;
        }
        v2 = f32_fma(v1, -1.5f, as_f32((uint32_t)a2));
        v3 = insert128(a2, as_u32(v2), 0, 32);
        if (__builtin_expect(!!(!(as_f32((uint32_t)a1) > v2)), 1)) {
            a1 = v3;
            return a1;
        }
    } else {
        v4 = f32_fma(v1, 1.5f, as_f32((uint32_t)a2));
        v5 = insert128(a2, as_u32(v4), 0, 32);
        if (!(v4 > as_f32((uint32_t)a1))) {
            a1 = v5;
            return a1;
        }
    }
    return a1;
}
