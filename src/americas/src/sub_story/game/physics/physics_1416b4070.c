#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b4070.h"

struct s_1416b4070_0 *sub_1416b4070(struct s_1416b4070_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 40) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 48) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 56) = 0xff7fffffff7fffff;
    a1->f0x40_64 = 0;
    a1->f0x48_8 = 0;
    return a1;
}
