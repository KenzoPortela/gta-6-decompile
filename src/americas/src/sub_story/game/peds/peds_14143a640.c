#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143a640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/audio/audio_141f8c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14143a640(void *a1)
{
    uint64_t v1, v3, v9, v11, v14, v15;
    void *v2, *v13;
    uint32_t v4, v6, v7, v10, v12;
    bool v5;
    struct s_14143a640_32 *v8;
    struct s_14143a640_33 *v16;

    v1 = (int64_t)*(int32_u *)&g_149e38b94 * 24;
    v2 = (void *)g_149e38be8 + v1;
    v3 = v1 + (uint64_t)g_149e38bf0;
    v4 = *(uint32_u *)v3;
    v5 = v4 == 0;
    if (v5) {
        sub_141922710(v2);
        v6 = *(uint32_u *)v3;
    } else {
        v7 = *(uint32_u *)a1;
        v8 = *(ptr_u *)(*(uint64_u *)v2 + ((uint64_t)(v7 % v4) << 3));
        if (v8 == NULL) {
            v6 = v4;
        } else {
            do {
                if (v8->f0x0_32 == v7) {
                    return (void *)v8 + 8;
                }
                v8 = (struct s_14143a640_32 *)v8->f0x18_64;
            } while (v8 != NULL);
            if (v5) {
                sub_141922710(v2);
                v6 = *(uint32_u *)v3;
            } else {
                v6 = v4;
            }
        }
    }
    v9 = v1 + (uint64_t)g_149e38bf8;
    v10 = *(uint32_u *)v9 + 1;
    *(uint32_u *)v9 = v10;
    if (__builtin_expect(!!(v10 == v6 && *(uint8_t *)(g_149e38bff + v1) != 0), 0)) {
        v11 = sub_1400f6200(v6);
        sub_141f8c410(v2, (uint32_t)v11);
        v6 = *(uint32_u *)v3;
    }
    v12 = *(uint32_u *)a1;
    v13 = *(ptr_u *)v2;
    v14 = (uint64_t)(v12 % v6) << 3;
    v15 = *(uint64_u *)(v13 + v14);
    v16 = (struct s_14143a640_33 *)sub_144f97130(32);
    if (v16 != NULL) {
        v16->f0x0_32 = v12;
        sub_14143a740((void *)v16 + 8);
        v13 = *(ptr_u *)v2;
        v16->f0x18_64 = v15;
    }
    *(ptr_u *)(v13 + v14) = v16;
    return (void *)(*(uint64_u *)(*(uint64_u *)v2 + v14) + 8);
}

struct s_14143a740_0 *sub_14143a740(struct s_14143a740_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_8 = 0;
    }
    a1->f0x8_64 = 0;
    return a1;
}
