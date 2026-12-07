#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"

void sub_140216c50(struct s_140216c50_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 0;
    sub_1450e1440((void *)a1 + 8, 0);
    a1->f0x18_64 = 40;
    *(uint128_u *)((void *)a1 + 352) = 0;
    sub_1453d1d80((void *)a1 + 368);
    a1->f0x0_64 = sub_140081790(a2);
    return;
}
