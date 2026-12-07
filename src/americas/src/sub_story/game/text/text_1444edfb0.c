#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444edfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

void sub_1444edfb0(struct s_1444edfb0_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_1444edfb0_32 *v3;
    uint32_t v4;
    struct s_1444edfb0_34 *v5;
    void *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444edfb0_32 *)sub_140350170(local_28);
    if (v3 == NULL || v3->f0x30_8 != 4) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v4) == 0) {
        v5 = (struct s_1444edfb0_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 34, 0, 1, 5);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x70_64;
        v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
        if (v6 != 0) {
            ((fn_t)v6)(v7);
        }
        if (v7 != NULL) {
            *(ptr_u *)(v7 + 8) = v3;
        }
        v5->f0x60_64 = (uint64_t)sub_142f7e6d0;
        v5->f0x68_64 = (uint64_t)sub_1408d04c0;
        v5->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        *(uint8_t *)(sub_140a0aa60(v4) + 688) = 1;
    }
    return;
}
