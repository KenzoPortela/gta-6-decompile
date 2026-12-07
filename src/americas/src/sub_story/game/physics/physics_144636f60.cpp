#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144636f60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_146660100::vf12()
{
    uint32_t v1, v2;
    struct s_144636f60_33 *v3;
    struct s_144636f60_34 *v4;
    struct s_144636f60_35 *v5;

    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x240000) {
        return v1;
    }
    v2 = *(uint32_u *)(this->f0x10_64 + 156);
    v3 = (struct s_144636f60_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144636f60_34 *)sub_140a111f0(v3->f0x14c_32, ((void *)(v3->f0x150_64)), 0xd691ed3a);
    if (v4 == NULL) {
        v3 = (struct s_144636f60_33 *)v4;
    } else {
        v5 = (struct s_144636f60_35 *)sub_144eda700(v2);
        if (v5 == NULL || (*(uint8_t *)(((char *)((void *)v5)) + (int64_t)(int32_t)v5->f0xfaa0_32 * 1744 + 0xfaff) & 2) == 0) {
            v3 = (struct s_144636f60_33 *)v5;
        } else {
            sub_1412f1610(v3, 0xd691ed3a);
            v3 = (struct s_144636f60_33 *)v4->f0x38_64;
            v5->f0x600_64 = (uint64_t)v3;
        }
    }
    return (uint64_t)v3;
}
