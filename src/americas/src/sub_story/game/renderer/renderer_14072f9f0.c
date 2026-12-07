#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f9f0.h"

float sub_14072f9f0(float a1, uint128_t a2)
{
    float v1, v2;

    v1 = *(float_u *)&g_147bb9530;
    v2 = as_f32((uint32_t)sub_14072fa30(a2)) * a1 * v1;
    return v2;
}

float sub_14072fa30(float a1)
{
    float v1, v2;

    v1 = (a1 - *(float_u *)&g_147bb950c) * *(float_u *)&g_147bb9510;
    v2 = *(float_u *)&g_147bb9534;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), *(float_u *)&g_147bb9538 - v2, v2);
}
