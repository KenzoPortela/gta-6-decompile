#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14543ff80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14543ff80(struct s_14543ff80_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14543ff80_35 *v1;
    uint64_t v2, v3;
    uint16_t v4, v5, v8;
    void *v6, *v7, *v9;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072);
    if (v1 == NULL || v1->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        return 0;
    }
    v2 = sub_145440080(a1, a2);
    if ((int32_t)v2 < 0) {
        return 0;
    }
    v3 = a1->f0x3868_64 + ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 4);
    v4 = *(uint16_u *)(v3 + 4);
    v5 = *(uint16_u *)(v3 + 6);
    if (v5 <= v4) {
        return 0;
    }
    v6 = (void *)a1->f0x428_64;
    v7 = (void *)(((uint32_t)((uint64_t)v4 * 5) << 2) + a1->f0x3828_64);
    v8 = v5 - (uint32_t)v4;
    for (;;) {
        v9 = v6 + (uint64_t)*(uint16_u *)v7 * 2000;
        if (*(uint8_t *)v9 == 4 && *(uint16_u *)(v9 + 2) == (uint16_t)a3 && *(uint8_t *)(v9 + 4) == (uint8_t)(a3 >> 16)) break;
        if (v8 == 1) {
            return 0;
        }
        v7 = v7 + 20;
        v8 = v8 - 1;
    }
    return 1;
}

int32_t sub_145440080(struct s_145440080_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    if ((int32_t)a1->f0x3878_32 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)(a1->f0x3868_64 + ((uint32_t)((uint64_t)(uint16_t)v1 * 3) << 4)) != a2) {
        v2 = v1 + 1;
        if (v2 >= (int32_t)a1->f0x3878_32) {
            return 0xffffffff;
        }
        v1 = v2;
    }
    return v1;
}
