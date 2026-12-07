#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0430.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"

struct s_1457d0430_0 *sub_1457d0430(struct s_1457d0430_0 *a1)
{
    sub_141885ad0(a1);
    sub_141885ad0((void *)a1 + 16);
    sub_141885ad0((void *)a1 + 32);
    *(v256_u *)((void *)a1 + 48) = *(v256_t *)&g_14615ac80;
    a1->f0x50_64 = 0x3f8000003f800000;
    return a1;
}
