#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73dc0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/scene/scene_140263d20.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f210.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

uint64_t class_1466e5830::vf1()
{
    struct s_145e73dc0_32 *v1, *v6;
    uint64_t v2;
    uint32_t v3, v4, v5, v7;
    uint32_t local_3c;
    uint8_t local_38[24];

    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)&local_38[16] = 0xffffffffffffffff;
    v1 = (struct s_145e73dc0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = 0xffffffffffffffff;
    } else {
        v3 = this->f0x10_32;
        v4 = v1->f0x10_32;
        v5 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
        sub_1453cee00(&local_3c, v4, v5);
        *(uint64_u *)local_38 = (uint64_t)local_3c | 0xffffffff00000000;
        *(uint32_u *)&local_38[8] = v3;
        *(uint32_u *)&local_38[12] = 0xffffffff;
        sub_1413280b0(((struct s_14077d5c0_0 *)(local_38)));
        v2 = *(uint64_u *)&local_38[16];
    }
    v6 = (struct s_145e73dc0_32 *)sub_140263d20(v2);
    this->f0x8c_8 = (uint8_t)(uint64_t)v6;
    if ((uint8_t)(uint64_t)v6 != 0) {
        v6 = (struct s_145e73dc0_32 *)this->f0x18_64;
        if (v6 != NULL) {
            v7 = v6->f0x10_32;
            this->f0x98_32 = v7;
            v6 = (struct s_145e73dc0_32 *)(uint64_t)v7;
        }
    }
    return (uint64_t)v6;
}
