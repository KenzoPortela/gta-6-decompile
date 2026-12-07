#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void sub_1408dd3e0(uint32_t a1, void *a2, void *a3, void *a4)
{
    bool v1, v4;
    uint8_t v2;
    uint64_t v3, v5;
    uint64_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[51];

    local_c0 = 0;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_146204950;
    *(uint32_u *)&local_b8[64] = a1;
    v1 = a2 != NULL;
    if (v1) {
        v2 = *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&local_b8[68] = v2;
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a3;
    }
    *(uint64_u *)&local_b8[72] = v3;
    v4 = a4 != NULL;
    if (v4) {
        v5 = *(uint64_u *)a4;
    } else {
        v5 = 0;
    }
    *(uint8_t *)&local_60[48] = v1;
    *(uint8_t *)&local_60[49] = a3 != NULL;
    *(uint64_u *)&local_b8[80] = v5;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[50] = v4;
    sub_144dac8f0(local_60, &local_c0, 48);
    *(ptr_u *)local_b8 = (void *)&g_1462048e0;
    sub_140bb9650(local_b8);
    return;
}
