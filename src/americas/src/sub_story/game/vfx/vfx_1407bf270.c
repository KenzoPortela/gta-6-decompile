#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1407bf270.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"

void sub_1407bf270(struct s_1407bf270_0 *a1, void *a2)
{
    a1->f0x0_64 = 0;
    sub_1450e1440((void *)a1 + 8, 0);
    a1->f0x18_64 = 40;
    *(uint128_u *)((void *)a1 + 352) = 0;
    sub_1453d1d80((void *)a1 + 368);
    a1->f0x0_64 = (uint64_t)a2;
    return;
}
