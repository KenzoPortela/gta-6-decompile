#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142670ca0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140fd5500.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

void sub_142670ca0(uint32_t a1)
{
    struct s_142670ca0_32 *v1;
    uint16_t v2, v5, v8, v11;
    int64_t v3, v6, v9, v12;
    struct s_140337310_0 *v4;
    struct s_140337310_0 *v7;
    struct s_140337310_0 *v10;
    struct s_140337310_0 *v13;
    uint64_t v14;
    void *v15;

    if (a1 != 4) {
        return;
    }
    v1 = *(ptr_u *)&g_149e52030;
    v2 = *(uint16_u *)(v1->f0x48_64 + 76);
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)v2 - 1) + 1;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x48_64 + 80) + (v3 << 3) - 8);
            if (v4 != NULL) {
                sub_140337310(v4, 0, 0, 0, 0, 0);
                sub_1450df6c0(v4, 0);
                v1 = *(ptr_u *)&g_149e52030;
            }
            if (v3 > 1) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v5 = *(uint16_u *)(v1->f0x40_64 + 76);
    if (v5 != 0) {
        v6 = (uint64_t)((uint32_t)v5 - 1) + 1;
        for (;;) {
            v7 = *(ptr_u *)(*(uint64_u *)(v1->f0x40_64 + 80) + (v6 << 3) - 8);
            if (v7 != NULL) {
                sub_140337310(v7, 0, 0, 0, 0, 0);
                sub_1450df6c0(v7, 0);
                v1 = *(ptr_u *)&g_149e52030;
            }
            if (v6 > 1) {
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    }
    v8 = *(uint16_u *)(v1->f0x50_64 + 76);
    if (v8 != 0) {
        v9 = (uint64_t)((uint32_t)v8 - 1) + 1;
        for (;;) {
            v10 = *(ptr_u *)(*(uint64_u *)(v1->f0x50_64 + 80) + (v9 << 3) - 8);
            if (v10 != NULL) {
                sub_140337310(v10, 0, 0, 0, 0, 0);
                sub_1450df6c0(v10, 0);
                v1 = *(ptr_u *)&g_149e52030;
            }
            if (v9 > 1) {
                v9 = v9 - 1;
            } else {
                break;
            }
        }
    }
    v11 = *(uint16_u *)(v1->f0x58_64 + 76);
    if (v11 != 0) {
        v12 = (uint64_t)((uint32_t)v11 - 1) + 1;
        for (;;) {
            v13 = *(ptr_u *)(*(uint64_u *)(v1->f0x58_64 + 80) + (v12 << 3) - 8);
            if (v13 != NULL) {
                sub_140337310(v13, 0, 0, 0, 0, 0);
                sub_1450df6c0(v13, 0);
                v1 = *(ptr_u *)&g_149e52030;
            }
            if (v12 > 1) {
                v12 = v12 - 1;
            } else {
                break;
            }
        }
    }
    if (*(uint32_u *)&g_1476d57d4 == 0) {
        (void)(atomic_xchg32((uint64_t)&g_1476d57d4, 0));
        return;
    }
    v14 = 0;
    do {
        v15 = *(ptr_u *)(g_1476d57d8 + (v14 << 3));
        if (v15 != NULL) {
            VCALL(v15, 0)(v15, 1);
        }
        v14 = v14 + 1;
    } while (v14 < *(uint32_u *)&g_1476d57d4);
    (void)(atomic_xchg32((uint64_t)&g_1476d57d4, 0));
    return;
}
