#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7c010.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

void *sub_142b7c010(struct s_142b7c010_0 *a1, struct s_142b7c010_1 *a2)
{
    void *v1, *v2, *v4;
    uint128_t v3, v5;
    float v6, v7;

    v1 = (void *)a1->f0x0_64;
    *(float_u *)v1 = f32_max_x86(*(float_u *)v1, a2->f0x8_f32);
    v2 = (void *)a1->f0x8_64;
    *(float_u *)v2 = f32_min_x86(*(float_u *)v2, a2->f0x8_f32);
    v3 = *(uint128_t *)a2;
    v4 = (void *)a1->f0x10_64;
    v5 = v_fmul32x4(v3, v3);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    *(float_u *)v4 = f32_max_x86(*(float_u *)v4, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)));
    return v4;
}
