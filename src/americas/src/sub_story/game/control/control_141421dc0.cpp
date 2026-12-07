#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141421dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe780.h"
#include "americas/src/sub_story/game/audio/audio_140d85bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141405070.h"
#include "americas/src/sub_story/game/peds/peds_14206a900.h"
#include "americas/src/sub_story/game/control/control_144c61380.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"

void class_1467068d0::sub_141421dc0(uint128_t a2)
{
    struct s_141421dc0_32 *v1;
    struct s_141421dc0_33 *v2;
    uint8_t v3, v5;
    struct s_141421dc0_34 *v4;
    struct s_144c61380_1 *v6;
    uint64_t v7, v8, v9, v10, v11, v12;

    if ((this->f0x13d_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_141421dc0_32 *)sub_140bbcd70(this);
    if (v1 == NULL) {
        this->f0x13d_8 = this->f0x13d_8 | 1;
        return;
    }
    v2 = (struct s_141421dc0_33 *)sub_1450bcca0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((*(uint8_t *)(this->f0x8_64 + 580) & 9) == 0) {
        if ((!(0.0f > as_f32((uint32_t)a2)) | ((uint8_t)sub_141405070(this) ^ 1)) != 0) {
            v3 = 0;
        } else {
            v3 = (this->f0x13d_8 & 2) == 0;
        }
        v4 = (struct s_141421dc0_34 *)this->f0x8_64;
        v5 = v4->f0x245_8;
        if (v5 == 0) {
            if (((uint8_t)sub_14206a900(v2->f0x8_64, __noarg, this->f0x138_32, (__clobbered_r9 & 0xffffffffffffff00) | ((this->f0x13d_8 >> 1) & 1)) & v3) != 1) {
                this->f0x138_32 = 0;
            } else {
                v6 = (struct s_144c61380_1 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
                if (v6 == NULL) {
                    this->f0x138_32 = 0;
                } else {
                    this->sub_144c61380(v6);
                    this->f0x138_32 = 0;
                }
            }
        } else {
            if (v5 == 1) {
                if (v3 != 0) {
                    this->f0x138_32 = 0;
                    this->f0x13d_8 = this->f0x13d_8 | 1;
                    return;
                }
                if (sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg))) == 0) {
                    this->f0x138_32 = 0;
                    this->f0x13d_8 = this->f0x13d_8 | 1;
                    return;
                }
                v7 = v2->f0x8_64;
                v8 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(this->f0x8_64 + 582);
                v9 = this->f0x138_32;
                sub_140d85bf0(v7, v8, v9);
            } else if (v5 == 2) {
                sub_140d85bf0(v2->f0x8_64, 0, this->f0x138_32);
                sub_140d85bf0(v2->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1, this->f0x138_32);
                sub_140d85bf0(v2->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 2, this->f0x138_32);
                v10 = v2->f0x8_64;
                v11 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
                v12 = this->f0x138_32;
                sub_140d85bf0(v10, v11, v12);
                this->f0x138_32 = 0;
                this->f0x13d_8 = this->f0x13d_8 | 1;
                return;
            }
            this->f0x138_32 = 0;
        }
    } else {
        sub_1409a10a0(v2, 1, this->f0x138_32);
    }
    this->f0x13d_8 = this->f0x13d_8 | 1;
    return;
}
