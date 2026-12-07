#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144be29e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc180.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be29e0(struct s_144be29e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_140e34740_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140e34740_0 *)sub_14526e340(local_20);
        if (v3 != NULL) {
            sub_142ffc180(v3, a2, a3); return;
        }
    }
    return;
}
