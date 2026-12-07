#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141b83210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/task/ai_140d6b340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_14315fad0.h"
#include "americas/src/sub_story/game/animation/animation_14315fda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void class_1466dd400::dtor()
{
    uint8_t v1;
    uint64_t v2, v5, v6, v19;
    uint16_t v3;
    void *v4;
    struct s_141b83210_32 *v7;
    struct s_141b83210_33 *v8;
    uint32_t v9, v10, v13, v14, v17, v18;
    struct s_141b83210_34 *v11;
    struct s_141b83210_36 *v12;
    struct s_141b83210_35 *v15;
    struct s_141b83210_37 *v16;
    uint8_t local_48[16];
    uint8_t local_38[16];

    this->vt = ((struct class_1466dd400_vtbl *)((void *)&g_1466dd400));
    sub_140073530(((struct class_14670d520 *)(local_48)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) != 0) {
        if ((uint8_t)sub_14315fad0(((struct s_140014c20_0 *)(local_48)), this->f0x2b8_64, this->f0x148_32) == 0) {
            v1 = (uint8_t)sub_14315fda0(((struct s_140014c20_0 *)(local_48)), this->f0x148_32, this->f0x2b8_64);
            if (v1 == 4 || v1 == 2) {
                this->vt->vf135(this, 3);
            }
            sub_140073530(((struct class_14670d520 *)(local_38)), this->f0x118_32, this->f0x11c_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
                sub_140e26410(((struct s_140014c20_0 *)(local_38)), this->f0x148_32, 0);
            }
        }
    }
    v2 = this->f0x6b8_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 1639) & 0xfffffffffffffff0);
    }
    this->f0x648_32 = 0;
    v3 = this->f0x5fa_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x5f0_64;
        v5 = (uint64_t)((uint32_t)v3 << 5) * 3;
        v6 = 0;
        do {
            v7 = ((struct s_141b83210_32 *)(*(ptr_u *)(((char *)(v4)) + v6 + 88)));
            if (v7 == NULL) goto continue_b12;
            v8 = (struct s_141b83210_33 *)v7->f0x18_64;
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
            if (v8 == NULL) goto continue_b12;
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        continue_b12:
            v6 = v6 + 96;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    sub_140d6b390(((struct s_140249010_0 *)(((char *)((void *)this)) + 1176)));
    v11 = (struct s_141b83210_34 *)this->f0x488_64;
    if (v11 != NULL) {
        v12 = (struct s_141b83210_36 *)v11->f0x18_64;
        v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
        if (v12 != NULL) {
            v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 0)(v12, 1);
            }
        }
    }
    v15 = (struct s_141b83210_35 *)this->f0x480_64;
    if (v15 != NULL) {
        v16 = (struct s_141b83210_37 *)v15->f0x18_64;
        v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
        if (v16 != NULL) {
            v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v16, 0)(v16, 1);
            }
        }
    }
    this->f0x2c8_64 = (uint64_t)&g_14671ce60;
    sub_1406ed890(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1040)));
    v19 = this->f0x418_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x410_32 = 0;
    this->f0x418_64 = 0;
    this->f0x2c8_64 = (uint64_t)&g_14671ce40;
    ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)this + 768)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    return;
}
