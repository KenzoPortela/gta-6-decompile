#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144372f40.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"

void sub_144372f40(struct s_144372f40_0 *a1, float a2, void *a3)
{
    uint32_t v1;
    uint128_t local_28;

    a1->f0xc_8 = 0;
    local_28 = *(uint128_t *)a3;
    v1 = (uint32_t)sub_14065c600(a1->f0x8_32, &local_28);
    a1->f0x2c_32 = v1;
    a1->f0x28_32 = v1;
    a1->f0x20_32 = as_u32(a2);
    return;
}
