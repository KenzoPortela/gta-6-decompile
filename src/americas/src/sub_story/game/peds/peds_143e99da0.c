#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e99da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427c62f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_143e99da0(void *a1)
{
    uint128_t v1;
    struct s_1427c62f0_0 *v2;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_10 = v1;
        *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1427c62f0_0 *)sub_14526e340(local_10);
            if (v2 != NULL) {
                return sub_1427c62f0(v2);
            }
        }
    }
    return 0;
}
