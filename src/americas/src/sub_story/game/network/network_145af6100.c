#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af6100.h"

struct s_145af6100_0 *sub_145af6100(struct s_145af6100_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_64 = 0x420c000040a00000;
    a1->f0xc_64 = 0x12c00000002;
    a1->f0x14_32 = 400;
    *(uint64_u *)((void *)a1 + 24) = 0x3f4000003f000000;
    *(uint64_u *)((void *)a1 + 32) = 0x40a000003f800000;
    a1->f0x28_64 = 0x3f8000003f800000;
    return a1;
}
