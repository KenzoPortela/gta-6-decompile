#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf1c00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/text/text_140ed4ad0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/network/network_14135a670.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/scene/scene_141fe4080.h"
#include "americas/src/sub_story/game/text/text_14213e6b0.h"
#include "americas/src/sub_story/game/task/ai_142649d40.h"
#include "americas/src/sub_story/game/peds/peds_144ae1fa0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_14638e010 *class_14638e010::vf0(uint32_t a2)
{
    struct s_141bf1c00_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_4();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40e40));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465283f0::ctor_4()
{
    struct s_141bf1ce0_32 *v1, *v2;

    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_14638e010));
    this->f0x20_64 = (uint64_t)&g_14638e040;
    sub_1418a3f80(((struct class_14638e010 *)(this)), 0);
    v1 = (struct s_141bf1ce0_32 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_14135a670(v1, 0);
        v2 = (struct s_141bf1ce0_32 *)this->f0x50_64;
        if (v2 != NULL) {
            VCALL(v2, 1)(v2, 1);
        }
        this->f0x50_64 = 0;
    }
    ((struct class_146205340 *)((struct class_146205340 *)((uint64_t)this + 0x2bc0)))->dtor();
    sub_144ae1fa0(((struct s_144ae1fa0_0 *)(((char *)((void *)this)) + 0x2a70)));
    ((struct class_1466d26b0 *)((struct class_1466d26b0 *)((uint64_t)this + 7600)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 5208)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 5104)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 5000)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 4896)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 4792)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 4688)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 4584)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 4480)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 4376)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 4272)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 4168)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 4064)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3960)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3856)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3752)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3648)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3544)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3440)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3336)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3232)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3128)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 3024)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 2920)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 2816)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 2712)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 2608)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 2504)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 2400)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 2296)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 2192)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 2088)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1984)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1880)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1776)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1672)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1568)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1464)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1360)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1256)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1152)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 1048)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 944)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 840)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 736)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 632)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 528)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 424)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 320)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 216)))->dtor();
    ((struct class_146393810 *)((struct class_146393810 *)((uint64_t)this + 112)))->dtor();
    sub_140159e60(this->f0x30_64, this->f0x3a_16);
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
