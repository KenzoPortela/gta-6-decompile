#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"

int8_t sub_1444f4310(void *a1)
{
    uint128_t v1;
    struct s_144f661b0_0 *v2;
    uint64_t v3;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_10 = v1;
        *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_144f661b0_0 *)sub_1407ba630(local_10);
            if (v2 != NULL) {
                v3 = sub_144f661b0(v2, 1);
                return v3 != 0;
            }
        }
    }
    return 0;
}
