#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_14019bd50(void *a1, struct s_14019bd50_1 *a2, struct s_1451f5590_1 *a3)
{
    struct s_14019bd50_32 *v1;
    struct s_14019bd50_33 *v2;
    uint32_t v3, v6;
    struct s_14019bd50_34 *v4;
    uint8_t v5;
    int32_t v7, v10;
    uint64_t v8, v9;
    int64_t v11;
    void *v12;
    uint64_t local_6f0;
    uint8_t local_6e8[16];
    uint8_t local_6d8[1688];

    if ((uint8_t)(a2->f0xfa_8 - 5) >= 2) {
        return;
    }
    if ((uint8_t)sub_140191410(a2->f0x9c_32) != 0) {
        sub_14505a930(a1, 14, 1);
    }
    v1 = (struct s_14019bd50_32 *)sub_144ebbf10(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1451f54f0(local_6d8, a3, 0);
    *(ptr_u *)local_6e8 = local_6d8;
    *(uint64_u *)&local_6e8[8] = 0;
    sub_14033c5e0(local_6e8);
    v2 = *(ptr_u *)local_6e8;
    while (v2 != NULL) {
        v3 = v2->f0x664_32;
        v4 = (struct s_14019bd50_34 *)sub_1451f53e0(v3);
        if (v4 == NULL) {
            v5 = *(uint8_t *)(sub_14507deb0(v3) + 341);
            v6 = (v5 == 15) | ((v5 & 0xfe) == 6);
        } else {
            v6 = v4->f0x30_8;
        }
        if (v6 != 1) goto continue_b9;
        v7 = v1->f0x2c4_32;
        if (v7 < 1) goto continue_b9;
        v8 = v1->f0x2c8_64;
        if (v8 == 0) goto continue_b9;
        v9 = 0;
        v10 = v7;
        v11 = 1;
        for (;;) {
            if (v8 != 0) {
                v12 = (void *)(v8 + v9);
                sub_144e3ba40(v2->f0x650_64, &local_6f0);
                if ((uint8_t)sub_141414990(v12, a2, local_6f0) != 0) {
                    sub_14505a930(a1, 14, 1);
                    sub_1451f5410(local_6d8);
                    return;
                }
                v10 = v1->f0x2c4_32;
            }
            if (v11 >= v10) break;
            v8 = v1->f0x2c8_64;
            v9 = v9 + 1344;
            v11 = v11 + 1;
        }
    continue_b9:
        sub_14033c5e0(local_6e8);
        v2 = *(ptr_u *)local_6e8;
    }
    sub_1451f5410(local_6d8);
    sub_14505a930(a1, 14, 0);
    return;
}
