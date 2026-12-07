#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c76370.h"
#include "americas/src/sub_story/game/scene/scene_142554700.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"

void sub_142c76370(struct class_146344fb0 *a1)
{
    struct s_142c76370_32 *v1;
    float v2;
    uint64_t v3;

    v1 = (struct s_142c76370_32 *)sub_142c624e0(a1);
    if (v1 != NULL) {
        v2 = f32_max_x86(*(float_u *)&g_149aa2e34, f32_min_x86(a1->f0x850_f32, f32_max_x86(v1->f0xa4_f32, 0.0f)));
        a1->f0x850_f32 = v2;
        sub_142554a90(v1, v2, 0);
        v3 = a1->f0x3a8_64;
        if ((v3 >> 34) & 1) {
            a1->f0x3a8_64 = v3 & 0xfffffffbffffffff;
        }
    }
    return;
}
