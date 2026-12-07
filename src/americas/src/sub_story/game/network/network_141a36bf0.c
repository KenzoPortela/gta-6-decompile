#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a36bf0.h"

struct s_141a36bf0_0 *sub_141a36bf0(struct s_141a36bf0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x18_32 = 0xfffffff;
    a1->f0x30_64 = 127;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x38_32 = 0;
    a1->f0x44_32 = 1000;
    sub_141a36c40(a1);
    return a1;
}

void sub_141a36c40(struct s_141a36c40_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x1c_16 = (a1->f0x1c_32 & 0xfffffff4) | 8;
    a1->f0x20_64 = 0x3f00000000000000;
    return;
}
