#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435413e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int32_t sub_1435413e0(void *a1, uint32_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_1435413e0_32 *v1;
    uint32_t v2;
    int32_t v3, v5, v6, v7;
    void *v4;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if ((uint8_t)sub_144eb36c0(a2, 0) != 0) {
        return 0;
    }
    v1 = (struct s_1435413e0_32 *)sub_14522be80(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_58 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_58, local_48);
        v3 = (uint32_t)sub_1451b0bc0(v1, local_48, local_38, 1, 0xffffffff, 0xffffffff, 1);
        v2 = v3 != -1;
        if (v3 != -1) {
            v4 = (void *)a5;
            v5 = (((uint32_t)a3 - 1) | 1) + v3;
            v6 = ~(v5 >> 31) & v5;
            *(uint128_t *)a4 = *(uint128_t *)((void *)v1 + (int64_t)v3 * 160 + 32);
            v7 = v1->f0x15f0_32 - 1;
            *(uint128_t *)v4 = *(uint128_t *)((void *)v1 + (int64_t)(v7 >= v6 ? v6 : v7) * 160 + 32);
        }
    }
    return v2;
}
