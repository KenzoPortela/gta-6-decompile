#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b88530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6de0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/network/network_145abd350.h"

void sub_142b88530(struct s_142b88530_0 *a1)
{
    struct s_145abd4a0_0 *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_18;

    v1 = (struct s_145abd4a0_0 *)sub_145049640(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x20_32;
        v3 = a1->f0x24_8;
        local_18 = *(uint128_t *)((void *)a1 + 16);
        sub_145abd4a0(v1, a1->f0x0_64, a1->f0x8_32, &local_18, v2, v3);
    }
    return;
}
