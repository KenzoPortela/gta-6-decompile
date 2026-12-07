#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b75d0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e440.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/stats/stats_1414853d0.h"
#include "americas/src/sub_story/game/peds/peds_1414b4240.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_1416b75d0(struct s_1416b75d0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x56d1_8 != 0) {
        v1 = (void *)a1 + 5328;
        v2 = 0;
        do {
            sub_1416b7630(v1 + (uint64_t)*(uint8_t *)((void *)a1 + v2 + 0x56d2) * 1056);
            v2 = v2 + 1;
        } while (v2 < a1->f0x56d1_8);
    }
    a1->f0x56d1_8 = 0;
    return;
}

void sub_1416b7630(struct s_1416b7630_0 *a1)
{
    void *v1;
    uint64_t v2, v6;
    uint8_t v3, v5;
    uint32_t v4;
    struct s_140300830_0 *v7;

    v1 = (void *)a1 + 112;
    a1->f0x20_32 = *(uint32_u *)&g_14a955174;
    v2 = sub_1451c4110(v1, 0);
    v3 = sub_1451c4110(v1, 1) != 0;
    if (v2 == 0) {
        return;
    }
    v4 = a1->f0x3e0_32 & 0x40;
    v5 = v4 >> 6;
    if ((v3 | (uint8_t)(v4 >> 6)) == 0) {
        return;
    }
    v6 = sub_140d91030(a1, a1->f0x28_32, 1);
    a1->f0x58_64 = v6;
    if (v6 == 0) {
        sub_145309ff0(a1, 13); return;
    }
    if ((uint8_t)sub_1414853d0(v1) != 0) {
        v7 = (struct s_140300830_0 *)a1->f0xc0_64;
        if (v7 != NULL) {
            sub_140300830(v7, v1);
        }
    }
    sub_1414b4240(a1->f0x58_64, v1);
    sub_140d90ff0(v1, 0, a1->f0x58_64);
    sub_142d0b3b0(a1->f0x58_64, (void *)a1 + 432, v1, v5); return;
}
