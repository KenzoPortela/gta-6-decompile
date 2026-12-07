#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff720.h"

struct s_145eff720_0 *sub_145eff720(struct s_145eff720_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_64 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x2c_8 = 0;
    a1->f0x30_32 = 0;
    a1->f0x99_16 = 0;
    a1->f0x9b_8 = 0;
    a1->f0x34_8 = 0;
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    return a1;
}
