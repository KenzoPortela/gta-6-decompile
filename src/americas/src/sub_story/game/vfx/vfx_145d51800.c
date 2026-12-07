#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51800.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"

void sub_145d51800(struct s_145d51800_0 *a1)
{
    uint32_t v1;
    uint8_t local_38[12];
    uint128_t local_28;
    uint128_t local_18;

    *(uint64_u *)local_38 = a1->f0x0_64;
    *(uint32_u *)&local_38[8] = a1->f0x8_32;
    v1 = a1->f0x18_32;
    local_18 = 0;
    local_28 = 0;
    sub_141ab0880(a1->f0xc_32, &local_18, v1, local_38, 3, a1->f0x10_32, a1->f0x14_32, &local_28, 0, 0);
    return;
}
