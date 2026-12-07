#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457baaa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400546d0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_1417362c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457baaa0(struct s_1457baaa0_0 *a1, struct class_1465e5ae0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1457bab30(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 48;
        *(ptr_u *)v4 = (void *)&g_1465e5a20;
        *(uint128_u *)(v4 + 8) = *(uint128_u *)((void *)a2 + 8);
        *(uint32_u *)(v4 + 24) = a2->f0x18_32;
        *(uint32_u *)(v4 + 32) = a2->f0x20_32;
        *(ptr_u *)v4 = (void *)&g_1465e5ae0;
        *(uint64_u *)(v4 + 40) = a2->f0x28_64;
    }
    return;
}

void sub_1457bab30(struct s_1457bab30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v10;
    uint32_t v3;
    void *v4, *v6, *v8, *v9;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = v4 + 40;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                *(ptr_u *)v8 = (void *)&g_1465e5a20;
                v9 = v6 + v7;
                *(uint128_u *)(v8 + 8) = *(uint128_u *)(v9 - 32);
                *(uint32_u *)(v8 + 24) = *(uint32_u *)(v9 - 16);
                *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 - 8);
                *(ptr_u *)v8 = (void *)&g_1465e5ae0;
                *(uint64_u *)(v8 + 40) = *(uint64_u *)v9;
            }
            v7 = v7 + 48;
        } while (v5 != v7);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = v4 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
