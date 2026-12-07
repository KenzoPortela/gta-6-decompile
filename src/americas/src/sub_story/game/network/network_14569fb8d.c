#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569fb8d.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"

void sub_14569fb8d(struct s_14569fb8d_0 *a1, struct s_14569fb8d_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = (a1->f0x8_64 ^ a2->f0x8_64) & a3;
    v2 = (a1->f0x10_64 ^ a2->f0x10_64) & a3;
    v3 = (a1->f0x18_64 ^ a2->f0x18_64) & a3;
    v4 = (a1->f0x20_64 ^ a2->f0x20_64) & a3;
    v5 = (a1->f0x28_64 ^ a2->f0x28_64) & a3;
    a1->f0x0_64 = a1->f0x0_64 ^ ((a1->f0x0_64 ^ a2->f0x0_64) & a3);
    a1->f0x8_64 = a1->f0x8_64 ^ v1;
    a1->f0x10_64 = a1->f0x10_64 ^ v2;
    a1->f0x18_64 = a1->f0x18_64 ^ v3;
    a1->f0x20_64 = a1->f0x20_64 ^ v4;
    a1->f0x28_64 = a1->f0x28_64 ^ v5;
    return;
}
