#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aead0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/scene/scene_140ecec60.h"
#include "americas/src/sub_story/game/task/ai_140ee6340.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"
#include "americas/src/sub_story/game/task/ai_1418b5fa0.h"
#include "americas/src/sub_story/game/task/ai_1438aed50.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

void sub_1438aead0(struct class_14651a0e0 *a1)
{
    struct s_1438aead0_32 *v1;
    struct s_1438aed50_2 *v2;
    struct s_1438aead0_34 *v3;
    uint64_t v4, v5, v6, v7, v10, v18, v19, v20, v21, v24;
    bool v8, v22;
    uint32_t v9, v16, v23;
    void *v11, *v12, *v25, *v26;
    uint128_t v13, v14, v15;
    struct s_1438aead0_33 *v17;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (struct s_1438aead0_32 *)a1->f0x10_64;
    v2 = (struct s_1438aed50_2 *)sub_1438aed20(v1);
    if (v2 == NULL) {
        local_6c = 0;
        sub_140ecec60(*(uint32_u *)(a1->f0x10_64 + 156), &local_6c);
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                v13 = local_6c;
                sub_141322380(((struct s_140341340_1 *)(local_68)), v1);
                ((struct class_14651ad40 *)((struct class_14651ad40 *)v12))->ctor(((struct s_14040bfb0_1 *)(local_68)), v13, 1, 0x3f000000, 1, 0);
                sub_1418b5fa0(((struct class_14651ad40 *)(v12)), v13);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
                return;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    sub_141322380(((struct s_140341340_1 *)(local_68)), v1);
    v14 = sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), v1, &local_6c, 0, 0);
    v15 = *(uint32_u *)&g_14908fdb0;
    v16 = *(uint32_u *)&g_14908fdb4;
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v18 = v17->f0x20_64;
    for (;;) {
        if ((uint32_t)v18 == 0x1fffe) break;
        v19 = (uint64_t)(uint32_t)v18 << 2;
        v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
        v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
        v22 = v18 == v21;
        if (v18 == v21) {
            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v24 = v17->f0x28_64 + v19;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
            v25 = (void *)v17->f0x0_64;
            if (v25 == NULL) break;
            v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v26);
            }
            ((struct class_14651b5c0 *)((struct class_14651b5c0 *)v26))->ctor(v14, v2, v15, v16, 2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v26)), 0); return;
        }
        v18 = v22 ? v18 : v21;
    }
    __trap("bp");
}

void *sub_1438aed20(struct s_1438aed20_0 *a1)
{
    struct s_140ee6340_0 *v1;
    void *v2;

    v1 = (struct s_140ee6340_0 *)sub_144ef6110(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)sub_140ee6340(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}
