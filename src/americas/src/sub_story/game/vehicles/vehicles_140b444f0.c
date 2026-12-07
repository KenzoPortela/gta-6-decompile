#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b444f0.h"

struct s_140b444f0_0 *sub_140b444f0(struct s_140b444f0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    a1->f0x40_64 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x48_64 = 0xbf800000;
    a1->f0x50_32 = 30;
    a1->f0x54_8 = 0;
    return a1;
}
