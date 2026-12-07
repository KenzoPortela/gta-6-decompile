#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1430bdd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14143f0e0.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_1463c9590 *class_1463c9590::ctor(struct s_1430bdd00_1 *a2, uint64_t a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    void *v1;
    struct s_1430bdd00_32 *v2;
    uint32_t v3, v4, v6;
    struct s_1430bdd00_33 *v5;
    uint64_t v7, v8;
    uint128_t local_38;

    v1 = (void *)a5;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463c9590_vtbl *)((void *)&g_1463c9590));
    v2 = (struct s_1430bdd00_32 *)a2->f0x8_64;
    *(uint128_t *)(((char *)((void *)this)) + 560) = *(uint128_u *)a2;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    local_38 = *(uint128_u *)v1;
    sub_1430bdf30(((char *)((void *)this)) + 576, ((struct s_1430bdf30_1 *)(&local_38)));
    this->f0x260_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 616)));
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 680) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    this->f0x2d0_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(a4, ((char *)((void *)this)) + 720);
    }
    this->f0x2d8_64 = 0;
    this->f0x2e0_32 = 0x1ffff;
    if (a3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = (uint32_t)((a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0x2e0_32 = v4;
    this->f0x2e4_32 = 0x1ffff;
    sub_1406b1b80(((struct s_1406b1b60_0 *)(((char *)((void *)this)) + 744)));
    this->f0x304_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0xbf800000;
    this->f0x320_64 = 0xbf800000bf800000;
    this->f0x328_64 = 0x200000002;
    this->f0x330_32 = 0;
    this->f0x338_32 = 0;
    this->f0x340_32 = 0;
    this->f0x358_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    this->f0x380_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_8 = 0;
    this->f0x3b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x122;
    if ((*(uint8_t *)&g_14a955034 & 4) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955030, 0x400000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x400000000) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550b0, 0x400000000);
    }
    return this;
}

void *sub_1430bdf30(void *a1, struct s_1430bdf30_1 *a2)
{
    struct s_1430bdf30_32 *v1;
    uint32_t v2;

    *(uint128_u *)a1 = *(uint128_t *)a2;
    v1 = (struct s_1430bdf30_32 *)a2->f0x8_64;
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    return a1;
}

struct class_1463c9590 *class_1463c9590::vf4()
{
    struct s_1430bdf50_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15;
    bool v6;
    uint32_t v7, v12, v14, v17, v18, v20;
    void *v9;
    struct class_1463c9590 *v10;
    struct s_1430bdf50_33 *v11;
    struct s_1450caf90_0 *v13;
    struct s_1430bdf50_34 *v16;
    struct s_1430bdf50_35 *v19;
    uint8_t local_28[16];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463c9590 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = (struct s_1430bdf50_33 *)this->f0x248_64;
            *(uint128_t *)local_28 = *(uint128_t *)(((char *)((void *)this)) + 576);
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0xc_32, 1);
            }
            v13 = (struct s_1450caf90_0 *)this->f0x2d0_64;
            v14 = this->f0x2e0_32;
            if (v14 == 0x1ffff) {
                v15 = 0;
            } else {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v17 = v14 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v15 = 0;
                } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v15 = 0;
                } else {
                    v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
                }
            }
            ((struct class_1463c9590 *)(v10))->ctor(((struct s_1430bdd00_1 *)(((char *)((void *)this)) + 560)), v15, v13, ((uint64_t)(local_28)));
            v19 = ((struct s_140057810_32 *)(*(ptr_u *)&local_28[8]));
            if (v19 != NULL) {
                v20 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v19, 2)(v19);
                }
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
