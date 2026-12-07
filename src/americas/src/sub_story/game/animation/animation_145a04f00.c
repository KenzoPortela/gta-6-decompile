#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a04f00.h"

struct s_145a04f00_0 *sub_145a04f00(struct s_145a04f00_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x18_32 = 2;
    a1->f0x30_64 = 0x300000000;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x54_16 = 1;
    a1->f0x56_8 = 0;
    return a1;
}
