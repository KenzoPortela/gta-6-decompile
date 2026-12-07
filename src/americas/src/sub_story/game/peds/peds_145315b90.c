#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd5d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"

uint64_t sub_145315b90(struct s_145315b90_0 *a1, struct s_145315b90_1 *a2)
{
    uint32_t v1;
    struct s_1405cd5d0_0 *v2;
    uint128_t v3;
    uint64_t v4, v5;
    uint64_t local_28;
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = a2->f0x8_32;
    if (v1 == 2) {
        return v1;
    }
    if (v1 != 1) {
        if (v1 != 0) {
            return v1;
        }
        v2 = (struct s_1405cd5d0_0 *)sub_145418fa0(a1->f0x9c_32, 1);
        if (v2 != NULL) {
            v3 = a2->f0x0_32;
            return sub_1405cd5d0(v2, v3);
        }
        local_28 = 0;
        v4 = (uint64_t)local_1c;
    } else {
        v2 = (struct s_1405cd5d0_0 *)sub_145418fa0(a1->f0x9c_32, 1);
        if (v2 != NULL) {
            v3 = sub_144e2d5a0(a2, a1, local_18, 0, 0);
            return sub_1405cd5d0(v2, v3);
        }
        local_28 = 0;
        v4 = (uint64_t)local_14;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(a2, a1, v4, 2, local_28,   &v5);
    return v5;
}
