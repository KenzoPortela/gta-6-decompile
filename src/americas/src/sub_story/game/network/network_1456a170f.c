#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a170f.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"

void sub_1456a170f(struct s_1456a170f_0 *a1, struct s_1456a170f_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a2->f0x8_64;
    v2 = a2->f0x10_64;
    v3 = a2->f0x18_64;
    v4 = a2->f0x20_64;
    v5 = a2->f0x28_64;
    a1->f0x0_64 = (uint64_t)((((uint128_t)v1 << 64) | a2->f0x0_64) >> 1);
    a1->f0x8_64 = (uint64_t)((((uint128_t)v2 << 64) | v1) >> 1);
    a1->f0x10_64 = (uint64_t)((((uint128_t)v3 << 64) | v2) >> 1);
    a1->f0x18_64 = (uint64_t)((((uint128_t)v4 << 64) | v3) >> 1);
    a1->f0x20_64 = (uint64_t)((((uint128_t)v5 << 64) | v4) >> 1);
    a1->f0x28_64 = v5 >> 1;
    return;
}
