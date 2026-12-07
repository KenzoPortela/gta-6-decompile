#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb2540.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_141cb2540(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    struct s_141cb2540_32 *v2;
    float v3;
    struct s_141cb2540_33 *v4;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_141cb2540_32 *)sub_144e63d10(a3);
    if (v2 == NULL) {
        v3 = 1.0f;
    } else {
        v4 = (struct s_141cb2540_33 *)v2->f0x928_64;
        if (v4 == NULL) {
            v3 = 1.0f;
        } else {
            v3 = v4->f0x28_f32;
        }
    }
    local_58 = v1;
    sub_144dc3790(&local_58, local_48);
    v5 = *(uint128_t *)local_48;
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)as_u32(f32_fma(*(float_u *)&g_149a63010, 0.5f, *(float_u *)&local_48[8] - v3)), 0, 1, 4, 3), v5, 0, 1, 2, 4);
    return;
}
