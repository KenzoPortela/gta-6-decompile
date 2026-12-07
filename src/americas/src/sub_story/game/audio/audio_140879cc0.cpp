#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140879cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1455665d0.h"

int32_t class_1465fd630::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_140879cc0_32 *v1;
    uint32_t v2, v11;
    float v3, v6, v7;
    uint64_t v4, v9, v10, v13, v15;
    uint8_t v5;
    struct s_140879cc0_34 *v8;
    struct s_140879cc0_33 *v12;
    struct s_144e3f970_0 *v14;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140879cc0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        rdi = 0;
        return rdi;
    }
    if (v1->f0x30_8 != 4) {
        rdi = 0;
        return rdi;
    }
    v2 = this->f0x14_32;
    if (((uint8_t)v2 & 0x10) != 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((v1->f0xb0_8 & 2) != 0) {
            return rdi;
        }
        if ((v1->f0x34_8 & 1) == 0) {
            return rdi;
        }
    }
    if (((uint8_t)v2 & 8) != 0) {
        local_20 = 0;
        local_1c = 0;
        sub_1402ba4e0(v1, &local_20, &local_1c);
        if (as_f32(local_1c) > 0.0f) {
            v3 = as_f32(local_20);
            if (this->f0x28_f32 >= v3 && v3 >= this->f0x24_f32) {
                v4 = (uint64_t)&local_1c;
                rdi = (v4 & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
        v5 = this->f0x14_32;
        rdi = (uint64_t)&local_1c;
    } else {
        v5 = v2;
    }
    if ((v5 & 4) != 0) {
        local_20 = 0;
        local_1c = 0;
        sub_1402ba4e0(v1, &local_20, &local_1c);
        v6 = as_f32(local_1c);
        if (v6 > 0.0f) {
            v7 = as_f32(local_20) / v6;
            if (this->f0x20_f32 >= v7 && v7 >= this->f0x1c_f32) {
                v4 = (uint64_t)&local_1c;
                rdi = (v4 & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
        v5 = this->f0x14_32;
        rdi = (uint64_t)&local_1c;
    }
    if ((v5 & 1) != 0) {
        v8 = (struct s_140879cc0_34 *)sub_144e258f0(v1);
        if (v8 == NULL) {
            rdi = 0;
            return rdi;
        }
        v9 = sub_1455665d0(v8);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v9 != 0) {
            return rdi;
        }
        v10 = sub_144e34620(((struct s_140007c20_0 *)(v8->f0x170_64)));
    } else {
        if ((v5 & 2) == 0) {
            rdi = 0;
            return rdi;
        }
        v11 = this->f0x18_32;
        if (v11 == 0) {
            rdi = 0;
            return rdi;
        }
        v12 = (struct s_140879cc0_33 *)sub_144e258f0(v1);
        if (v12 == NULL) {
            rdi = 0;
            return rdi;
        }
        v13 = sub_140879e70(v12, v11);
        if ((uint16_t)v13 == 0xffff) {
            rdi = 0;
            return rdi;
        }
        v14 = (struct s_144e3f970_0 *)v12->f0x170_64;
        v15 = sub_145056aa0(v14, (uint16_t)v13);
        rdi = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v15 != 0) {
            return rdi;
        }
        v10 = sub_144e3f970(v14, (uint16_t)v13);
    }
    if ((uint8_t)v10 != 0) {
        return rdi;
    }
    rdi = 0;
    return rdi;
}
