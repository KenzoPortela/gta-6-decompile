#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2cc0.h"
#include "americas/src/sub_story/game/peds/peds_142dbc8e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

void sub_144ca2cc0(struct s_144ca2cc0_0 *a1)
{
    if (a1->f0x18_8 != 0) {
        sub_144ca2d10(a1);
    }
    if (a1->f0x38_8 != 0) {
        sub_144ca2d10((void *)a1 + 32);
    }
    if (a1->f0x58_8 == 0) {
        return;
    }
    sub_144ca2d10((void *)a1 + 64); return;
}

int8_t sub_144ca2d10(struct s_144ca2d10_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    a1->f0x10_32 = 0x1ffff;
    v1 = a1->f0x14_32;
    local_28 = 0;
    local_18 = v1;
    v2 = sub_144fdb1a0(&local_18, &local_28);
    if ((uint8_t)v2 == 0) {
        a1->f0x14_32 = 0;
    }
    a1->f0x18_16 = 0xff00;
    return v2;
}
