#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb83c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_145ccc070.h"

int32_t sub_143eb83c0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_141ad8e10_0 *v2;
    uint8_t local_20[16];

    if ((uint16_t)a2 == 0xffff) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_141ad8e10_0 *)sub_14526e340(local_20);
        if (v2 != NULL) {
            if ((uint8_t)sub_141aab2b0(a2) != 0) {
                return sub_145ccc070(v2, a2);
            }
        }
    }
    return 0;
}
