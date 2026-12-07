#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ed7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void sub_1444ed7a0(struct s_1444ed7a0_0 *a1, uint128_t a2)
{
    struct s_141638fc0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141638fc0_0 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616), 414);
        if (v1 != NULL) {
            sub_141638f20(v1, 0, a2); return;
        }
    }
    return;
}
