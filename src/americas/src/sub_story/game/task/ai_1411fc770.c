#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411fc770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_1411fc840.h"
#include "americas/src/sub_story/game/network/network_1411fc930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1411fc770(void *a1, struct s_1411fc770_1 *a2, int32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4;
    uint8_t local_39;
    uint8_t local_38[4];
    uint8_t local_34[4];

    if (a2 == NULL) {
        return a2 != NULL;
    }
    v1 = a2->f0x20_32;
    v2 = a1 - 16;
    v3 = (uint32_t)sub_140d15860(v2, v1);
    v4 = a3 - v3;
    if (a3 > v3) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_39 = 0;
        }
        sub_1411fc930(*(uint64_u *)(a1 - 8), local_34, v1, (uint32_t)v4, 0x4eb1d11a, &local_39);
    } else if (v4 <= -1) {
        sub_1411fc840(v2, local_38, v1, (uint32_t)(v3 - a3), 0x518e5c1c, a4);
    }
    return a2 != NULL;
}
