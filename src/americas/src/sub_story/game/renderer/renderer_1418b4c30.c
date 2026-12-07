#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_1418b4c30(void *a1, uint32_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_1418b4c50(&local_18, a2);
    return;
}

void sub_1418b4c50(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_7b8[20];
    uint8_t local_798[1921];

    if (*(uint32_u *)&g_14ab59dd4 < *(uint32_u *)&g_14ab59dd0) {
        *(uint128_t *)local_7b8 = *(uint128_t *)a1;
        *(uint32_u *)&local_7b8[16] = a2;
        sub_1451d17a0(local_798);
        *(uint8_t *)&local_798[1840] = 0;
        *(uint8_t *)&local_798[1920] = 0;
        v1 = *(uint32_u *)&g_14ab59dd4;
        *(uint32_u *)&g_14ab59dd4 = v1 + 1;
        memcpy((void *)&g_14ab59de0 + (uint64_t)v1 * 1968, local_7b8, 1968);
    }
    return;
}
