#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d505d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_1438c16f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

int8_t sub_141d505d0(struct s_141d505d0_0 *a1)
{
    struct s_141d505d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141d505d0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 1) == 0) {
            sub_1453f8460(v1);
            if ((v1->f0x10_8 & 1) == 0) {
                return 0;
            }
        }
        v2 = sub_1438c16f0(a1);
        return (uint8_t)v2 ^ 1;
    }
    return 0;
}
