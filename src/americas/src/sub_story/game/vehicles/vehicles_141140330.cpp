#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/system/system_14087d530.h"
#include "americas/src/sub_story/game/system/system_140b08e50.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/camera/camera_140f04c10.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"

struct class_1463d0f80 *class_1463d0f80::deleting_dtor(uint32_t a2)
{
    struct s_141140330_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099930));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463d0f80::dtor()
{
    uint64_t v1;
    uint8_t v2;
    struct s_140b0b460_0 *v3;
    struct s_141140410_32 *v4;
    uint32_t v5, v7, v9, v11, v13, v15;
    struct s_141140410_33 *v6;
    struct s_141140410_34 *v8;
    struct s_141140410_35 *v10;
    struct s_141140410_36 *v12;
    struct s_141140410_37 *v14;

    this->vt = ((struct class_1463d0f80_vtbl *)((void *)&g_1463d0f80));
    if (this->f0x220_8 == 0) {
        v1 = sub_144db7870(((void *)(*(uint64_u *)(this->f0x1d0_64 + 8))));
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
        if (v2 != 255) {
            v3 = ((struct class_146560330 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
            if (v3 != NULL) {
                if ((uint8_t)sub_144ffb390(v3, 0, 0x3a9e5416) != 0) {
                    sub_140b0b460(v3, 0, 0x3a9e5416);
                }
                if ((uint8_t)sub_144ffb390(v3, 0, 0xdd244a19) != 0) {
                    sub_140b0b460(v3, 0, 0xdd244a19);
                }
            }
        }
    }
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)));
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)this + 600)))->dtor();
    v4 = (struct s_141140410_32 *)this->f0x250_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    v6 = (struct s_141140410_33 *)this->f0x248_64;
    if (v6 != NULL) {
        v6->f0x22c_8 = v6->f0x22c_8 | 4;
        v7 = atomic_add32((uint64_t)&v6->f0x228_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    this->f0x248_64 = 0;
    v8 = (struct s_141140410_34 *)this->f0x240_64;
    if (v8 != NULL) {
        v8->f0x22c_8 = v8->f0x22c_8 | 4;
        v9 = atomic_add32((uint64_t)&v8->f0x228_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    this->f0x240_64 = 0;
    v10 = (struct s_141140410_35 *)this->f0x238_64;
    if (v10 != NULL) {
        v10->f0x22c_8 = v10->f0x22c_8 | 4;
        v11 = atomic_add32((uint64_t)&v10->f0x228_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    }
    this->f0x238_64 = 0;
    v12 = (struct s_141140410_36 *)this->f0x230_64;
    if (v12 != NULL) {
        v12->f0x22c_8 = v12->f0x22c_8 | 4;
        v13 = atomic_add32((uint64_t)&v12->f0x228_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 0)(v12, 1);
        }
    }
    this->f0x230_64 = 0;
    v14 = (struct s_141140410_37 *)this->f0x228_64;
    if (v14 != NULL) {
        v14->f0x22c_8 = v14->f0x22c_8 | 4;
        v15 = atomic_add32((uint64_t)&v14->f0x228_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v14, 0)(v14, 1);
        }
    }
    this->f0x228_64 = 0;
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->dtor(); return;
}
