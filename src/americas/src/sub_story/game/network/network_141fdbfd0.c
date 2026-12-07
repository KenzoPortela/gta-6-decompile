#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fdbfd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"

int8_t sub_141fdbfd0(uint64_t a1)
{
    uint64_t v1;
    struct s_141fdbfd0_32 *v2;
    uint8_t v3;
    struct s_141fdbfd0_33 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_141fdbfd0_32 *)sub_145161000(*(uint64_u *)(v1 + 32), *(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_141fdbfd0_33 *)v2->f0x10_64;
        v3 = (v4->f0x359_8 & 0x40) >> 6;
    }
    return v3;
}
