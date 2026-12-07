#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420269b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_1404dde70.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/text/text_1430c5910.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_1420269b0(struct class_146411980 *a1, struct s_140c3e170_2 *a2, struct s_144eea800_0 *a3)
{
    struct s_1420269b0_32 *v1;
    struct s_1420269b0_33 *v2;
    uint64_t v3, v6;
    uint32_t v4, v5;
    uint8_t v7;
    void *v8, *v9;
    uint8_t local_78[25];
    uint8_t local_58[25];

    if (a2 == NULL || a3 == NULL) {
        return;
    }
    v1 = (struct s_1420269b0_32 *)sub_140d9b440(sub_145073c10());
    if (v1 != NULL) {
        v2 = (struct s_1420269b0_33 *)sub_145033e90(a3);
        *(uint128_t *)local_78 = *(uint128_t *)v2;
        v3 = v2->f0x10_64;
        *(uint64_u *)&local_78[16] = v3;
        *(uint8_t *)&local_78[24] = v2->f0x18_8;
        if ((uint8_t)sub_144eea720(a3, 1, 0) != 0 || (int8_t)v1->f0x4894_8 >= 1 || (int8_t)v1->f0x4895_8 > 0) {
            v4 = v3;
        } else {
            v5 = v1->f0x4890_32;
            *(uint128_t *)local_58 = 0;
            *(uint64_u *)&local_58[16] = 0x3f00000000000000;
            *(uint8_t *)&local_58[24] = 2;
            sub_144e2d0f0(local_58, v5);
            v6 = *(uint64_u *)&local_58[16];
            v7 = *(uint8_t *)&local_58[24];
            *(uint128_t *)local_78 = *(uint128_t *)local_58;
            *(uint64_u *)&local_78[16] = v6;
            *(uint8_t *)&local_78[24] = v7;
            v4 = v6;
        }
        v8 = (void *)a1 + 1272;
        sub_144fb8210(local_78, local_58, 0);
        sub_1404dde70(v8, local_58, 0x7c693a76, a2);
        *(uint32_u *)local_58 = v4;
        sub_1430c5980((void *)a1 + 1296, local_58, 0x32ce1f1e, a2);
        v9 = (void *)a1 + 1320;
        sub_144fb8210(local_78, local_58, 0);
        sub_1404dde70(v9, local_58, 0xc5e24da6, a2);
    } else {
        if (a1->f0x50c_32 == 1) {
            sub_140d83a90((void *)a1 + 1272);
        }
        if (a1->f0x524_32 == 1) {
            sub_140d83a90((void *)a1 + 1296);
        }
        if (a1->f0x53c_32 == 1) {
            sub_140d83a90((void *)a1 + 1320); return;
        }
    }
    return;
}
