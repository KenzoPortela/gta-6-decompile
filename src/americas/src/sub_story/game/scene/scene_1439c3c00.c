#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c3c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1439c3c00(void *a1, struct s_1439c3c00_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1439c3c00_32 *v2;
    uint32_t v3;
    uint128_t local_28;

    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
    } else {
        v1 = a2->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1) {
            sub_1403e2d30(sub_144fa1020(a2->f0x9c_32), a3, a1); return;
        }
        local_28 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_28, a1);
    }
    return;
}
