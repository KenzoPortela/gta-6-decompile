#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e50f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

float sub_144e50f80(struct s_144e50f80_0 *a1, struct s_144fa4b60_2 *a2)
{
    float v1, v4;
    uint32_t v2;
    struct s_144e50f80_32 *v3;

    v1 = *(float_u *)&g_1499f7290;
    if (a1 == NULL) {
        v2 = as_u32(v1);
    } else {
        v3 = (struct s_144e50f80_32 *)sub_1450da490(a1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v4 = f32_max_x86(v1, v3->f0xd84_f32);
        }
        v2 = as_u32(f32_max_x86(v4, as_f32((uint32_t)sub_144fa4b60(0, a1, a2))));
    }
    return as_f32(v2);
}
