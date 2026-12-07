#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b1c0.h"

void sub_145a9e360(struct s_145a9e360_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_141d1b1c0_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141d1b1c0_0 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return;
    }
    sub_145a9e3e0(v3);
    if (a2 == 0) {
        return;
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = sub_140d35050(local_20);
    }
    sub_140f96b70(v6); return;
}

void sub_145a9e3e0(struct s_141d1b1c0_0 *a1)
{
    sub_141d1b1c0(a1); return;
}
