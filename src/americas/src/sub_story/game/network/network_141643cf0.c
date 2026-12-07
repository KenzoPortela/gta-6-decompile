#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"

struct s_141643cf0_0 *sub_141643cf0(struct s_141643cf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_141643d30(a1);
    a1->f0x88_64 = a2;
    a1->f0x90_64 = a3;
    a1->f0x98_64 = a4;
    return a1;
}

struct s_141643d30_0 *sub_141643d30(struct s_141643d30_0 *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 28) = 0;
    a1->f0x2c_64 = 0;
    a1->f0x34_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 98) = v256(0, 0, 0, 0);
    return a1;
}
