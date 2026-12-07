#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2b030.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2b0e0.h"

struct s_145a2b030_0 *sub_145a2b030(struct s_145a2b030_0 *a1)
{
    a1->f0x0_64 = 0x4120000041f00000;
    a1->f0x8_32 = 0x40400000;
    a1->f0xc_8 = 1;
    sub_145a2b0e0((void *)a1 + 16);
    sub_145a2b0e0((void *)a1 + 56);
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0x3e80000041f00000;
    a1->f0x78_16 = 256;
    a1->f0x7a_8 = 1;
    *(uint64_u *)((void *)a1 + 124) = 0x3f8000003e4ccccd;
    *(uint64_u *)((void *)a1 + 132) = 0x3f0000003e99999a;
    a1->f0x8c_32 = 0x3dcccccd;
    a1->f0x90_8 = 1;
    a1->f0x94_64 = 0x300000003;
    a1->f0x9c_64 = 0x3fa78d50bf000000;
    a1->f0xa4_8 = 1;
    return a1;
}
