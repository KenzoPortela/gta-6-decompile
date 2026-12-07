#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb6250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140fa2820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_143eb6250(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_140fa2820_0 *v2;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_140fa2820_0 *)sub_14526e340(local_18);
            if (v2 != NULL) {
                return sub_140fa2820(v2, a2);
            }
        }
    }
    return 0;
}
