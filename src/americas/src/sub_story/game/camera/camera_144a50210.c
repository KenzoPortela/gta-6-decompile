#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a50210.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/control/control_144a406c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_144a50210(struct class_1466cb1e0 *a1, struct s_144a50210_1 *a2)
{
    struct s_144a50210_32 *v1;
    uint64_t v2, v3;

    sub_144a40980(a1);
    v1 = (struct s_144a50210_32 *)sub_144f97130(168);
    if (v1 == NULL) {
        a1->f0xb18_64 = (uint64_t)v1;
        return;
    }
    v2 = a2->f0x0_64;
    if (v2 == 0) {
        v3 = a2->f0x8_64;
        if (v3 == 0) {
            *(uint128_u *)&v1->f0x90_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0) = v3;
            v1->f0x90_64 = (uint64_t)sub_1406b9e30;
            v1->f0x98_64 = (uint64_t)sub_145220e00;
        }
        v1->f0xa0_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, v2);
        *(uint128_u *)&v1->f0x90_64 = *(uint128_u *)&a2->f0x8_64;
        v1->f0xa0_64 = a2->f0x18_64;
    }
    a1->f0xb18_64 = (uint64_t)v1;
    return;
}
