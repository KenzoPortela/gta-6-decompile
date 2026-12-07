#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143806cc0.h"

float sub_143806cc0(float a1)
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    if (1e-6f > a1) {
        return 0.0f;
    }
    if (a1 >= 0.999999f) {
        v1 = 0x3f800000;
    } else {
        v2 = a1 * 20.0f;
        if (!(1.0f > a1 + a1)) {
            v1 = as_u32(f32_fma(as_f32((uint32_t)as_u128(exp2f(10.0f - v2))), -0.5f, 1.0f));
        } else {
            v3 = exp2f(v2 + -10.0f);
            v1 = as_u32(as_f32((uint32_t)v3) * 0.5f);
        }
    }
    return as_f32(v1);
}
