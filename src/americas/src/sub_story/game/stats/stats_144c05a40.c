#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144c05a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"

void sub_144c05a40(struct s_144c05a40_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_1404f0ed0_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1404f0ed0_0 *)sub_140d35050(local_20);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    sub_1404f0ed0(v3, a2, a3, 0); return;
}
