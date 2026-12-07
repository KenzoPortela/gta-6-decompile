#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406ca720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"

uint64_t sub_1406ca720(struct s_145282ed0_0 *a1, struct s_14044e9a0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint128_t local_28;

    v1 = sub_145282ed0(a1, a2, a3, 0, 0);
    if ((uint8_t)v1 == 0) {
        local_28 = *(uint128_t *)((void *)a1 + 112);
        v2 = sub_14044e9a0(&local_28, a2, 0.0);
    } else {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
