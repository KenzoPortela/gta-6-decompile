#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f7ca0.h"
#include "americas/src/sub_story/game/system/system_1416f7d00.h"

struct s_1416f7ca0_0 *sub_1416f7ca0(struct s_1416f7ca0_0 *a1)
{
    void *v1;

    sub_1416f7d00(a1);
    v1 = (void *)a1 + 64;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x30_64 = (uint64_t)v1;
    a1->f0x20_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(v1 + 8) = 0x8080808080808080;
    a1->f0x1850_64 = 0;
    a1->f0x1858_16 = 0;
    return a1;
}
