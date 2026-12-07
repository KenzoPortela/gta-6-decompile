#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c03a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140126950.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"

int8_t sub_144c03a10(struct s_144c03a10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_14183b4c0_0 *v3;
    struct s_144c03a10_32 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14183b4c0_0 *)sub_140350170(local_20);
    if (v3 != NULL) {
        if ((uint8_t)sub_141977810(v3, local_20) == 0) {
            v4 = (struct s_144c03a10_32 *)sub_14183b4c0(v3);
            if (v4 != NULL) {
                v4->f0x380_32 = a2;
                return 1;
            }
        }
    }
    return 0;
}
