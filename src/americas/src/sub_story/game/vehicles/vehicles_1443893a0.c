#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443893a0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

void *sub_1443893a0(struct s_1443893a0_0 *a1, void *a2)
{
    uint128_t v1;
    uint8_t local_38[32];

    sub_144e485a0((void *)a1 + 48, local_38, *(uint32_u *)(a1->f0x20_64 + 264));
    v1 = *(uint128_t *)&local_38[16];
    *(uint128_t *)a2 = v_fadd32x4(v1, v1);
    return a2;
}
