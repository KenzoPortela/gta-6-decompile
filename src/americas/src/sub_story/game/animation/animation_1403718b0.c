#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1403718b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/peds/peds_1455b0830.h"

int8_t sub_1403718b0(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v6;
    uint64_t v2;
    uint128_t v3, v5;
    uint8_t local_90[24];
    uint8_t local_78[96];

    v1 = a6;
    v2 = a5;
    *(uint32_u *)local_90 = a4;
    *(uint32_u *)&local_90[4] = 0;
    *(uint64_u *)&local_90[16] = v2;
    if (a3 == NULL) {
        v3 = *(uint128_t *)a2;
        *(uint128_t *)local_78 = *(uint128_t *)a1;
        *(uint128_t *)&local_78[16] = v3;
        *(uint128_t *)&local_78[32] = 0;
        *(uint64_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[88] = 0x500000000;
        sub_140637640(local_78, sub_1455b0830, local_90, v1, &g_14aad4060, 3, 1, 0, 2);
        v4 = *(uint32_u *)&local_90[4];
    } else {
        *(uint32_u *)a3 = 0;
        v5 = *(uint128_t *)a2;
        *(uint128_t *)local_78 = *(uint128_t *)a1;
        *(uint128_t *)&local_78[16] = v5;
        *(uint128_t *)&local_78[32] = 0;
        *(uint64_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[88] = 0x500000000;
        sub_140637640(local_78, sub_1455b0830, local_90, v1, &g_14aad4060, 3, 1, 0, 2);
        v6 = *(uint32_u *)&local_90[4];
        *(uint32_u *)a3 = v6;
        v4 = v6;
    }
    return v4 != 0;
}
