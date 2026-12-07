#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0ed0.h"

float sub_1425e0ed0(float a1)
{
    float v1;
    uint128_t v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1 == 0.0f), 0)) {
        return 0.0f;
    }
    if (a1 != 1.0f) {
        v1 = a1 * 20.0f;
        if (__builtin_expect(!!(1.0f > a1 + a1), 0)) {
            v2 = exp2f(v1 + -10.0f);
            v3 = as_u32(as_f32((uint32_t)v2) * 0.5f);
        } else {
            v3 = as_u32(f32_fma(as_f32((uint32_t)as_u128(exp2f(10.0f - v1))), -0.5f, 1.0f));
        }
    } else {
        v3 = 0x3f800000;
    }
    return as_f32(v3);
}
