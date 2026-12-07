#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420687d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420687d0(struct s_1420687d0_0 *a1, struct s_1420687d0_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_1401b5d90_0 *v2;
    uint32_t v3;
    uint64_t local_18;

    if ((~a1->f0x588_8 & 0xc) != 0) {
        return;
    }
    if ((uint8_t)sub_144f399e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        return;
    }
    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    if (*(int32_u *)&g_149099734 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149099734);
        if (*(uint32_u *)&g_149099734 == -1) {
            *(uint32_u *)&g_149099730 = 0x61a22e48;
            sub_1455db934(&g_149099734);
        }
    }
    sub_140092750(&local_18, sub_144d9e2f0(v1, *(uint32_u *)&g_149099730));
    v2 = (struct s_1401b5d90_0 *)local_18;
    if ((uint8_t)sub_1401b5d90(v2) != 0) {
        v3 = *(uint32_u *)sub_1403b78b0(v2);
        sub_141286820(a1, v3, 9, 0);
    }
    return;
}
