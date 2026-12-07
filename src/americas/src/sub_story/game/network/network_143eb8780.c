#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bba0.h"

void sub_143eb8780(struct s_143eb8780_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_143eb8780_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143eb8780_32 *)sub_140350170(local_10);
        if (v3 != NULL) {
            v4 = sub_14179bba0(v3->f0x9c_32);
            if (v4 != 0) {
                sub_1403c9020(v4 + 40); return;
            }
        }
    }
    return;
}
