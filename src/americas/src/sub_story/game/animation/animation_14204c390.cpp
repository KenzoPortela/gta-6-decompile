#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14204c390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/stats/stats_141a92550.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

uint64_t class_1465edbe0::vf4(struct s_14204c390_1 *a2)
{
    struct s_14204c390_35 *v1;
    uint64_t v2;
    struct s_14204c390_32 *v3;
    struct s_144feb630_0 *v4;
    struct s_14204c390_33 *v5;
    struct s_14204c390_34 *v6;
    uint32_t v7;

    if (this->f0x14_8 != 1) {
        v1 = (struct s_14204c390_35 *)a2->f0x60_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x4c_16;
        }
    } else {
        v3 = (struct s_14204c390_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_144feb630_0 *)sub_144e23bb0(v3->f0x9c_32);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = (uint32_t)sub_144feb630(v4, 0);
            }
        }
    }
    v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v6 = (struct s_14204c390_34 *)sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), v2);
    if (v6 == NULL) {
        return 0;
    }
    if ((~v6->f0x28_32 & this->f0x18_32) != 0) {
        return 0;
    }
    if ((~v6->f0x2c_32 & this->f0x1c_32) != 0) {
        return 0;
    }
    if ((~v6->f0x30_32 & this->f0x20_32) == 0 && (~v6->f0x34_32 & this->f0x24_32) == 0 && (~v6->f0x38_32 & this->f0x28_32) == 0 && (~v6->f0x3c_32 & this->f0x2c_32) == 0) {
        v7 = ~v6->f0x40_32 & this->f0x30_32;
        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 == 0);
    }
    return 0;
}
