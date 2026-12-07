#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_1452c7190.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"

void sub_1404bfe40(struct s_1404bfe40_0 *a1, struct s_1452c7190_1 *a2)
{
    a1->f0x0_64 = 0;
    sub_1450e1440((void *)a1 + 8, 0);
    a1->f0x18_64 = 40;
    *(uint128_u *)((void *)a1 + 352) = 0;
    sub_1453d1d80((void *)a1 + 368);
    sub_1452c7190(a1, a2); return;
}
