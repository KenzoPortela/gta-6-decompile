#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6c2b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/task/ai_1451c86d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"

int32_t sub_145e6c2b0(uint64_t a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_145e6c2b0_32 *v4;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = a2 + 7600;
    v2 = 0;
    for (;;) {
        v3 = sub_145211700(v1);
        if ((int32_t)v2 >= (int32_t)v3) break;
        v4 = (struct s_145e6c2b0_32 *)sub_1451c86c0(v1, (uint32_t)v2);
        *(uint128_t *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = 0x412000000001ffff;
        *(uint64_u *)&local_a8[24] = 0;
        v5 = sub_144dd0bd0(v4->f0x68_32);
        if (v5 == 0) {
            sub_1451c86d0(v4, &local_b8);
        } else {
            local_88 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_88, &local_b8);
        }
        *(uint128_t *)local_a8 = local_b8;
        *(uint64_u *)&local_a8[20] = 0xa40c00000;
        sub_14101ec80(a3, 0xe66232ad, 25.0f, 5000, 0, 1, local_a8, (uint32_t)(v2 + 1000));
        v2 = (uint32_t)v2 + 1;
    }
    return v3;
}
