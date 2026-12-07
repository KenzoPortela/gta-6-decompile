#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141991a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"

float sub_141991a60(struct s_141991a60_0 *a1, float a2, float a3)
{
    uint128_t v1, v2;
    float v3, v4, v5;
    uint128_t local_48;

    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_144fe3470(&local_48, a1, 0);
        v1 = local_48;
        v2 = v_fmul32x4(v1, v1);
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v4 = as_f32(rsqrtss(as_u32(v3)));
        v5 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3));
    } else {
        v5 = 0.0f;
    }
    return f32_max_x86(0.0f, f32_min_x86(v5 + a3, v5 - a2));
}
