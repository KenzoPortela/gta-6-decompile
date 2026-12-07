#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b723b0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/peds/peds_141d896d0.h"

struct s_145b723b0_0 *sub_145b723b0(struct s_145b723b0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    *(uint128_u *)((void *)a1 + 20) = 0;
    a1->f0x24_64 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 44) = 0;
    *(uint64_u *)((void *)a1 + 52) = 1;
    a1->f0x3c_8 = 0;
    a1->f0x148_64 = 0;
    a1->f0x158_16 = 256;
    a1->f0x15a_8 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_8 = 0;
    *(uint64_u *)((void *)a1 + 364) = 0;
    *(uint64_u *)((void *)a1 + 372) = 0xfffffff;
    a1->f0x17c_8 = 0;
    sub_141d896d0(a1, 0);
    return a1;
}
