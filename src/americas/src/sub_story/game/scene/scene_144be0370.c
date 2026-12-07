#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be0370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_144be0370(struct s_144be0370_0 *a1, struct s_144be0370_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_145224ba0_1 *v4;
    uint8_t local_20[16];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_145224ba0_1 *)sub_140350170(local_20);
        if (v4 != NULL) {
            sub_145224ba0(v1 + 8080, v4, 0); return;
        }
    }
    sub_145118560(v1 + 8080); return;
}
