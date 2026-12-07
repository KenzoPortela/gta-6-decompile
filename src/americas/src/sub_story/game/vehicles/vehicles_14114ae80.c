#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114ae80.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b2c0.h"

uint64_t class_1466778c0__vf5(uint64_t a1, struct s_14114ae90_0 *a2)
{
    return sub_14114ae90(a2);
}

uint64_t sub_14114ae90(struct s_14114ae90_0 *a1)
{
    uint64_t v1, v10, v13;
    void *v2, *v3, *v11;
    uint8_t v4, v5, v12;
    struct s_14114ae90_32 *v6;
    uint32_t v7;
    struct s_14114ae90_33 *v8;
    struct s_14114ae90_34 *v9;

    v1 = a1->f0x28_64;
    v2 = *(ptr_u *)(v1 + 176);
    if (v2 == NULL) {
        return v1;
    }
    v1 = VCALL(v2, 22)(v2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a952378 + 192);
    if (v4 == 255) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint8_t)sub_14536b2c0(v6->f0x80_64);
        }
    }
    v7 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v8 = (struct s_14114ae90_33 *)sub_1400f2070(a1, 1);
    v8->f0x0_64 = (uint64_t)sub_1448ae7f0;
    v8->f0x8_32 = 0;
    v8->f0xc_16 = 1280;
    v9 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148);
    v10 = v9->f0xa_8;
    v9->f0xa_8 = v10 + 1;
    *(ptr_u *)((void *)v9 + (v10 << 3) + 16) = v8;
    v8->f0x8_16 = 1;
    v8->f0x28_32 = v7;
    v11 = (void *)a1->f0x28_64;
    v12 = *(uint8_t *)(v11 + *(uint8_t *)&g_14ab7f600 + 192);
    if (v12 == 255) {
        v13 = 0;
    } else {
        v13 = *(uint64_u *)(v11 + ((uint64_t)v12 << 3) + 16);
    }
    v8->f0x30_64 = v13;
    v8->f0x38_64 = sub_145089470(a1->f0x20_64);
    v8->f0x40_64 = (uint64_t)v2;
    v8->f0x48_8 = v5;
    v1 = a1->f0x10_32;
    *(ptr_u *)((void *)a1 + (v1 << 3) + 0x13148) = v8;
    return v1;
}
