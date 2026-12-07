#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1fc00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_140dc4860.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

struct s_140f1af60_33 *class_1466cbc60::vf31()
{
    struct class_14633d7c0 *v1;
    void *v2;
    uint32_t v3, v4, v7, v8, v18, v19;
    struct s_141b1fc00_32 *v5;
    struct s_141b1fc00_33 *v6;
    struct s_140dc4860_0 *v9;
    uint64_t v10;
    struct s_1412f1610_0 *v11;
    struct s_141b1fc00_34 *v12;
    struct s_141b1fc00_35 *v13;
    struct class_1463cbb20 *v14, *v20, *v21;
    struct s_141b1fc00_36 *v15;
    struct s_141b1fc00_37 *v16, *v17;
    uint8_t local_38[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_141148140(((struct class_1463fa7c0 *)(this)));
    sub_141b1fe20(this);
    v1 = (struct class_14633d7c0 *)this->f0x180_64;
    v2 = ((char *)((void *)this)) + 376;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v1->vt->vf1(v1);
            v4 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    *(uint128_u *)v2 = 0;
    v5 = (struct s_141b1fc00_32 *)this->f0x10_64;
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 616)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 632)));
    v6 = (struct s_141b1fc00_33 *)this->f0x290_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x30_32, 0xffffffff);
        if (v7 == 1) {
            sub_144e3f350(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
        }
        this->f0x290_64 = 0;
    }
    if (v5 != NULL) {
        v8 = this->f0x3fc_32;
        if (v8 != 0) {
            v9 = (struct s_140dc4860_0 *)sub_144e63d10(v5->f0x9c_32);
            if (v9 != NULL) {
                sub_140073530(((struct class_14670d520 *)(local_38)), v8, this->f0x400_32);
                v10 = sub_141114ad0(((struct s_140014c20_0 *)(local_38)));
                sub_140dc4860(v9, (uint32_t)v10);
            }
        }
    }
    v11 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if (v11 != NULL) {
        sub_1412f1610(v11, 0x247221b7);
    }
    v12 = (struct s_141b1fc00_34 *)sub_144d9f7c0(v5->f0x9c_32);
    if (v12 != NULL) {
        v12->f0x62c0_8 = v12->f0x62c0_8 & 0xf9;
    }
    v13 = (struct s_141b1fc00_35 *)this->f0x138_64;
    if (v13 != NULL && v13->f0x830_32 == 1) {
        sub_1430d5d40(v13);
    }
    v14 = (struct class_1463cbb20 *)this->f0x160_64;
    if (v14 == NULL) {
        return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
    }
    v15 = (struct s_141b1fc00_36 *)sub_1451b7e20(*(uint32_u *)(this->f0x10_64 + 156));
    if (v15 == NULL) {
        v14->vt->vf0_deleting_dtor(v14, 1);
        this->f0x160_64 = 0;
    } else {
        v16 = (struct s_141b1fc00_37 *)v14->vt->vf20(v14);
        v17 = (struct s_141b1fc00_37 *)v15->f0x80_64;
        if (v17 != v16) {
            if (v16 != NULL) {
                v18 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                v17 = (struct s_141b1fc00_37 *)v15->f0x80_64;
            }
            if (v17 != NULL) {
                v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
            v15->f0x80_64 = (uint64_t)v16;
        }
        v20 = (struct class_1463cbb20 *)this->f0x160_64;
        v20->vt->vf21(v20, 0);
        v21 = (struct class_1463cbb20 *)this->f0x160_64;
        if (v21 != NULL) {
            v21->vt->vf0_deleting_dtor(v21, 1);
        }
        this->f0x160_64 = 0;
    }
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}
