#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be5ba0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be5ba0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_28[16];
    uint64_t local_18;

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_28 = v1;
        *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = sub_14526e340(local_28);
            if (v2 != 0) {
                local_18 = *(uint64_u *)a3;
                sub_142799500(v2, &local_18, a2);
            }
        }
    }
    return;
}
