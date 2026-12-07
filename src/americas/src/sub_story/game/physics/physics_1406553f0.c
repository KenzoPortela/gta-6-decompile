#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406553f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_1406554b0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/control/control_145356660.h"

int32_t sub_1406553f0(struct s_1406553f0_0 *a1)
{
    struct s_1406553f0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_1406553f0_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_140655470(v1);
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}

int32_t sub_140655470(struct s_140655470_0 *a1)
{
    uint64_t v1, v2;
    struct s_145356660_0 *v3;
    uint64_t local_10;

    if (a1->f0x43c_32 != 9) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1406554b0)(a1, &local_10,   &v2);
        v3 = (struct s_145356660_0 *)local_10;
        if (v3 == NULL) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
        } else {
            v1 = sub_145356660(v3);
        }
    }
    return v1;
}
