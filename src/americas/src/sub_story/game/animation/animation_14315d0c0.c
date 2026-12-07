#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315d0c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14314b230.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void sub_14315d0c0(struct s_14315d0c0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14315d0c0_32 *v1;
    struct s_14315d0c0_33 *v2;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_14315d0c0_32 *)local_38;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        sub_14314b230(v1, &local_38, a3, a4);
        v2 = (struct s_14315d0c0_33 *)local_38;
        if (v2 != NULL) {
            *(uint32_u *)a2 = v2->f0x20_32;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    *(uint32_u *)a2 = 0;
    return;
}
