#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141be6680.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void sub_141be6680(struct s_141be6680_0 *a1, void *a2, int32_t a3)
{
    struct s_141be6680_32 *v1;
    int32_t v2, v3;
    uint64_t local_18;

    v1 = (struct s_141be6680_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = a1->f0x18_32;
    if (v2 < 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v3 = a1->f0x1c_32;
    if (v3 >= 1) {
        if (v3 >= a3) {
            local_18 = v2 + v1->f0x8_64;
            sub_144dac8f0(a2, &local_18, (uint32_t)a3);
            return;
        }
        strncpy(a2, v2 + v1->f0x8_64, (int64_t)v3);
        *(uint8_t *)(a2 + v3) = 0;
        return;
    }
    *(uint8_t *)a2 = 0;
    return;
}
