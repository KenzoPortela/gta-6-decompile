#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c1d90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/text_1442e92d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d60b0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (sub_144e6ea00(a2, 0) != 0) {
        v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
        if ((uint8_t)sub_140ea2410(v1) != 0) {
            v2 = sub_144e6ea40(v1);
            if (v2 != 0) {
                return sub_1442e92d0(sub_144e6e9f0(v2));
            }
        }
    }
    return 0;
}
