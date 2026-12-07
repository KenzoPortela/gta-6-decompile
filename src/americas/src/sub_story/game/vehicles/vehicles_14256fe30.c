#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe30.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"

void sub_14256fe30(struct s_14256fe30_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x45c_32;
    if (v1 != 0) {
        sub_144da40e0(a1->f0x460_64, v1);
        a1->f0x45c_32 = 0;
    }
    v2 = a1->f0x66c_32;
    if (v2 != 0) {
        sub_144da40e0(a1->f0x670_64, v2);
        a1->f0x66c_32 = 0;
    }
    return;
}
