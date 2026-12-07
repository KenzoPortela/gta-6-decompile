#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421347d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"

int32_t class_1466c0cb0::vf28()
{
    struct s_1421347d0_32 *v1;
    struct s_1402895d0_0 *v2;
    uint32_t v3, v5;
    struct s_1421347d0_33 *v4;
    struct s_1421347d0_35 *v6;
    struct s_1421347d0_36 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1421347d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = (struct s_1402895d0_0 *)sub_144da0df0(v1->f0x9c_32);
    sub_1403dd6f0(v2);
    sub_1402895d0(v2);
    sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v1->f0x9c_32))), 0);
    if ((uint8_t)sub_1453d0230(v1->f0x9c_32) == 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x30023, 0, 1, 5);
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x280000) {
        sub_140743850(v2);
        sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1421347d0_33 *)sub_144eb4210(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x4c8_8 = 1;
        v5 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v5) + 120))), 472) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    v6 = (struct s_1421347d0_35 *)sub_144e24670(v5);
    if (v6 != NULL) {
        v7 = (struct s_1421347d0_36 *)v6->f0x700_64;
        if ((int32_t)v7->f0x15f0_32 >= 1) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)   == 1) {
                v7->f0x1cc0_32 = 0x3f800000;
            }
        }
    }
    sub_144ecf9b0();
    return 0;
}
