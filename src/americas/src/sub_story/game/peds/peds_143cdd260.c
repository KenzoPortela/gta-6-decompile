#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cdd260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/peds/peds_141c3c7e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_143cdd260(struct s_1452da260_0 *a1, struct s_143cdd260_1 *a2, void *a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v2, v5;
    uint8_t v3, v4;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a6;
    v4 = a5;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        v5 = 0;
    } else {
        v5 = sub_140350170(local_58);
    }
    local_48 = *(uint128_t *)a3;
    sub_143cdd2f0(a1, v5, &local_48, a4, v4, v3);
    return;
}

void sub_143cdd2f0(struct s_1452da260_0 *a1, uint64_t a2, void *a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint128_t local_48;

    if (((a2 == 0) | (a1 == NULL)) == 0) {
        v1 = a6;
        v2 = a5;
        v3 = sub_1452da260(a1);
        if (v3 != 0) {
            local_48 = *(uint128_t *)a3;
            sub_141c3c7e0(v3 + 7024, v2, &local_48, a4, a2, v1);
            sub_1418f83e0(a1); return;
        }
    }
    return;
}
