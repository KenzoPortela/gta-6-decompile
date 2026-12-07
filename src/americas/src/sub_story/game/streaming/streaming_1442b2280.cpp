#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b2280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b2210.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/animation/animation_145f06840.h"

void class_1465d0300::vf1(struct s_1407133b0_0 *a2)
{
    struct s_1442b2280_32 *v1;
    struct s_1442b2280_33 *v2;
    struct s_1442b2280_34 *v3;
    struct s_1442b2280_35 *v4;
    struct s_1442b2280_36 *v5;
    struct s_141743130_1 *v6;
    void *v7, *v10, *v13;
    struct s_1442b2280_37 *v8, *v11;
    uint32_t v9, v12;
    struct s_1442b2280_38 *v14;

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return;
    }
    v1 = (struct s_1442b2280_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442b2280_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x299c2d7b)   == 0) {
        return;
    }
    v3 = (struct s_1442b2280_34 *)sub_145f06840(v2->f0x2c_32, ((void *)(v2->f0x30_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442b2280_35 *)v3->f0x90_64;
    if (v4 != NULL && v4->f0x104_32 == 1) {
        return;
    }
    v5 = (struct s_1442b2280_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v6 = (struct s_141743130_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x18_32);
    v7 = (void *)a2->f0x98_64;
    if (v7 != NULL) {
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)v7));
        if (v8 != NULL) {
            v9 = this->f0x14_32;
            v10 = (void *)sub_140504440(((void *)(v8->f0x0_64)), v8->f0x8_32, v9);
            if (v10 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 35))(v10, __noarg, v9)   != 0) {
                    v5 = (struct s_1442b2280_36 *)VCALL(v10, 10)(v10);
                }
            }
            v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)v7));
            v12 = this->f0x1c_32;
            v13 = (void *)sub_140504440(((void *)(v11->f0x0_64)), v11->f0x8_32, v12);
            if (v13 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 35))(v13, __noarg, v12)   != 0) {
                    v6 = (struct s_141743130_1 *)VCALL(v13, 10)(v13);
                }
            }
        }
    }
    if (v5 != NULL) {
        if ((uint8_t)sub_14506d5a0(v5->f0x9c_32) != 0) {
            v14 = (struct s_1442b2280_38 *)sub_140871a00();
            if (v14 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v14))->ctor(v6, this->f0x20_32, 0, 0, 0xffffffff);
                v14->f0xc4_32 = this->f0x24_32;
                sub_140871790(v5->f0x9c_32, v14); return;
            }
        }
    }
    return;
}
