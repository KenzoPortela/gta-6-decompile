#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c08720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140126950.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/text/text_141be5130.h"

void sub_144c08720(void *a1, struct s_144c08720_1 *a2)
{
    uint64_t v1, v2;
    struct s_141be5130_0 *v3;
    struct s_144c08720_32 *v4;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = (struct s_141be5130_0 *)sub_140350170(local_20);
    if (v3 != NULL) {
        if ((uint8_t)sub_141977810(v3, local_20) == 0) {
            v4 = (struct s_144c08720_32 *)sub_141be5130(v3);
            if (v4 != NULL) {
                *(uint32_u *)a1 = v4->f0x380_32;
                return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
