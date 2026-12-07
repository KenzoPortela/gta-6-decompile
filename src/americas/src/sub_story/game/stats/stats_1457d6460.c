#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d6460.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"

void sub_1457d6460(struct s_14006c4f0_0 *a1, uint32_t a2)
{
    uint8_t local_108[104];
    uint8_t local_a0[104];

    *(uint128_u *)&local_a0[80] = 0;
    *(uint64_u *)&local_a0[96] = 0;
    sub_14006be10(a1, &g_146700b84, 5, 1, 0, 0, local_a0);
    *(uint64_u *)&local_108[96] = 0;
    *(uint128_u *)&local_108[80] = 0;
    sub_14006be10(a1, &g_146700b84, 5, 0, 2, a2, local_108);
    return;
}
