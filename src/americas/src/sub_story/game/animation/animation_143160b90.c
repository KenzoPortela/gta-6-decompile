#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143160b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_143146500.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void sub_143160b90(struct s_143160b90_0 *a1, void *a2)
{
    struct s_143160b90_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_143160b90_32 *)local_20;
    if (v1 != NULL) {
        sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        if ((v1->f0x49_8 & 0x18) == 0) {
            sub_143146500(v1, a2);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    }
    *(uint32_u *)a2 = 0;
    return;
}
