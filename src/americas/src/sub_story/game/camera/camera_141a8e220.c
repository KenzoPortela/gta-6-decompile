#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a8e220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int8_t sub_141a8e220(struct s_141a8e220_0 *a1, struct s_141a8e220_1 *a2)
{
    struct s_141a8e220_32 *v1;
    uint8_t v2, v5;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_18;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_141a8e220_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x30_8;
    if (v2 == 3 || v2 == 2) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, v1->f0x2cf4_16, v1->f0x2cf6_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_1452d2920(sub_14501bc50(local_18), 0, 0.5f, v3);
        v5 = 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
    }
    return 0;
}
