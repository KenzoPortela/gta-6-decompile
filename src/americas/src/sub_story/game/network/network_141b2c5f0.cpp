#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2c5f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/peds/peds_14213f990.h"
#include "americas/src/sub_story/game/animation/animation_143160af0.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void class_1466dcaa0::vf136()
{
    uint32_t v1, v2, v7;
    void *v3, *v10, *v11;
    uint128_t v4, v8, v9, v12;
    uint64_t v5;
    struct class_1463cbb20 *v6;
    uint8_t local_28[16];

    sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf136();
        return;
    }
    v1 = this->f0x148_32;
    v2 = this->f0x758_32;
    if (v2 != 1) {
        if (v2 == 2) {
            if ((uint8_t)sub_1406618e0(this->f0x778_32, 13) != 0 && (this->f0xd0_32 & 0x1fc0000) != 0x200000 && this->f0x798_64 == this->f0x480_64) {
                v3 = ((char *)((void *)this)) + 1960;
                v4 = *(uint32_u *)v3;
                sub_141b2c6f0(((struct s_140014c20_0 *)(local_28)), v1, v4);
                ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf136();
                return;
            }
            v5 = 13;
        } else {
            v5 = v1;
        }
        v6 = (struct class_1463cbb20 *)this->f0x9a0_64;
        if (v6 == NULL) {
            v7 = v2;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))v6->vt->vf3)(v6, v5)   != 0) {
                v8 = 0;
                sub_141b2c6f0(((struct s_140014c20_0 *)(local_28)), v1, v8);
                ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf136();
                return;
            }
            v7 = this->f0x758_32;
        }
        if (v7 == 0 && (this->f0x8e9_8 & 8) != 0) {
            v9 = 0x3e800000;
            sub_141b2c6f0(((struct s_140014c20_0 *)(local_28)), v1, v9);
        }
    } else {
        if (this->f0x68_32 == 0) {
            ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf136();
            return;
        }
        v10 = (void *)this->f0x20_64;
        if (v10 != NULL) {
            v11 = ((char *)(v10)) + 984;
            v12 = *(uint32_u *)v11;
            sub_141b2c6f0(((struct s_140014c20_0 *)(local_28)), v1, v12);
        }
    }
    ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf136();
    return;
}

void sub_141b2c6f0(struct s_141b2c6f0_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_141b2c6f0_32 *v1;
    struct s_140caa2c0_0 *v2;
    uint64_t local_40;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_40, a1->f0x8_32, 1);
    v1 = (struct s_141b2c6f0_32 *)local_40;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_40, a2, 1, 1);
        v2 = (struct s_140caa2c0_0 *)local_40;
        if (v2 != NULL) {
            sub_140caa2c0(v2, a3);
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void class_1466dd400::vf136()
{
    uint8_t local_48[16];
    uint32_t local_34;
    uint8_t local_30[32];

    sub_140073530(((struct class_14670d520 *)(local_48)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) == 0) {
        return;
    }
    if ((uint8_t)sub_14213f990(this->f0x118_32, this->f0x11c_32) == 0) {
        return;
    }
    *(ptr_u *)local_30 = &local_34;
    *(ptr_u *)&local_30[8] = (void *)sub_144b5eaf0;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141114bd0(((struct s_140014c20_0 *)(local_48)), this->f0x148_32, ((struct s_140007b80_0 *)(local_30)));
    if ((uint8_t)sub_140e21d70(((struct s_140014c20_0 *)(local_48))) == 0) {
        if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_48))) != 0) {
            sub_143160af0(((struct class_1463cdd30 *)(local_48)), &local_34);
            if (local_34 == this->f0x160_32) {
                return;
            }
        }
    }
    if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(local_48)), 0) != 0) {
        return;
    }
    if ((uint8_t)sub_140e21d70(((struct s_140014c20_0 *)(local_48))) != 0) {
        if ((uint8_t)sub_140e21df0(((struct s_140014c20_0 *)(local_48))) == 0) {
            sub_140e292a0(((struct s_140014c20_0 *)(local_48)));
            return;
        }
    }
    if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_48))) == 0) {
        sub_140e26350(((struct class_14670d520 *)(local_48)));
    }
    return;
}
