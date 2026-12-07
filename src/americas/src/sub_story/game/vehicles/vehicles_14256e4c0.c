#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e4c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t sub_14256e4c0(uint128_t a1)
{
    uint64_t v1;

    if (*(uint32_u *)&g_1477be8b8 != 0) {
        v1 = *(uint64_u *)&g_1477be8b0;
        *(uint128_u *)&g_1477be8b0 = 0;
        if (v1 != 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_144d9c130)(v1);
        }
        a1 = 0;
    }
    return a1;
}
