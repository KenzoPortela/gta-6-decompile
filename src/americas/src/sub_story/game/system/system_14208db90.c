#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14208db90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_14208db90(struct s_1450a0e20_0 *a1, struct s_14208db90_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_18[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_18);
    } else {
        v3 = 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    return sub_1450a0e20(a1, v3);
}
