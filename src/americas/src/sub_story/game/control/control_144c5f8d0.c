#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c5f8d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_144c5f8d0(struct s_144c5f8d0_0 *a1)
{
    struct s_142966ed0_0 *v1;
    struct s_144c5f8d0_33 *v2;
    uint64_t local_20;

    v1 = (struct s_142966ed0_0 *)sub_144f664d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144c5f8d0_33 *)a1->f0x0_64;
        sub_14023e460(v2->f0x48_64, &local_20);
        sub_14524c040(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40);
        sub_142966ed0(v1);
        v2->f0x195_8 = v2->f0x195_8 | 1;
        v2->f0x1d0_32 = 0x1ffff;
        sub_14023e460(v2->f0x48_64, &local_20);
        sub_1452ec1a0(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40);
    }
    return;
}
