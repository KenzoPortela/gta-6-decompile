#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141162000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/peds/peds_140437050.h"
#include "americas/src/sub_story/game/peds/peds_140437190.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/audio/audio_1411625e0.h"
#include "americas/src/sub_story/game/audio/audio_141162710.h"
#include "americas/src/sub_story/game/audio/audio_1411628f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

struct class_146400770 *class_146400770::vf0(uint32_t a2)
{
    struct s_141162000_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e660));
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

void class_146400770::ctor()
{
    uint32_t v1, v3, v7, v8, v9, v11, v13, v19, v20, v21, v23, v25, v28;
    struct s_1411620e0_34 *v2;
    void *v4, *v16;
    struct s_1450cb0e0_0 *v5;
    struct s_1411620e0_35 *v6;
    uint64_t v10, v12, v14, v22, v24, v26, v30;
    bool v15, v27;
    struct s_1450cb0e0_0 *v17;
    struct s_1411620e0_33 *v18;
    struct s_1411620e0_32 *v29, *v31;
    uint64_t local_38;
    uint8_t local_30[16];

    this->vt = ((struct class_146400770_vtbl *)((void *)&g_146400770));
    sub_1411628f0(this);
    v1 = this->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                if ((uint8_t)sub_14526df80(((struct s_1403693c0_0 *)(this->f0x18_64)), (uint8_t)this->f0xfc_32) == 0) {
                    sub_140437190(this);
                } else {
                    sub_140437050(this);
                }
            }
        }
    }
    sub_141162710(this);
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1450cb0e0(v5, v4);
        }
        *(uint64_u *)v4 = 0;
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
        v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v10 = v6->f0x20_64;
        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        v12 = v9 & 0x1ffff;
        v13 = v9 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) + 0x100000000) | v12);
            v15 = v10 == v14;
            if (v10 != v14) {
                v10 = v15 ? v10 : v14;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v6, v4, 0, 0x100000000);
        }
    }
    this->f0x20_64 = 0;
    sub_1411625e0(this);
    v16 = (void *)this->f0x30_64;
    if (v16 != NULL) {
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
        if (v17 != NULL) {
            sub_1450cb0e0(v17, v16);
        }
        *(uint64_u *)v16 = 0;
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
        v19 = ((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32;
        v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
        v22 = v18->f0x20_64;
        v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        v24 = v21 & 0x1ffff;
        v25 = v21 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | v25;
            v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, ((v22 & 0xffffffff00000000) + 0x100000000) | v24);
            v27 = v22 == v26;
            if (v22 != v26) {
                v22 = v27 ? v22 : v26;
            } else {
                break;
            }
        }
        if (v18->f0x18_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v18, v16, 0, 0x100000000);
        }
    }
    this->f0x30_64 = 0;
    sub_141162550(this);
    v28 = this->f0xcc_32;
    if (v28 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_30)), v28, this->f0xd0_32);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->vf3();
        sub_14525fbb0(&local_38);
        this->f0xcc_64 = local_38;
    }
    v29 = (struct s_1411620e0_32 *)this->f0x118_64;
    if (v29 != NULL) {
        VCALL(v29, 0)(v29, 1);
    }
    sub_1411624d0(this);
    sub_141162450(((char *)((void *)this)) + 360, 0);
    this->f0x15c_32 = 0;
    v30 = this->f0x160_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 320)));
    v31 = (struct s_1411620e0_32 *)this->f0x118_64;
    if (v31 != NULL) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v31)), ((char *)((void *)this)) + 280);
    }
    this->f0x118_64 = 0;
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 56)));
    return;
}
