#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac740.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac7d0.h"

void *sub_1417ac740(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_30[16];

    v1 = *(uint128_t *)a4;
    if (v1 != 0) {
        *(uint64_u *)local_30 = v1;
        *(uint64_u *)&local_30[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = 0;
        } else {
            v2 = sub_14133bbd0(local_30);
        }
    } else {
        v2 = 0;
    }
    sub_1417ac7d0(local_30, a1, a2, a3, v2);
    return (void *)sub_14055a9a0(local_30);
}
