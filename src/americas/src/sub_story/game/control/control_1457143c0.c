#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457143c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1457143c0(struct s_1457143c0_0 *a1, struct s_1457143c0_1 *a2)
{
    if ((a1->f0x58_8 & 4) != 0) {
        a2->f0x10_64 = a1->f0x18_64;
        *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 8);
    }
    return;
}
