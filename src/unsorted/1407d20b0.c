#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407d20b0.h"

struct s_1407d20d0_0 *sub_1407d20b0(struct s_1407d20d0_0 *a1)
{
    sub_1407d20d0(a1);
    return a1;
}

uint128_t sub_1407d20d0(struct s_1407d20d0_0 *a1)
{
    a1->f0x10_32 = 0x2020202;
    *(uint64_u *)a1 = 0x202020202020202;
    *(uint64_u *)((void *)a1 + 8) = 0x202020202020202;
    return u128(0x202020202020202, 0x202020202020202);
}
