#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ac1d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a850.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/audio/audio_1459d2c00.h"

uint64_t sub_144ac1d90(struct s_144ac1d90_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v5, v9;
    struct s_144ac1d90_33 *v3;
    struct s_141d0b690_0 *v4;
    struct s_144ac1d90_32 *v6;
    struct s_141bd34a0_0 *v7;
    struct s_144ac1d90_34 *v8;
    uint8_t local_98[44];
    uint32_t local_6c;
    uint8_t local_68[56];

    v1 = (uint32_t)sub_14522cfb0(a1, local_68, 6);
    if (v1 != 0) {
        if (a2 == 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(local_98 + (v2 << 3) + 48);
                if (v3 == NULL) goto continue_b14;
                sub_140dcf0a0(&local_6c, v3, a1);
                if ((uint8_t)sub_140087aa0(local_6c) == 0) goto continue_b14;
                v4 = (struct s_141d0b690_0 *)sub_1450da490(v3->f0x9c_32);
                if (v4 != NULL) {
                    sub_141d0b690(v4, 1);
                }
            continue_b14:
                v2 = v2 + 1;
            } while (v1 != v2);
        } else {
            v5 = 0;
            do {
                v6 = *(ptr_u *)(local_98 + (v5 << 3) + 48);
                if (v6 == NULL) goto continue_b7;
                sub_140dcf0a0(&local_6c, v6, a1);
                if ((uint8_t)sub_140087aa0(local_6c) == 0) goto continue_b7;
                v7 = (struct s_141bd34a0_0 *)sub_1450da490(v6->f0x9c_32);
                if (v7 != NULL) {
                    sub_141bd34a0(v7, 0, 1);
                }
            continue_b7:
                v5 = v5 + 1;
            } while (v1 != v5);
        }
    }
    v8 = (struct s_144ac1d90_34 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    if ((uint8_t)sub_1452fec40(v8->f0xd0_32, v8->f0x1e0_64, 0) != 0) {
        if ((uint8_t)sub_1412a8910(v8, 1, 1) == 0) {
            return sub_14573c3b0(v8, 26);
        }
    }
    sub_1459d2c00(v8, a2);
    v9 = sub_14308a850(v8, a2, 1);
    if (a2 != 0) {
        return sub_1413948f0(v8, 1);
    }
    return v9;
}
