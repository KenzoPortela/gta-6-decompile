#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c954a0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_143c954a0(struct s_143c954a0_0 *a1, uint8_t a2)
{
    bool v1;

    if (__builtin_expect(!!(a1->f0x8_64 < 16), 0)) {
        sub_1457d1ec0(&g_146ddf668, 1, 7687, 0x6f48500d); return;
    }
    v1 = a1->f0xb8_8 == a2;
    if (!v1 && !v1) {
        a1->f0xb8_8 = a2;
    }
    return;
}
