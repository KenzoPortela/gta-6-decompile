#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"

struct class_1463d1230 *class_1463d1230::deleting_dtor(uint32_t a2)
{
    struct s_1400189b0_32 *v1;
    struct s_1400189b0_35 *v2;
    uint32_t v3, v4, v6, v8, v9, v10, v12, v14;
    struct s_1400189b0_33 *v5;
    struct s_1400189b0_34 *v7;
    uint64_t v11, v13, v15;
    bool v16;

    this->vt = ((struct class_1463d1230_vtbl *)((void *)&g_1463d1230));
    v1 = (struct s_1400189b0_32 *)this->f0x2e8_64;
    if (v1 != NULL) {
        v2 = (struct s_1400189b0_35 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    v5 = (struct s_1400189b0_33 *)this->f0x2d8_64;
    if (v5 != NULL) {
        v5->f0x22c_8 = v5->f0x22c_8 | 4;
        v6 = atomic_add32((uint64_t)&v5->f0x228_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    this->f0x2d8_64 = 0;
    ((struct class_1463d1260 *)((struct class_1463d1260 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3130));
    v8 = ((uint64_t)this - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        if (v11 != v15) {
            v11 = v16 ? v11 : v15;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, this);
    }
    return this;
}

void class_1463d1260::dtor()
{
    struct s_140018b20_32 *v1;
    uint32_t v2, v4;
    struct s_140018b20_33 *v3;

    this->vt = ((struct class_1463d1260_vtbl *)((void *)"P&"));
    if (this->f0x220_8 == 1) {
        sub_140019720(((struct s_140019720_0 *)(((char *)((void *)this)) + 656)), 0);
    }
    v1 = (struct s_140018b20_32 *)this->f0x2c8_64;
    if (v1 != NULL) {
        v1->f0x22c_8 = v1->f0x22c_8 | 4;
        v2 = atomic_add32((uint64_t)&v1->f0x228_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x2c8_64 = 0;
    v3 = (struct s_140018b20_33 *)this->f0x2c0_64;
    if (v3 != NULL) {
        v3->f0x22c_8 = v3->f0x22c_8 | 4;
        v4 = atomic_add32((uint64_t)&v3->f0x228_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->f0x2c0_64 = 0;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 552)))->dtor();
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->dtor(); return;
}
