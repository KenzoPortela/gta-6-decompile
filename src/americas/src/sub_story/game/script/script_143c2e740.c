#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e740.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_143c2e740(void *a1, struct s_143c2e740_1 *a2)
{
    uint64_t v1, v2, v5;
    uint128_t v3, v7;
    struct s_143c2e740_32 *v4;
    void *v6;
    bool v8;
    uint8_t local_38[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_143c2e740_32 *)sub_140350170(local_38);
        if (v4 == NULL || (uint8_t)(v4->f0x30_8 - 2) > 2) {
            v3 = 0;
        } else {
            v5 = sub_144fa0d70(v4->f0x9c_32);
            if (v5 == 0) {
                v3 = 0;
            } else {
                v6 = (void *)(v5 + 112);
                v7 = *(uint128_t *)v6;
                v8 = v7 == 0;
                *(uint128_t *)v6 = v8 ? 0 : v7;
                v3 = v_shuffle64x2((uint128_t)(v8 ? 0 : (uint64_t)v7), (uint128_t)(v8 ? 0 : (uint64_t)(v7 >> 64)), 0, 2);
            }
        }
    }
    *(uint128_t *)a1 = v3;
    return;
}
