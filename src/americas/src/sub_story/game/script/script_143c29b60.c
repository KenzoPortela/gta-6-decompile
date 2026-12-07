#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"

void sub_143c29b60(struct s_143c29b60_0 *a1, struct s_143c29b60_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_143c29b60_32 *v3;
    struct s_1440d3df0_0 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c29b60_32 *)sub_140350170(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 != 0) {
        v6 = sub_1407ba630(local_28);
        if (v6 != 0) {
            v7 = (struct s_1440d3df0_0 *)sub_140548400(v3->f0x9c_32);
            if (v7 != NULL) {
                sub_1440d3df0(v7, v6, a3); return;
            }
        }
    }
    return;
}
