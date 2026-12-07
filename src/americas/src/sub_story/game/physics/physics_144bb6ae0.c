#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb6ae0.h"

void sub_144bb6ae0(struct s_144bb6ae0_0 *a1, void *a2)
{
    uint128_t v1;

    a1->f0x160_64 = (uint64_t)a2;
    a1->f0x190_8 = 1;
    v1 = *(uint128_t *)a2;
    a1->f0x17c_64 = v1;
    a1->f0x184_32 = (uint32_t)(v1 >> 64);
    return;
}
