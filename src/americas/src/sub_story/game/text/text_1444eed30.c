#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444eed30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfcd0.h"
#include "americas/src/sub_story/game/text/text_1444eee40.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

void sub_1444eed30(struct s_1444eed30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7, v9;
    struct s_1444eed30_32 *v3;
    uint32_t v4;
    struct s_1444eed30_34 *v5;
    struct s_1444eed30_35 *v6;
    void *v8;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444eed30_32 *)sub_1407ba630(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (a2 == 0) {
        v5 = (struct s_1444eed30_34 *)sub_1450da490(v4);
        if (v5 != NULL) {
            if (v5->f0x560_32 != 0) {
                v5->f0x560_32 = 0;
            }
        }
    } else if ((uint8_t)sub_1451a3890(v4) == 0) {
        v6 = (struct s_1444eed30_35 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 33, 0, 1, 5);
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x70_64;
        v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
        if (v7 != 0) {
            ((fn_t)v7)(v8);
        }
        if (v8 != NULL) {
            *(uint32_u *)v8 = a2;
            *(ptr_u *)(v8 + 8) = v3;
        }
        v6->f0x60_64 = (uint64_t)sub_1444eee40;
        v6->f0x68_64 = (uint64_t)sub_1408d04c0;
        v6->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v9 = sub_1450da490(v4) + 1376;
        if (*(uint32_u *)v9 != a2) {
            *(uint32_u *)v9 = a2;
        }
    }
    return;
}
