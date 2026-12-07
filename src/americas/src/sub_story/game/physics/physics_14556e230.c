#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14556e230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

uint64_t sub_14556e230(struct s_14556e230_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (v1 != (uint64_t)class_1462e68f0__vf32) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = sub_144e258f0(a1);
    }
    if (v2 == 0) {
        v2 = a1->f0x38_64;
    }
    return v2;
}
