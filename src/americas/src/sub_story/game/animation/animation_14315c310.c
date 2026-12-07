#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315c310.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void sub_14315c310(struct class_1463cdd30 *a1, void *a2, void *a3)
{
    struct s_14315c310_32 *v1;
    struct s_14315c310_33 *v2;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_14315c310_32 *)local_30;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        sub_1407d0e40(v1, &local_30, a3);
        v2 = (struct s_14315c310_33 *)local_30;
        if (v2 != NULL) {
            *(uint32_u *)a2 = v2->f0x84_32;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    *(uint32_u *)a2 = 0;
    return;
}
