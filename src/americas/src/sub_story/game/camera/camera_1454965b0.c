#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454965b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140c17d70.h"
#include "americas/src/sub_story/game/physics/physics_1420ac830.h"
#include "americas/src/sub_story/game/system/system_1454eda80.h"

uint64_t sub_1454965b0(uint8_t a1, struct s_1454965b0_1 *a2)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v7;
    uint128_t v5;
    struct s_1454965b0_32 *v6;

    if (a1 > 40 || !(((uint64_t)0x13bf03800fe >> ((uint64_t)a1 & 0x3f)) & 1)) {
        v1 = a2->f0x4_32;
    } else {
        v2 = a2->f0x4_32;
        if ((v2 & 0x1800) == 2048) {
            v3 = *(uint32_u *)((void *)a2 + ((uint64_t)(v2 & 0x1f) << 2) + ((uint64_t)((v2 >> 5) & 0x3f) << 2) + 8);
            v4 = sub_1454eda80(a2);
            v5 = (uint128_t)v3 / (uint128_t)sub_140c17d70((uint32_t)v4);
            if ((uint128_t)(uint64_t)v5 != v5) __trap("de");
            return v5;
        }
        v1 = v2;
    }
    if (!((v1 >> 12) & 1)) {
        return 0;
    }
    v6 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    v7 = 0;
    for (;;) {
        v8 = v6->f0x4_32;
        v7 = (uint32_t)v7 + 1;
        if (v8 <= 8191) {
            return v7;
        }
        v6 = (void *)v6 + ((uint64_t)(v8 >> 13) << 2) + 8;
    }
}
