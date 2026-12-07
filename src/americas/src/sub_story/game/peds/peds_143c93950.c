#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c93950.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_143c93950(struct s_143c93950_0 *a1, struct s_143c93950_1 *a2)
{
    uint128_t v1;
    float v2, v3;
    uint8_t local_14[4];

    v1 = sub_144e2d5a0(a2, a1->f0x8_64 & 0xfffffffffffffff0, local_14, 2, 0);
    v2 = a1->f0x162c_f32;
    if (a1->f0x1628_8 == 0) {
        v3 = v2;
    } else {
        v3 = v2 * as_f32((uint32_t)v1);
    }
    a2->f0x8_64 = 0x500000002;
    a2->f0x0_f32 = v3 + as_f32((uint32_t)v1);
    return;
}
