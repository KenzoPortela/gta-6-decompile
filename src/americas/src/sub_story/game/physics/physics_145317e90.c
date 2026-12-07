#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145317e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e27530.h"

int32_t sub_145317e90(struct s_144e25680_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_38[33];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0xffffffff;
    *(uint64_u *)&local_38[24] = 0xffffffff00000000;
    *(uint8_t *)&local_38[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_38) == 0) {
        v1 = 0;
    } else {
        v1 = sub_144e27530(local_38, a3, a4);
    }
    return v1;
}
