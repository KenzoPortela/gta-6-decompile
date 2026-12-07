#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0f50.h"

float sub_1425e0f50(uint128_t a1)
{
    float v1;

    v1 = f32_fma(0.14426951f, as_f32((uint32_t)as_u128(logf(a1))), 1.0f);
    return v1;
}

float sub_1425e0f70(float a1)
{
    float v1;

    v1 = 1.0f - as_f32((uint32_t)sub_1425e0f50(1.0f - a1));
    return v1;
}

float sub_1425e0fa0(float a1)
{
    float v1;
    uint32_t v2;
    uint128_t v3;

    v1 = a1 + a1;
    if (!(0.5f > a1)) {
        v2 = as_u32(f32_fma(as_f32((uint32_t)sub_1425e0f70(v1 + -1.0f)), 0.5f, 0.5f));
    } else {
        v3 = sub_1425e0f50(v1);
        v2 = as_u32(as_f32((uint32_t)v3) * 0.5f);
    }
    return as_f32(v2);
}
