#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145b85500.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/stats/stats_141d97370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b85500(struct s_145b85500_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_14[4];

    if (a1->f0x0_32 != 0) {
        do {
        } while ((uint8_t)sub_141d97370(a1, local_14) != 0);
    }
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    return;
}
