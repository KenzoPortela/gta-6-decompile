#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bea770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144bea770(struct s_144bea770_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144bea770_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144bea770_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = sub_144e6ea40(v3->f0x9c_32);
            if (v4 != 0) {
                return sub_140066b50(sub_144e6e9f0(v4), (uint64_t)a2 | 0x100000000);
            }
        }
    }
    return 0;
}
