#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2b500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd5620.h"
#include "americas/src/sub_story/game/physics/physics_141cd56c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145a2b500(struct s_145a2b500_0 *a1, struct s_145a2b500_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v6;
    void *v3, *v4, *v5, *v7;
    v256_t v8;
    uint128_t v9;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_141cd56c0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 608;
    memcpy(v4, a2, 400);
    v5 = v4 + 400;
    *(uint64_u *)v5 = 16;
    v6 = a2->f0x190_64;
    if ((((uint32_t)v6 > 16) | ((uint32_t)(v6 >> 32) == 0)) == 0) {
        if ((uint32_t)(v6 >> 32) >= 17) {
            *(uint32_u *)v5 = (uint32_t)(v6 >> 32);
        }
        memcpy(v4 + 408, (void *)a2 + 408, (uint64_t)(uint32_t)(v6 >> 32) << 2);
        v6 = a2->f0x190_64;
    }
    *(uint64_u *)v5 = v6;
    a2->f0x190_64 = 16;
    v7 = v4 + 544;
    *(uint64_u *)(v4 + 536) = a2->f0x218_64;
    v8 = *(v256_u *)((void *)a2 + 504);
    *(v256_u *)(v4 + 472) = *(v256_u *)((void *)a2 + 472);
    *(v256_u *)(v4 + 504) = v8;
    *(uint128_u *)v7 = 0;
    sub_141cd5620(v7, (void *)a2 + 544);
    *(uint128_t *)(v4 + 560) = *(uint128_t *)((void *)a2 + 560);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(v4 + 576) = 0;
    }
    *(uint32_u *)(v4 + 576) = a2->f0x240_32;
    v9 = *(uint128_u *)((void *)a2 + 592);
    *(uint128_u *)(v4 + 580) = *(uint128_u *)((void *)a2 + 580);
    *(uint128_u *)(v4 + 592) = v9;
    return;
}
