#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142119e90.h"
#include "americas/src/sub_story/game/physics/physics_1412e2bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_142119e90_0 *sub_142119e90(struct s_142119e90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = a3;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    ((fn_t)a2)();
    v1 = sub_144f97130(16);
    if (v1 != 0) {
        *(uint128_u *)v1 = 0;
    }
    a1->f0x20_64 = v1;
    ((fn_t)a1->f0x10_64)();
    return a1;
}
