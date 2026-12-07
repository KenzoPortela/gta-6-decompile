#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9d480.h"

struct s_145a9d480_0 *sub_145a9d480(struct s_145a9d480_0 *a1)
{
    a1->f0x8_32 = 2000;
    a1->f0x0_64 = 0x404000003f000000;
    a1->f0xc_64 = 0x41a0000041200000;
    a1->f0x14_32 = 300;
    *(uint64_u *)((void *)a1 + 24) = 0x41f000003f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x417000003f4ccccd;
    a1->f0x28_32 = 1000;
    return a1;
}
