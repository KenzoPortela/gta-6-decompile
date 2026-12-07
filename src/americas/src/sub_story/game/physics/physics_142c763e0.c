#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c763e0.h"
#include "americas/src/sub_story/game/scene/scene_142554700.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"

void sub_142c763e0(struct class_146344fb0 *a1)
{
    struct s_142c763e0_32 *v1;
    float v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_142c763e0_32 *)sub_142c624e0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_149aa2ca8 != 1 || (a1->f0x3c0_8 & 0x10) == 0) {
        v2 = f32_max_x86(0.0f, f32_min_x86(a1->f0x850_f32, f32_max_x86(v1->f0xa4_f32, 0.0f)));
        a1->f0x850_f32 = v2;
        v3 = (uint128_t)as_u32(v2);
    } else {
        a1->f0x850_32 = 0;
        v3 = 0;
    }
    sub_142554a90(v1, v3, ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) & *(uint8_t *)&g_149aa2fa3);
    v4 = a1->f0x3a8_64;
    if ((v4 >> 34) & 1) {
        a1->f0x3a8_64 = v4 & 0xfffffffbffffffff;
    }
    return;
}
