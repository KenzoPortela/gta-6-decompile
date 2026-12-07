#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1419461f0.h"

struct s_1419461f0_0 *sub_1419461f0(struct s_1419461f0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14617a220;
    a1->f0x20_8 = 0;
    *(uint64_u *)((void *)a1 + 36) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 44) = 0x3fc00000;
    a1->f0x34_16 = 0;
    return a1;
}
