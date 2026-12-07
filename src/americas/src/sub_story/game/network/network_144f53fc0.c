#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f53fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"

void sub_144f53fc0(struct s_144f53fc0_0 *a1, struct s_144f53fc0_1 *a2, int32_t a3)
{
    struct s_144f53fc0_33 *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    sub_144da26b0(*(uint64_u *)(a1->f0x0_64 + 16), &local_18, (uint32_t)a3);
    v1 = (struct s_144f53fc0_33 *)local_18;
    v2 = a1->f0x10_64;
    v3 = v1->f0x4_32 + a1->f0x8_64;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = v2;
    a2->f0x10_64 = v3;
    return;
}
