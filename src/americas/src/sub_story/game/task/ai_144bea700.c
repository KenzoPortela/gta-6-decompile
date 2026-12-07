#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bea700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144bea700(void *a1, struct s_144bea700_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_144bea700_32 *v3;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144bea700_32 *)sub_14526e340(local_20);
        if (v3 != NULL) {
            v4 = sub_144e6ea40(v3->f0x9c_32);
            if (v4 != 0) {
                sub_14013fb30(sub_144e6e9f0(v4), a1, (uint64_t)a3 | 0x100000000); return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
