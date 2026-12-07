#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fc3c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc120.h"
#include "americas/src/sub_story/game/physics/physics_1416b5830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14662a820 *class_14662a820::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    struct s_1420fc3c0_32 *v9;
    uint32_t v10, v12, v13, v14, v16;
    uint64_t v11, v15, v17;
    bool v18;

    this->vt = ((struct class_14662a820_vtbl *)((void *)&g_14662a820));
    this->f0x41c_32 = 0;
    v1 = (void *)this->f0x420_64;
    if ((uint64_t)this + 1064 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x418_32 = 4;
    this->f0x420_64 = 0;
    this->f0x39c_32 = 0;
    v2 = (void *)this->f0x3a0_64;
    if ((uint64_t)this + 936 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x398_32 = 4;
    this->f0x3a0_64 = 0;
    this->f0x31c_32 = 0;
    v3 = (void *)this->f0x320_64;
    if ((uint64_t)this + 808 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x318_32 = 4;
    this->f0x320_64 = 0;
    this->f0x29c_32 = 0;
    v4 = (void *)this->f0x2a0_64;
    if ((uint64_t)this + 680 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x298_32 = 4;
    this->f0x2a0_64 = 0;
    this->f0x204_32 = 0;
    v5 = (void *)this->f0x208_64;
    if ((uint64_t)this + 528 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x200_32 = 4;
    this->f0x208_64 = 0;
    this->f0x184_32 = 0;
    v6 = (void *)this->f0x188_64;
    if ((uint64_t)this + 400 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x180_32 = 4;
    this->f0x188_64 = 0;
    this->f0x104_32 = 0;
    v7 = (void *)this->f0x108_64;
    if ((uint64_t)this + 272 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x100_32 = 4;
    this->f0x108_64 = 0;
    this->f0x84_32 = 0;
    v8 = (void *)this->f0x88_64;
    if ((uint64_t)this + 144 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x80_32 = 4;
    this->f0x88_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d1d0));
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
