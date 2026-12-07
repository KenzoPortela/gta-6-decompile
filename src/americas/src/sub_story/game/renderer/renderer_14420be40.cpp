#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14420be40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"
#include "americas/src/sub_story/game/peds/peds_1407f33b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9e750.h"
#include "americas/src/sub_story/game/renderer/renderer_140dbb2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af2f0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"
#include "americas/src/sub_story/game/audio/audio_143236500.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc60.h"
#include "americas/src/sub_story/game/network/network_144200340.h"
#include "americas/src/sub_story/game/renderer/renderer_144200a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a780.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b240.h"
#include "americas/src/sub_story/game/network/network_14420b790.h"
#include "americas/src/sub_story/game/renderer/renderer_14420bb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457739e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774130.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"

struct class_1465b5f10 *class_1465b5f10::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v11, v15, v17;
    struct s_14420be40_32 *v4;
    uint32_t v5, v10, v12, v13, v14, v16;
    struct s_14420be40_33 *v9;
    bool v18;

    this->vt = ((struct class_1465b5f10_vtbl *)((void *)&g_1465b5f10));
    ((struct class_1465bd530 *)((struct class_1465bd530 *)((uint64_t)this + 0x4820)))->dtor();
    this->f0x47d0_64 = (uint64_t)&g_1465bc2c0;
    this->f0x47dc_32 = 0;
    v1 = this->f0x47e0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x47d8_32 = 0;
    this->f0x47e0_64 = 0;
    this->f0x4670_64 = (uint64_t)&g_1465b8e70;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 0x4778)))->dtor();
    this->f0x4730_64 = (uint64_t)&g_1465bb960;
    this->f0x473c_32 = 0;
    v2 = this->f0x4740_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x4738_32 = 0;
    this->f0x4740_64 = 0;
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 0x46e0)))->dtor();
    this->f0x4690_64 = (uint64_t)&g_1465bbd20;
    this->f0x469c_32 = 0;
    v3 = this->f0x46a0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x4698_32 = 0;
    this->f0x46a0_64 = 0;
    this->f0x4670_64 = (uint64_t)&g_1465c0eb0;
    v4 = (struct s_14420be40_32 *)this->f0x4678_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    this->f0x4490_64 = (uint64_t)&g_1465b8d70;
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)this + 0x44b8)))->dtor();
    ((struct class_1465b8b00 *)((struct class_1465b8b00 *)((uint64_t)this + 0x3620)))->dtor();
    ((struct class_1465b61c0 *)((struct class_1465b61c0 *)((uint64_t)this + 0x3440)))->dtor();
    this->f0x3100_64 = (uint64_t)&g_1465b8df0;
    ((struct class_1465b63e0 *)((struct class_1465b63e0 *)((uint64_t)this + 0x3230)))->dtor();
    ((struct class_1465b62e0 *)((struct class_1465b62e0 *)((uint64_t)this + 0x31c0)))->dtor();
    ((struct class_1465b8ca0 *)((struct class_1465b8ca0 *)((uint64_t)this + 0x2e30)))->dtor();
    ((struct class_1465b8c00 *)((struct class_1465b8c00 *)((uint64_t)this + 4224)))->dtor();
    ((struct class_1465b8c60 *)((struct class_1465b8c60 *)((uint64_t)this + 2784)))->dtor();
    this->f0x920_64 = (uint64_t)&g_1465b88b0;
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 2704)))->dtor();
    this->f0xa40_64 = (uint64_t)&g_1465bbd20;
    this->f0xa4c_32 = 0;
    v6 = this->f0xa50_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xa48_32 = 0;
    this->f0xa50_64 = 0;
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 2544)))->dtor();
    this->f0x9a0_64 = (uint64_t)&g_1465bbc30;
    this->f0x9ac_32 = 0;
    v7 = this->f0x9b0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x9a8_32 = 0;
    this->f0x9b0_64 = 0;
    ((struct class_1465b8ac0 *)((struct class_1465b8ac0 *)((uint64_t)this + 1824)))->dtor();
    ((struct class_1465b8db0 *)((struct class_1465b8db0 *)((uint64_t)this + 1376)))->dtor();
    this->f0x360_64 = (uint64_t)&g_1465b8830;
    ((struct class_1465bd4f0 *)((struct class_1465bd4f0 *)((uint64_t)this + 1232)))->dtor();
    this->f0x480_64 = (uint64_t)&g_1465bba50;
    this->f0x48c_32 = 0;
    v8 = this->f0x490_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x488_32 = 0;
    this->f0x490_64 = 0;
    ((struct class_1465b8870 *)((struct class_1465b8870 *)((uint64_t)this + 768)))->dtor();
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(__noarg);
    if (a2 == 0) {
        return this;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v10 = ((uint64_t)this - v9->f0x0_64) / v9->f0x8_32;
    v11 = v9->f0x20_64;
    v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0x7f000000) | v10) + 0x1000000;
    v13 = (v12 & 0x7f000000) != 0 ? v12 : (v10 & 0xffffff) | 0x1000000;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v13 & 0xffffff;
    v16 = v13 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v11 & 0xffffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v11 == v17;
        if (v11 != v17) {
            v11 = v18 ? v11 : v17;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        sub_140189080(v9, this);
    }
    return this;
}
