#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c7450.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

void *sub_1407c7450(struct class_1462064e0 *a1)
{
    struct s_1407c7450_32 *v1;
    struct s_1407c7450_33 *v2;
    uint32_t v3;
    void *v4;
    uint8_t local_1c[4];

    v1 = (struct s_1407c7450_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_1407c7450_33 *)v1->f0xc8_64;
    } else {
        v2 = NULL;
    }
    v3 = a1->f0x58_32;
    sub_145051b60(local_1c, v2, v3);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_1c, *(uint16_u *)&local_1c[2]) != 0 && (int8_t)v2->f0x3fc_8 <= -1) {
        v4 = (void *)(v2->f0x118_64 + (uint64_t)v3 * 80 + 32);
    } else {
        v4 = (void *)&g_149e52030;
    }
    return *(ptr_u *)v4;
}
