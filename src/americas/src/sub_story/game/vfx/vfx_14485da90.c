#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14485da90.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

float sub_14485da90(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46ec0, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47240, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}
