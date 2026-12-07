#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d81790.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void sub_141d81790(void)
{
    v256_t v1, v2;
    uint64_t v3, v4, v5;
    uint8_t local_e8[40];
    uint8_t local_c0[98];
    uint8_t local_5e[94];

    v1 = *(v256_u *)&g_146187550;
    v2 = *(v256_u *)&g_146187530;
    *(v256_u *)&local_c0[65] = *(v256_u *)&g_146187569;
    *(v256_u *)&local_c0[40] = v1;
    *(v256_u *)&local_c0[8] = v2;
    *(uint8_t *)&local_c0[97] = 1;
    v3 = 0;
    do {
        v4 = (uint64_t)local_e8 + v3;
        *(uint8_t *)(v4 + 138) = (uint8_t)(v3 + 14) ^ *(uint8_t *)(v4 + 48);
        v3 = v3 + 1;
    } while (v3 != 89);
    *(ptr_u *)local_c0 = local_5e;
    sub_144dac8f0(&g_1471348c0, local_c0, 89);
    if (*(uint8_t *)&local_c0[97] == 1) {
        v5 = 0xffffffffffffffa7;
        do {
            *(uint8_t *)(local_e8 + v5 + 227) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
