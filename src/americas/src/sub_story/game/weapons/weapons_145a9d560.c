#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9d560.h"

struct s_145a9d560_0 *sub_145a9d560(struct s_145a9d560_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146166b00;
    *(uint64_u *)((void *)a1 + 32) = 0x3cf5c28f00000064;
    *(uint64_u *)((void *)a1 + 40) = 0x3e8000003e8;
    a1->f0x30_64 = 0x643e800000;
    a1->f0x38_8 = 0;
    a1->f0x3c_32 = 3;
    a1->f0x40_64 = 0x41a0000041f00000;
    a1->f0x48_16 = 517;
    a1->f0x4c_64 = 0x7d0000010ad;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x80_64 = 0x400000003f800000;
    return a1;
}
