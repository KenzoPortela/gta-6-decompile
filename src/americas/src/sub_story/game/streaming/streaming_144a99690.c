#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a99690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/animation/animation_1418d9b60.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144a99690(struct s_144a99690_0 *a1, struct s_144a99690_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_1418d9b60_0 *v3;
    uint8_t local_28[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1418d9b60_0 *)sub_14526e340(local_28);
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 != 0) {
        v6 = sub_140d35050(local_28);
        if (((v3 == NULL) | (v6 == 0)) == 0) {
            sub_1424baf70(v3, v6, a3); return;
        }
    }
    return;
}
