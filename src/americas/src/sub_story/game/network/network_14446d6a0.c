#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14446d6a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac660.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"

int8_t sub_14446d6a0(struct s_14446d6a0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_142dffc60_0 *v3;
    void *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142dffc60_0 *)sub_140350170(local_20);
        if (v3 != NULL) {
            v4 = (void *)sub_142dffc60(v3, a2);
            if (v4 != NULL) {
                sub_1417ac6d0(v4, a3 + 8);
                return 1;
            }
        }
    }
    return 0;
}
