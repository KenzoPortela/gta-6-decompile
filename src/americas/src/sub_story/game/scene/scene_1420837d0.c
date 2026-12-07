#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420837d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/script/script_143c2a300.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

int32_t sub_1420837d0(struct s_1420837d0_0 *a1)
{
    uint64_t v1, v2, v7, v15;
    struct s_1420837d0_32 *v3;
    struct s_1420837d0_33 *v4;
    uint32_t v5, v10, v13;
    struct s_1420837d0_38 *v6;
    void *v8, *v16;
    struct s_1420837d0_36 *v9;
    struct s_1420837d0_34 *v11;
    struct s_1420837d0_35 *v12;
    struct s_1420837d0_39 *v14;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1420837d0_32 *)sub_1407ba630(local_30);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420837d0_33 *)v3->f0x20_64;
    if (v4 == NULL) {
        return sub_14509ce30(v3, 1, 1, 0);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, &g_1492ab500)   != 0) {
        v5 = v3->f0x9c_32;
        if ((uint8_t)sub_1451a3890(v5) == 0) {
            v6 = (struct s_1420837d0_38 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 33, 0, 1, 5);
            if (v6 != NULL) {
                v7 = v6->f0x70_64;
                v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
                if (v7 != 0) {
                    ((fn_t)v7)(v8);
                }
                if (v8 != NULL) {
                    *(ptr_u *)(v8 + 8) = v3;
                }
                v6->f0x60_64 = (uint64_t)sub_143c2a300;
                v6->f0x68_64 = (uint64_t)sub_1408d04c0;
                v6->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v9 = (struct s_1420837d0_36 *)sub_1450da490(v5);
            v10 = v9->f0x10_32;
            if (!((v10 >> 12) & 1)) {
                v9->f0x10_32 = v10 | 0x1000;
                if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
                    ((fn_t)v9->f0x30_64)((void *)v9 + 24, 12);
                }
            }
        }
    }
    v11 = *(ptr_u *)&g_14ab7f650;
    v12 = (struct s_1420837d0_35 *)sub_1410bf490(v11->f0x370_64, v11->f0x378_16, v4, 0);
    if (v12 == NULL || v12->f0xd8_32 == 0) {
        return sub_14509ce30(v3, 1, 1, 0);
    }
    v13 = v3->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v13) == 0) {
        v14 = (struct s_1420837d0_39 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 34, 0, 1, 5);
        if (v14 == NULL) {
            return sub_14509ce30(v3, 1, 1, 0);
        }
        v15 = v14->f0x70_64;
        v16 = (void *)(((uint64_t)v14 + 31) & 0xfffffffffffffff0);
        if (v15 != 0) {
            ((fn_t)v15)(v16);
        }
        if (v16 != NULL) {
            *(ptr_u *)(v16 + 8) = v3;
        }
        v14->f0x60_64 = (uint64_t)sub_142f7e6d0;
        v14->f0x68_64 = (uint64_t)sub_1408d04c0;
        v14->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        *(uint8_t *)(sub_140a0aa60(v13) + 688) = 1;
    }
    return sub_14509ce30(v3, 1, 1, 0);
}
