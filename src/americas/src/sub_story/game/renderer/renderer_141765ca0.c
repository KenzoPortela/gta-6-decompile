#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141765ca0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

float sub_141765ca0(uint32_t a1, int16_t a2)
{
    uint128_t xmm0;
    uint32_t v1;

    if (__builtin_expect(!!(a1 - 6 < 5), 0)) {
        v1 = 0x3f800000;
    } else {
        v1 = as_u32(f32_fma(as_f32((uint32_t)sub_144e8f130(insert128(xmm0, as_u32((float)(int32_t)a2), 0, 32), 0.0f, 5.0f)), 0.8f, 0.2f));
    }
    return as_f32(v1);
}
