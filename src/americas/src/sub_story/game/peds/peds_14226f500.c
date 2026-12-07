#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14226f500.h"

float sub_14226f500(float a1, float a2, float a3)
{
    float v1, v2;

    v1 = a3 * a3;
    v2 = 1.0f - a3;
    return f32_fma(v2, f32_fma(f32_fma(v1, a2, v2 * (a3 * a1)), 3.0f, v2 * v2 * 0.0f), v1 * a3);
}

float sub_14226f560(uint32_t a1, int32_t a2, uint128_t a3, uint128_t a4)
{
    return sub_14226f500(a3, a4, f32_min_x86(1.0f, (float)(int64_t)(uint64_t)a1 / (float)a2));
}
