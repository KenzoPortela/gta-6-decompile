#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e8fee0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

void sub_145e8fee0(void *a1, struct s_145e8fee0_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_18[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_18);
        if (v3 != 0) {
            v4 = sub_145453850(v3);
            if (v4 != 0) {
                *(uint128_u *)a1 = *(uint128_u *)(v4 + 456);
            }
        }
    }
    return;
}
