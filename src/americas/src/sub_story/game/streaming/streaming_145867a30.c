#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145867a30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

uint64_t sub_145867a30(struct s_145867a40_0 *a1, struct s_145867a40_1 *a2)
{
    return sub_145867a40(a1, a2);
}

void *sub_145867a40(struct s_145867a40_0 *a1, struct s_145867a40_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145867ac0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 40;
    if (v3 != NULL) {
        *(uint32_u *)v4 = a2->f0x0_32;
        *(uint64_u *)(v4 + 8) = sub_144fb5bf0(a2->f0x8_64, 0xffffffff);
        *(uint128_u *)(v4 + 16) = *(uint128_u *)((void *)a2 + 16);
        *(uint8_t *)(v4 + 32) = a2->f0x20_8;
    }
    return v4;
}

void sub_145867ac0(struct s_145867ac0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v8, v12;
    uint32_t v4;
    void *v5, *v7, *v9, *v10, *v11;
    uint64_t local_38;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 5);
    sub_144fc9930(&local_38, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_38);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        v7 = v5 + 16;
        v8 = 0;
        do {
            v9 = (void *)(v3 + v8);
            if (v9 != NULL) {
                v10 = v7 + v8;
                *(uint32_u *)v9 = *(uint32_u *)(v10 - 16);
                v11 = v10 - 8;
                *(uint64_u *)(v9 + 8) = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                *(uint8_t *)(v9 + 32) = *(uint8_t *)(v10 + 16);
                *(uint128_u *)(v9 + 16) = *(uint128_u *)v10;
            }
            v8 = v8 + 40;
        } while (v6 != v8);
        v12 = 0;
        do {
            sub_144fb0750(*(uint64_u *)(v5 + v12 + 8));
            v12 = v12 + 40;
        } while (v6 != v12);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v3;
    a1->f0x0_32 = a2;
    return;
}
