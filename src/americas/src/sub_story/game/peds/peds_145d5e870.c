#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d5e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/peds/peds_141b8b780.h"

uint64_t sub_145d5e870(struct s_140004b40_0 *a1, struct s_141a0ea40_1 *a2, struct s_145d5e870_2 *a3)
{
    uint64_t v1;
    uint8_t local_78[54];

    v1 = VCALL(a3, 3)(a3, 148);
    if ((uint8_t)v1 != 0) {
        sub_1411538f0(local_78);
        *(uint32_u *)local_78 = 0;
        sub_141a0ea40(local_78, a2);
        *(uint8_t *)&local_78[53] = 1;
        sub_141b8b780(local_78, a3);
        sub_141a0ea10(a1, local_78);
        v1 = sub_141153750(local_78);
    }
    return v1;
}
