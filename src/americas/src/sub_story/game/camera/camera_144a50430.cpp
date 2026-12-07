#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a50430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466cbc60 *class_1466cbc60::ctor(struct s_14001b020_1 *a2, uint32_t a3, uint16_t a4)
{
    uint64_t v1, v2, v3, v4, v12, v13, v14, v15, v18;
    struct class_14633ab50 *v5;
    bool v6, v16;
    struct class_14633d7c0 *v7, *v10;
    uint32_t v8, v9, v17;
    struct s_144a50430_36 *v11;
    void *v19, *v20;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466cbc60_vtbl *)((void *)&g_1466cbc60));
    this->f0x100_64 = (uint64_t)&g_1466cc080;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 288)));
    this->f0x138_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 320) = *(uint128_u *)&g_14a955158;
    *(uint128_u *)(((char *)((void *)this)) + 332) = *(uint128_u *)&g_14a955164;
    this->f0x15c_8 = 0;
    this->f0x15e_16 = a4;
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0x1ffff;
    this->f0x1d4_64 = 0;
    this->f0x1dc_16 = 255;
    this->f0x1de_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1e0_64 = 0;
        this->f0x1e8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1ec_64 = 0;
        this->f0x1f4_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_32 = 0x1ffff;
    this->f0x244_64 = 0;
    this->f0x24c_16 = 255;
    this->f0x24e_8 = 0;
    this->f0x250_8 = 0;
    this->f0x254_64 = a2->f0x0_64;
    this->f0x25c_32 = a2->f0x8_32;
    this->f0x260_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 616)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 632)));
    this->f0x288_64 = 0x3f8000003f800000;
    this->f0x290_64 = 0;
    this->f0x298_32 = a3;
    this->f0x29c_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_32 = 0x3f800000;
    this->f0x2b8_64 = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)this)) + 688)), 1.0f);
    this->f0x2b4_32 = 0x3f000000;
    this->f0x2c0_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 736)))->ctor_5();
    *(uint128_t *)(((char *)((void *)this)) + 960) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 972) = 0;
    this->f0x3dc_64 = 0x7f7fffff7f7fffff;
    this->f0x3e4_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1000) = 0x3f0000003e800000;
    *(uint64_u *)(((char *)((void *)this)) + 1008) = 0x420c000042be0000;
    this->f0x3f8_32 = 0x3f800000;
    sub_14525fbb0(((char *)((void *)this)) + 1020);
    this->f0x404_32 = 0;
    this->f0x408_16 = 0x40ff;
    this->f0x40a_8 = this->f0x40a_8 & 0xc0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1bf;
    if (*(int64_u *)&g_14a955040 >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 0x8000000000000000);
    }
    if (*(int64_u *)&g_14a9550c0 >= 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c0, 0x8000000000000000);
    }
    v5 = (struct class_14633ab50 *)sub_1401379f0(96);
    v6 = v5 == NULL;
    if (!v6) {
        ((struct class_14633ab50 *)(v5))->ctor();
    }
    v7 = (struct class_14633d7c0 *)this->f0x180_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            v7->vt->vf1(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                v7->vt->vf2(v7);
            }
        }
    }
    this->f0x178_64 = (uint64_t)v5;
    if (v6) {
        v10 = NULL;
    } else {
        v10 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v10 != NULL) {
            v10->f0x8_64 = 0x100000001;
            v10->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v10->f0x10_64 = (uint64_t)v5;
        }
    }
    this->f0x180_64 = (uint64_t)v10;
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v20))->ctor();
            this->f0x160_64 = (uint64_t)v20;
            return this;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}
