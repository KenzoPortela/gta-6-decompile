#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aabdb0.h"

struct s_145aabdb0_0 *sub_145aabdb0(struct s_145aabdb0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14617fe60;
    a1->f0x20_32 = 0x41200000;
    a1->f0x24_8 = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x40a000003f800000;
    a1->f0x38_64 = 0x2040e00000;
    a1->f0x40_32 = 0x3f000000;
    return a1;
}
