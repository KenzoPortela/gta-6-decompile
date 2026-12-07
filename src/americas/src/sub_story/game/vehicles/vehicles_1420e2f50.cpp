#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e2f50.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/peds/peds_140e4ac30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466157d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2f50_32 *v1;
    uint32_t v2, v3;
    struct s_1420e2f50_33 *v4;
    uint64_t v5;

    v1 = (struct s_1420e2f50_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (!(((uint32_t)28 >> (v2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 == 3) {
        v4 = (struct s_1420e2f50_33 *)sub_144e23bb0(v3);
        if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
            return 0;
        }
    }
    v5 = sub_140e4ac90((uint8_t)v2, v3, 0);
    return v5 != 0;
}
