#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412eb6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1412eb6e0_0 *sub_1412eb6b0(void)
{
    struct s_1412eb6e0_0 *v1;

    v1 = (struct s_1412eb6e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        sub_1412eb6e0(v1);
    }
    return v1;
}

struct s_1412eb6e0_0 *sub_1412eb6e0(struct s_1412eb6e0_0 *a1)
{
    a1->f0x30_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 60) = 0;
    a1->f0x4c_64 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    *(uint128_u *)((void *)a1 + 101) = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xbc_16 = 0xffff;
    a1->f0xc0_32 = 0;
    *(uint64_u *)((void *)a1 + 196) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 204) = 0xbf800000bf800000;
    a1->f0xd4_32 = 0xbf800000;
    a1->f0xd8_64 = 0;
    a1->f0xdd_64 = 0;
    a1->f0xe8_32 = 0xbf800000;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_32 = 0;
    *(uint128_u *)((void *)a1 + 236) = 0;
    a1->f0x114_64 = 0xbf800000bf800000;
    *(uint128_u *)((void *)a1 + 284) = 0;
    a1->f0x12c_64 = 0xffffffffffffffff;
    a1->f0x158_32 = 0;
    *(v256_u *)((void *)a1 + 312) = v256(0, 0, 0, 0);
    return a1;
}
