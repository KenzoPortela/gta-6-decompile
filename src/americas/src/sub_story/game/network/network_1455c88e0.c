#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c88e0.h"

struct s_1455c88e0_0 *sub_1455c88e0(struct s_1455c88e0_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    a1->f0x0_64 = a3;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_8 = a4;
    a1->f0x29_8 = 1;
    return a1;
}
