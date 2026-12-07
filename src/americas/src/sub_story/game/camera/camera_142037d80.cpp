#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142037d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_14199dce0.h"
#include "americas/src/sub_story/game/streaming/streaming_143610830.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/streaming/streaming_145000840.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

uint64_t class_146477120::vf4()
{
    struct s_14199de30_1 *v1;
    struct s_142037d80_32 *v2;
    uint64_t v3, v8;
    uint32_t v4, v5, v7, v11;
    struct s_142037d80_34 *v6;
    void *v9;
    struct s_142037d80_35 *v10;

    v1 = (struct s_14199de30_1 *)this->f0x10_64;
    v2 = (struct s_142037d80_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_14199de30(((struct s_140466df0_32 *)(this->f0x8_64)), v1);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = v2->f0x9c_32;
    v5 = *(uint32_u *)(this->f0x8_64 + 24);
    if ((uint8_t)sub_145000840(v4) != 0) {
        v6 = (struct s_142037d80_34 *)sub_140a45400(((struct s_14074bad0_0 *)(sub_1454dcdb0(v4))), v5);
        v7 = 0x1ffff;
    } else {
        v6 = (struct s_142037d80_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 17, 0, 1, 5);
        if (v6 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = v6->f0x70_64;
            v9 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
            if (v8 != 0) {
                ((fn_t)v8)(v9);
            }
            if (v9 != NULL) {
                *(uint32_u *)v9 = v5;
                *(ptr_u *)(((char *)(v9)) + 8) = v2;
            }
            v6->f0x60_64 = (uint64_t)sub_143610830;
            v6->f0x68_64 = (uint64_t)sub_1408d04c0;
            v6->f0x70_64 = (uint64_t)sub_140004380;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
            v11 = (uint32_t)(((uint64_t)v6 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v6 = (struct s_142037d80_34 *)(uint64_t)v11;
        }
    }
    this->f0x18_32 = v7;
    this->f0x1c_8 = 1;
    return (uint64_t)v6;
}
