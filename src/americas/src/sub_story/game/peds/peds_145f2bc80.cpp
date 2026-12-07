#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f2bc80.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183e0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/scene/scene_144862c40.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"

uint64_t class_146682a00::vf3()
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    this->f0x28_64 = 0;
    this->f0x30_64 = 0xffffffff00000000;
    this->f0x38_32 = 0;
    *(uint64_u *)&g_14aad3d00 = this->f0x8_64;
    v1 = this->f0x40_32;
    if (v1 != -1) {
        v2 = (void *)(v1 < 16 ? ((int64_t)(int32_t)v1 << 7) + (uint64_t)g_14aa52808 : (uint64_t)&g_14aa4d4f0);
        sub_14485cbf0(((struct s_14039dc10_71 *)(v2)));
        v3 = this->f0x40_32;
        if (!(v3 > 15)) {
            v4 = (uint64_t)v3 << 7;
            if (*(uint32_u *)(g_14aa52818 + v4) != 0) {
                v4 = sub_1415183e0(((struct s_140668bc0_1 *)(g_14aa52808 + v4)));
            }
        } else {
            v4 = v3;
        }
    } else {
        v4 = (int32_t)v1;
    }
    this->f0x40_32 = 0xffffffff;
    return v4;
}
