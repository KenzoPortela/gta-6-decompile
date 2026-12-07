#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dab0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"

uint64_t sub_145dab0d0(struct s_145dab0d0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1410c8610_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1410c8610_0 *)sub_140350170(local_10);
    }
    return sub_1410c8610(v3);
}
