#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419f9060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_1419f9140.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_1462059e0__vf6(uint64_t a1, struct s_1419f9060_1 *a2)
{
    struct s_1419f9060_32 *v1;
    uint32_t v2;
    struct s_1419f9060_33 *v3;
    struct s_1419f9140_0 *v4;
    uint64_t v5, v7;
    int32_t v6;

    v1 = (struct s_1419f9060_32 *)sub_1403503d0(a2->f0x8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1419f9060_33 *)sub_144db7b80(v2);
    v4 = (struct s_1419f9140_0 *)sub_140c7ff90(v2);
    v1 = (struct s_1419f9060_32 *)sub_144da10f0(v2);
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    if (v3 != NULL) {
        v5 = sub_144e23920(v2);
        if ((uint8_t)v5 != 0 || (v3->f0x14_8 & 4) != 0) {
            return v5;
        }
    }
    if (v1 != NULL && *(int8_t *)((void *)v1 + 961) < 0) {
        v6 = *(uint32_u *)((void *)v1 + 952);
        if (v6 >= 1) {
            v7 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v7 << 2) + 850) << 16 == 0xcf0000) break;
                v7 = v7 + 1;
                if ((uint64_t)v6 == v7) goto L_b7;
            }
            v1 = (struct s_1419f9060_32 *)sub_144f3ea40(*(uint64_u *)((void *)v1 + 1616), 207);
            if (v1 != NULL) {
                return (uint64_t)v1;
            }
        }
    }
L_b7:
    v1 = (struct s_1419f9060_32 *)sub_144e72530(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return sub_1419f9140(v4, 0);
    }
    return (uint64_t)v1;
}
