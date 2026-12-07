#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a9b010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/streaming/streaming_144a9b110.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc3a80.h"

void sub_144a9b010(struct s_144a9b010_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v7, v9, v10;
    struct s_144a9b010_32 *v3;
    uint32_t v4;
    struct s_1403dd960_0 *v5;
    struct s_144a9b010_33 *v6;
    void *v8;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9b010_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1403dd960_0 *)sub_1403ddb40(v4);
    if (v5 == NULL) {
        if ((uint8_t)a2 != 0) {
            return;
        }
        if ((uint8_t)sub_144fc3a80(v4) == 0) {
            v6 = (struct s_144a9b010_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 23, 0, 1, 5);
            if (v6 == NULL) {
                return;
            }
            v7 = v6->f0x70_64;
            v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
            if (v7 != 0) {
                ((fn_t)v7)(v8);
            }
            if (v8 != NULL) {
                *(ptr_u *)(v8 + 8) = v3;
            }
            v6->f0x60_64 = (uint64_t)sub_144a9b110;
            v6->f0x68_64 = (uint64_t)sub_1408d04c0;
            v6->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v5 = NULL;
        v9 = 13;
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v9 = 13;
        v10 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    }
    sub_1403dd960(v5, v9, v10); return;
}
