#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7dc0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/renderer/renderer_142e497c0.h"

int32_t sub_144aa7dc0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;
    struct s_142e49940_0 *v3;
    uint8_t local_20[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = sub_140d35050(local_20);
        if (v2 != 0) {
            v3 = (struct s_142e49940_0 *)sub_141378970(v2);
            if (v3 != NULL) {
                return sub_142e49940(v3, a2, a3);
            }
        }
    }
    return 0;
}
