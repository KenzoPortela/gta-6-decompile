#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e53bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fd960.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t sub_145e53bb0(struct s_145e53bb0_0 *a1)
{
    uint128_t v1;
    struct s_145224ba0_1 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6;
    uint8_t local_a8[21];
    uint8_t local_90[32];
    uint8_t local_58[21];
    uint8_t local_40[32];

    sub_145071840(local_58);
    v1 = *(uint128_u *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_a8 = v1;
        *(uint64_u *)&local_a8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_145224ba0_1 *)sub_140350170(local_a8);
            if (v2 != NULL) {
                sub_145224aa0(local_a8, v2);
                v3 = *(uint64_u *)&local_a8[13];
                *(uint128_t *)local_58 = *(uint128_t *)local_a8;
                *(uint64_u *)&local_58[13] = v3;
                sub_1453c60b0(local_40, local_90);
                *(uint64_u *)&local_40[24] = *(uint64_u *)&local_90[24];
            }
        }
    }
    if ((uint8_t)sub_145311e80(local_58) == 0) {
        v4 = 0;
    } else {
        sub_1411174c0(local_a8);
        sub_145072400(&local_a8[16], local_58);
        *(uint32_u *)&local_a8[8] = 4;
        v5 = a1->f0x10_32;
        if (v5 != 0) {
            *(uint32_u *)&local_a8[4] = v5;
        }
        v6 = a1->f0x14_32;
        if (v6 != 0) {
            *(uint32_u *)local_a8 = v6;
        }
        *(uint8_t *)&local_a8[12] = a1->f0x18_8;
        v4 = sub_140ae5f50(local_a8);
    }
    return v4;
}
