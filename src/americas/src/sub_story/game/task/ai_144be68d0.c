#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be68d0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144be68d0(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_58 = v1;
        *(uint64_u *)&local_58[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = 0;
        } else {
            v2 = sub_14526e340(local_58);
        }
    }
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    sub_144f61e80(local_58);
    return sub_143a917d0(*(uint32_u *)local_58, v2, &local_48, &local_38, a4);
}
