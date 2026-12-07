#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d1da0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

void sub_1456d1da0(uint32_t a1, uint32_t a2, struct s_1456d1da0_2 *a3)
{
    sub_14502d540(a3);
    if (a2 - 1 < 2) {
        a3->f0x0_32 = a2;
        a3->f0x8_32 = a1;
        a3->f0xc_32 = 5;
    }
    return;
}
