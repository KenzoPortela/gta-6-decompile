#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144bdfeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144bdfeb0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_144bdfeb0_32 *v2;
    struct s_144bdfeb0_33 *v3;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_144bdfeb0_32 *)sub_14526e340(local_18);
        if (((a2 == 0) | (v2 == NULL)) == 0) {
            v3 = (struct s_144bdfeb0_33 *)sub_144dd79f0(v2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x1610_32 = a2;
            }
        }
    }
    return;
}
