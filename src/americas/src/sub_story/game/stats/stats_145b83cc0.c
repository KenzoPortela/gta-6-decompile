#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b83cc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14194cf40.h"
#include "americas/src/sub_story/game/stats/stats_141d96550.h"
#include "americas/src/sub_story/game/stats/stats_141d96570.h"
#include "americas/src/sub_story/game/stats/stats_141d965d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145b83cc0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_38[24];

    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    v1 = sub_141d96570(a1, local_38);
    sub_141d965d0(a1, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)a2 != 0) {
        return;
    }
    sub_145b83d10(a1); return;
}

void sub_145b83d10(uint32_t a1)
{
    sub_140004b40(&g_1498c0e70);
    sub_141d96550(a1);
    sub_144d9dab0(&g_1498c0e70); return;
}
