#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c03bd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/script/script_1448755b0.h"

void sub_144c03bd0(struct s_144c03bd0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = sub_140350170(local_20);
        if (v3 != 0) {
            sub_1448755b0(v3, a2, a3); return;
        }
    }
    return;
}
