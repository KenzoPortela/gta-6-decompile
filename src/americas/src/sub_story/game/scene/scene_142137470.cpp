#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142137470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_1466ca4b0::vf28()
{
    uint32_t v1, v2;
    struct s_142137470_33 *v3;
    struct s_142137470_34 *v4;
    struct s_142137470_35 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_144e72530(v1) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304))) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_142137470_33 *)sub_144f200a0(this->f0x158_32);
    if (v3 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_144e52850(v3->f0x9c_32) == 0 || (this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v4 = (struct s_142137470_34 *)sub_144d9f7c0(v1);
    if (v4 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_144eada70(v4->f0x14_32, v4->f0x40_8, 4) != 0) {
        v2 = 0;
    } else {
        v5 = (struct s_142137470_35 *)sub_144e371c0(v1);
        if (v5 == NULL) {
            v2 = 0;
        } else {
            (void)(atomic_xchg8((uint64_t)&v5->f0x62_8, 1));
            v2 = 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}
