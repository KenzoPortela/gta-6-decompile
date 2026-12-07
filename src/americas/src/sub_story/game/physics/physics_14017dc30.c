#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017dc30.h"

struct s_14017dc30_0 *sub_14017dc30(struct s_14017dc30_0 *a1)
{
    *(uint128_t *)((void *)a1 + 80) = 0;
    *(uint64_u *)a1 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0x7f7fffff7f7fffff;
    a1->f0x60_32 = 0;
    return a1;
}
