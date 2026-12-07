#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b75d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/animation/animation_141b75e60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

struct s_141b75d90_16 *class_1463c6ea0::vf31()
{
    struct s_141b75e60_0 *v1;
    struct s_141b75d90_32 *v2;
    struct s_141b75d90_33 *v3;
    struct s_141b75d90_16 *v4;
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf31();
    v1 = (struct s_141b75e60_0 *)this->f0x8b0_64;
    if (v1 != NULL) {
        sub_141b75e60(v1, 0.3f);
    }
    v2 = (struct s_141b75d90_32 *)this->f0x10_64;
    v3 = (struct s_141b75d90_33 *)sub_1411b34c0(v2->f0x9c_32);
    v3->f0x16c_8 = v3->f0x16c_8 & 0xfd;
    if (this->f0x8f0_64 == v3->f0x1610_64) {
        sub_14004f4b0(v3);
        v2 = (struct s_141b75d90_32 *)this->f0x10_64;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_1408d0610(v3, local_28);
    v4 = (struct s_141b75d90_16 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if (v4 != NULL) {
        v4->f0x239_8 = v4->f0x239_8 & 0xf7;
        if (this->f0x905_8 == 1) {
            v4->f0x8c0_32 = 0xbf800000;
        }
    }
    return v4;
}
