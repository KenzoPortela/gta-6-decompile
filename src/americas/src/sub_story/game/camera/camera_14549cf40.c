#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549cf40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2610.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_14549cf40(struct s_14549cf40_0 *a1, struct s_14549cf40_1 *a2)
{
    struct s_14549cf40_32 *v1;
    uint64_t v2, v3, v6, v8, v12, v14;
    struct s_144e2ac90_0 *v4;
    uint32_t v5, v16, v17, v18;
    void *v7, *v9, *v13, *v15;
    struct s_14549cf40_34 *v10;
    uint16_t v11;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_149fe6540;
    local_28 = 0;
    v2 = v1->f0x30_64;
    v3 = v1->f0x38_64;
    if (v2 != 0) {
        v4 = (struct s_144e2ac90_0 *)((fn_t)v3)(v2);
    } else {
        v4 = (struct s_144e2ac90_0 *)((fn_t)v3)(v2);
    }
    sub_144e2abb0(v4, &local_28, a2->f0x8_64, a1->f0x40_64);
    v5 = *(uint32_u *)(a1->f0x40_64 + 20);
    if (v5 == 0) {
        sub_144e2aa90(&local_28);
        return;
    }
    v6 = local_28;
    v7 = (void *)a2->f0x0_64;
    v8 = 0;
    v9 = (void *)(v6 == 0 ? v6 : v6 + 32);
    do {
        v10 = *(ptr_u *)(a1->f0x40_64 + (v8 << 3) + 24);
        v11 = v10->f0x6c_16;
        if (v11 == 0) goto continue_b7;
        v12 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        v13 = (void *)(v10->f0x28_64 + 32);
        v14 = 0;
        do {
            v15 = v9 + v14;
            v16 = *(uint16_u *)(v15 + 2);
            *(uint128_t *)(v7 + (((v16 & 0x7fff) + ((uint64_t)(v16 >> 15) << 2)) << 2)) = *(uint128_t *)(v13 - 32);
            v17 = *(uint16_u *)v15;
            *(uint128_t *)(v7 + (((v17 & 0x7fff) + ((uint64_t)(v17 >> 15) << 2)) << 2)) = *(uint128_t *)(v13 - 16);
            v18 = *(uint16_u *)(v15 + 4);
            v14 = v14 + 12;
            *(uint128_t *)(v7 + (((v18 & 0x7fff) + ((uint64_t)(v18 >> 15) << 2)) << 2)) = *(uint128_t *)v13;
            v13 = v13 + 80;
        } while (v12 != v14);
    continue_b7:
        v8 = v8 + 1;
        v9 = v9 + (uint64_t)v11 * 12;
    } while (v8 != v5);
    sub_144e2aa90(&local_28);
    return;
}
