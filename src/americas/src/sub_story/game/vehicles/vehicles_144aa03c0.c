#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144aa03c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_142e506a0.h"

int32_t sub_144aa03c0(void *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = sub_140d35050(local_18);
            if (v2 != 0) {
                return sub_142e506e0(v2, a2);
            }
        }
    }
    return 0;
}
