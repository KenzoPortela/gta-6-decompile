#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444eeb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/text/text_1444eec90.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

void sub_1444eeb20(struct s_1444eeb20_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v9;
    struct s_1444eeb20_32 *v3;
    uint32_t v4, v6, v7, v11;
    struct s_1444eeb20_33 *v5;
    struct s_1444eeb20_34 *v8;
    void *v10;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444eeb20_32 *)sub_140350170(local_30);
    if (v3 == NULL || v3->f0x30_8 != 4) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (a2 == 0) {
        v5 = (struct s_1444eeb20_33 *)sub_140a0aa60(v4);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x180_32;
        if (!((v6 >> 20) & 1)) {
            return;
        }
        v7 = v6 & 0xffefffff;
    } else {
        if ((uint8_t)sub_1451a3820(v4) == 0) {
            v8 = (struct s_1444eeb20_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 34, 0, 1, 5);
            if (v8 == NULL) {
                return;
            }
            v9 = v8->f0x70_64;
            v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
            if (v9 != 0) {
                ((fn_t)v9)(v10);
            }
            if (v10 != NULL) {
                *(uint8_t *)v10 = a2;
                *(ptr_u *)(v10 + 8) = v3;
            }
            v8->f0x60_64 = (uint64_t)sub_1444eec90;
            v8->f0x68_64 = (uint64_t)sub_1408d04c0;
            v8->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v5 = (struct s_1444eeb20_33 *)sub_140a0aa60(v4);
        v11 = v5->f0x180_32;
        if ((v11 >> 20) & 1) {
            return;
        }
        v7 = v11 | 0x100000;
    }
    v5->f0x180_32 = v7;
    if ((v5->f0x198_64 | v5->f0x188_64) != 0) {
        ((fn_t)v5->f0x1a0_64)((void *)v5 + 392, 20); return;
    }
    return;
}
