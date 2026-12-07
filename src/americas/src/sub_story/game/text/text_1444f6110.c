#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f6110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"

int32_t sub_1444f6110(struct s_1444f6110_0 *a1, struct s_1444f6110_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_1444f6110_32 *v3;
    struct s_14530f130_1 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f6110_32 *)sub_140350170(local_20);
    if (v3 == NULL || v3->f0x30_8 != 4) {
        return 0;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_14530f130_1 *)sub_14526e340(local_20);
    }
    return sub_14530f130(v3, v6, a3);
}
