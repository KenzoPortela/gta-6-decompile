#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1b70.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

void sub_1405d1aa0(struct s_1405d1aa0_0 *a1, struct s_1405d1aa0_1 *a2)
{
    struct s_1405d1aa0_32 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint32_t local_30;
    uint8_t local_2c[4];

    v1 = (struct s_1405d1aa0_32 *)sub_144ed8740(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == -1) {
        return;
    }
    v2 = sub_1405d1b70(a2->f0x2b80_32, a2->f0x2b84_32);
    if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v2)), 0)) {
        sub_1450b0a40(a1, local_2c, &local_30);
        v3 = sub_14541e760(v2, 0.0f, 1.0f, 1.111f, local_30, 0);
        v4 = v1->f0x10_32;
    } else {
        sub_1450b0a40(a1, local_2c, &local_30);
        v4 = v1->f0x10_32;
        v3 = local_30;
    }
    sub_1405d1b60(v4, v3);
    return;
}

void sub_1405d1b60(uint16_t a1, uint128_t a2)
{
    sub_1450b0650(a1, a2); return;
}
