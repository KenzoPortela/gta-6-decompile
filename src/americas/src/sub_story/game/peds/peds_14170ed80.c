#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14170ed80.h"

struct s_14170ed80_0 *sub_14170ed80(struct s_14170ed80_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint64_u *)((void *)a1 + 44) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 52) = 0xbf800000bf800000;
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    a1->f0x59_64 = 0;
    return a1;
}
