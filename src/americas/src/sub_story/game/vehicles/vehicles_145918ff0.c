#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145919030.h"

uint128_t sub_145918ff0(struct s_14038d8d0_0 *a1, uint32_t a2)
{
    uint128_t v1;
    float v2, v3;

    v1 = sub_145919030(a1, a2);
    v2 = *(float_u *)&g_149aa31a4;
    v3 = f32_fma(as_f32((uint32_t)v1), *(float_u *)&g_149aa31a8 - v2, v2);
    return ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v3)), 0, 32);
}
