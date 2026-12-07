#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f3870(struct s_1444f3870_0 *a1, struct s_1444f3870_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_1424b9c80_0 *v3;
    struct s_1444f3870_32 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1424b9c80_0 *)sub_14526e340(local_20);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = (struct s_1444f3870_32 *)sub_140350170(local_20);
    if (v6 != NULL && v3 != NULL && v6->f0x30_8 == 4) {
        return sub_1424b9c80(v3, v6);
    }
    return 0;
}
