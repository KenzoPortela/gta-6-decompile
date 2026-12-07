#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d02e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_1457d02e0(struct s_1457d02e0_0 *a1)
{
    uint8_t local_2c[4];
    uint128_t local_28;
    uint8_t local_18[16];

    if (a1->f0x30_8 != 2) {
        local_28 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_28, local_18);
        return sub_14014cc50(local_18, local_2c, 1);
    }
    return sub_14163b1e0(a1);
}
