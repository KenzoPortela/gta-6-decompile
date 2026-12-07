#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141536a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/frontend/frontend_141536bc0.h"
#include "americas/src/sub_story/game/animation/animation_143160ee0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"

int32_t class_1466cb1e0::vf21()
{
    uint64_t rdi;
    struct s_141536a70_32 *v1, *v5, *v8;
    uint64_t v2, v4, v7;
    struct s_141536a70_35 *v3;
    struct s_141536a70_36 *v6;
    struct s_141536a70_33 *v9;
    uint8_t local_30[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141536a70_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x30_8 != 2) {
        v2 = 0;
    } else if ((this->f0x518_8 & 1) != 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        sub_14531dd40(((struct s_1400016d0_33 *)(v1)), 1, 0, 0);
    } else {
        v2 = 0;
    }
    if ((this->f0xb2f_8 & 4) != 0) {
        v3 = ((struct s_140001340_32 *)(*(ptr_u *)(sub_145228df0(this) + 80)));
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (v3 != NULL && (v3->f0x22c_8 & 8) != 0) {
            v4 = this->f0xa70_64;
            if ((uint32_t)v4 != 0 && (this->f0xb29_8 & 2) == 0) {
                v5 = (struct s_141536a70_32 *)this->f0x10_64;
                if (v5 != NULL && v5->f0x30_8 == 3) {
                    v6 = (struct s_141536a70_36 *)sub_144e371c0(v5->f0x9c_32);
                    if (v6 != NULL) {
                        v6->f0x62_8 = 1;
                        v4 = this->f0xa70_64;
                    }
                }
                sub_140073530(((struct class_14670d520 *)(local_30)), (uint32_t)v4, v4 >> 32);
                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
                    sub_143160ee0(((struct s_140014c20_0 *)(local_30)), this->f0xb14_32);
                }
                sub_1413f1060(this, 0, 0, 0);
            }
        }
    }
    if (this->f0xa40_64 == 0 || (this->f0xb29_8 & 2) != 0) {
        sub_144ecf9b0();
        return v2;
    }
    v7 = sub_141536bc0(((struct class_1463ca1c0 *)(this)));
    v2 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        v8 = (struct s_141536a70_32 *)this->f0x10_64;
        if (v8 != NULL) {
            v9 = (struct s_141536a70_33 *)sub_144e371c0(v8->f0x9c_32);
            if (v9 != NULL) {
                (void)(atomic_xchg8((uint64_t)&v9->f0x62_8, 1));
            }
        }
    }
    sub_144ecf9b0();
    return v2;
}
