#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c226a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_140f190c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"

void sub_143c226a0(struct s_143c226a0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_143c226a0_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c226a0_32 *)sub_140350170(local_20);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 2) {
            sub_141b5d690(v3, a2, 0, 0); return;
        }
        sub_140f190c0(v3, a2, a3, 0, 0);
    }
    return;
}
