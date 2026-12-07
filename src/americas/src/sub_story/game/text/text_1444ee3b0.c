#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ee3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/text/text_1440ce530.h"
#include "americas/src/sub_story/game/text/text_1444ee4b0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

void sub_1444ee3b0(struct s_1444ee3b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v8;
    struct s_1444ee3b0_32 *v3;
    uint32_t v4;
    struct s_141bffd90_0 *v5;
    struct s_1444ee3b0_33 *v7;
    void *v9;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444ee3b0_32 *)sub_1407ba630(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (a2 == 0) {
        v5 = (struct s_141bffd90_0 *)sub_140a0aa60(v4);
        if (v5 == NULL) {
            return;
        }
        v6 = 0;
    } else {
        if ((uint8_t)sub_1451a3820(v4) == 0) {
            v7 = (struct s_1444ee3b0_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 34, 0, 1, 5);
            if (v7 == NULL) {
                return;
            }
            v8 = v7->f0x70_64;
            v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
            if (v8 != 0) {
                ((fn_t)v8)(v9);
            }
            if (v9 != NULL) {
                *(uint32_u *)v9 = a2;
                *(ptr_u *)(v9 + 8) = v3;
            }
            v7->f0x60_64 = (uint64_t)sub_1444ee4b0;
            v7->f0x68_64 = (uint64_t)sub_1408d04c0;
            v7->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v5 = (struct s_141bffd90_0 *)sub_140a0aa60(v4);
        v6 = a2;
    }
    sub_1440ce530(v5, v6); return;
}
