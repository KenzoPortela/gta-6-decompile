#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145617680.h"
#include "__w/1/s/Source/Services/Achievements/achievement_service_internal.h"
#include "__w/1/s/Source/Shared/global_state.h"

int8_t sub_145617680(struct s_145617680_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_28;
    uint8_t local_20[16];

    if (*(uint8_t *)a2 == 0) {
        v1 = (void *)(uint64_t)(uint32_t)(uint64_t)a2;
    } else {
        v1 = a2;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)v1 != 0);
    }
    *(uint128_u *)local_20 = 0;
    *(uint32_u *)local_20 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)a2;
    *(uint16_u *)&local_20[14] = 1029;
    *(uint64_u *)&local_20[8] = (*(uint64_u *)&local_20[8] & 0xffff000000000000) | (uint64_t)a2;
    sub_14561eda0(a1, &local_28, local_20);
    sub_1455f0130(local_20);
    return local_28 != ((uint64_t)a1->f0x0_32 << 5) + (a1->f0x8_64 & 0xffffffffffff);
}
