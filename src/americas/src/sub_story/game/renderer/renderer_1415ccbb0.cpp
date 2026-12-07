#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ccbb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/task/ai_141442b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cccd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t class_1462e74b8__vf2(uint64_t a1, void *a2)
{
    void *v1, *v11, *v13;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_1415ccbb0_32 *v3;
    bool v8;
    uint32_t v9;
    struct class_1462e74b8 *v12;

    v1 = ((char *)(a2)) + 16;
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_14999f0e4);
    if (v2 != 0) {
        return v2;
    }
    if (sub_144e8f430(v1, *(uint32_u *)&g_14999f0e4) == 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999f110));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0xfffffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((struct class_1462e74b8 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                *(v256_u *)(((char *)((void *)v12)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v12)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v12)) + 8) = v256(0, 0, 0, 0);
                ((struct class_1462e74b8 *)(v12))->ctor();
                v13 = ((char *)((void *)v12)) + 96;
                v12->vt = ((struct class_1462e74b8_vtbl *)((void *)&g_14659d950));
                *(ptr_u *)v13 = (void *)&g_14659d960;
                sub_145290d80(sub_144e3bfa0(a2), v13);
                return v12 == NULL ? (uint64_t)v12 : (uint64_t)v12 + 96;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    v12 = NULL;
    return v12 == NULL ? (uint64_t)v12 : (uint64_t)v12 + 96;
}
