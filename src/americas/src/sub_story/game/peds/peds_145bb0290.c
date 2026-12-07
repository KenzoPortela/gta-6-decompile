#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bb0290.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d50580.h"
#include "americas/src/sub_story/game/text/text_145f3bc40.h"

void sub_145bb0290(struct s_145bb0290_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        sub_141d50580((void *)a1 + 56, 0);
        sub_145f3bc40((void *)a1 + 88);
        *(uint128_u *)&a1->f0x8_64 = 0;
    } else if (a1->f0x40_64 >= a2) {
        sub_141d50580((void *)a1 + 56, a2);
        sub_145f3bc40((void *)a1 + 88);
        *(uint128_u *)&a1->f0x8_64 = 0;
    } else if (a1->f0x8_64 > a2) {
        sub_145f3bc40((void *)a1 + 88);
        *(uint128_u *)&a1->f0x8_64 = 0;
    } else {
        v1 = a1->f0x10_64;
        v2 = v1 - a2;
        if (v1 > a2) {
            sub_141497230(a1, a2, v2 + 1, 0);
        }
    }
    a1->f0x0_64 = a2;
    return;
}
