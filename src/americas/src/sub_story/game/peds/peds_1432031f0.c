#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432031f0.h"

struct s_1432031f0_0 *sub_1432031f0(struct s_1432031f0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14616c740;
    a1->f0x20_32 = 0;
    *(uint64_u *)((void *)a1 + 36) = 0x3fe666663fc00000;
    *(uint64_u *)((void *)a1 + 44) = 0x3fe666663fc00000;
    a1->f0x34_16 = 0;
    a1->f0x36_8 = 0;
    a1->f0x38_64 = 0x3fd9999a00000000;
    return a1;
}
