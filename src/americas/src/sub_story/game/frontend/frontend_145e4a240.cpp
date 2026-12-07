#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e4a240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/camera/camera_1443ff190.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_1466168f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_145e4a240_32 *v1;
    uint64_t v2, v4;
    struct s_145e4a240_33 *v3;
    struct s_145e4a240_34 *v5;
    struct s_145e4a240_35 *v6;
    uint32_t v7;

    v1 = (struct s_145e4a240_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145e4a240_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_145e4a240_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 434);
            if (v5 == NULL) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
            } else {
                if (this->f0x15_8 == 1 && !sub_overflow_s32(0, v5->f0x548_32 & 0xc0000000)) {
                    v4 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                    rbx = 0;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)rbx);
                }
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (this->f0x14_8 != 1) {
                    v4 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)rbx);
                }
                if ((uint8_t)sub_1405bb7f0(v5, 1) != 0) {
                    v6 = (struct s_145e4a240_35 *)sub_1405b7a50(v5);
                    if (v6 != NULL) {
                        if ((~v6->f0x40_32 & this->f0x18_32) == 0) {
                            v7 = ~v6->f0x44_32 & this->f0x1c_32;
                            v4 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 == 0);
                            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)rbx);
                        }
                    }
                }
            }
            v4 = 0;
        }
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)rbx);
    }
    return v2;
}
