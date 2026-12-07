#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9600.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d30.h"

int8_t sub_141fe9600(struct s_141fe9600_0 *a1)
{
    uint64_t v1;

    v1 = sub_1453e5d30(a1);
    return (uint8_t)v1 & !(a1->f0x2c_f32 > 30.0f);
}
