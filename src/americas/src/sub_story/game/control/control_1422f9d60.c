#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f9d60.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"

void sub_1422f9d60(struct s_1422f9d60_0 *a1, struct s_1422f9d60_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = a2->f0xc_32;
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    }
    return;
}
