#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e4470.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"

void sub_1452e4470(struct s_1452e4470_0 *a1)
{
    a1->f0x0_32 = *(uint32_u *)&g_1499a640c;
    a1->f0x4_32 = *(uint32_u *)&g_1499a6410;
    a1->f0x30_32 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0x7f7fffff7f7fffff;
    *(uint128_t *)((void *)a1 + 32) = 0;
    return;
}
