#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d36240.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce800.h"
#include "americas/src/sub_story/game/scene/scene_1409515e0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87fe0.h"
#include "americas/src/sub_story/game/script/script_140c25530.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

void *sub_140d36240(uint32_t a1)
{
    struct s_140d36240_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v13, v14, v17, v19, v20, v21, v22, v25;
    bool v6, v15, v23;
    uint32_t v7, v16, v24;
    void *v9, *v10, *v18, *v26;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd0b90));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return NULL;
    }
    if (a1 != 2) {
        if (a1 != 3) {
            if (a1 != 1) {
                return NULL;
            }
            v2 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v2 == 0xfffffe) {
                    __trap("bp");
                }
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (v2 != v5) {
                    v2 = v6 ? v2 : v5;
                } else {
                    break;
                }
            }
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 != NULL) {
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14631f0d0 *)((struct class_14631f0d0 *)v10))->ctor();
                return v10;
            }
        } else {
            v11 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v11 == 0xfffffe) {
                    __trap("bp");
                }
                v12 = (uint64_t)(uint32_t)v11 << 2;
                v13 = (*(uint32_u *)(v1->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
                v14 = atomic_cas64((uint64_t)&v1->f0x20_64, v11, v13);
                v15 = v11 == v14;
                if (v11 != v14) {
                    v11 = v15 ? v11 : v14;
                } else {
                    break;
                }
            }
            v16 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v17 = v1->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v1->f0x30_32;
            v18 = (void *)v1->f0x0_64;
            if (v18 != NULL) {
                v10 = ((char *)(v18)) + v1->f0x8_32 * (uint32_t)v11;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14631ee50 *)((struct class_14631ee50 *)v10))->ctor();
                return v10;
            }
        }
    } else {
        v19 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0xfffffe) {
                __trap("bp");
            }
            v20 = (uint64_t)(uint32_t)v19 << 2;
            v21 = (*(uint32_u *)(v1->f0x28_64 + v20) & 0xffffff) | (v19 & 0xffffffff00000000);
            v22 = atomic_cas64((uint64_t)&v1->f0x20_64, v19, v21);
            v23 = v19 == v22;
            if (v19 != v22) {
                v19 = v23 ? v19 : v22;
            } else {
                break;
            }
        }
        v24 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v25 = v1->f0x28_64 + v20;
        *(uint32_u *)v25 = *(uint32_u *)v25 | v1->f0x30_32;
        v26 = (void *)v1->f0x0_64;
        if (v26 != NULL) {
            v10 = ((char *)(v26)) + v1->f0x8_32 * (uint32_t)v19;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14631efb0 *)((struct class_14631efb0 *)v10))->ctor();
            return v10;
        }
    }
    __trap("bp");
}

struct class_14631efb0 *class_14631efb0::ctor()
{
    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->ctor_2();
    this->vt = ((struct class_14631efb0_vtbl *)((void *)&g_14631efb0));
    sub_140d36600(((struct s_140c25530_0 *)(((char *)((void *)this)) + 2704)));
    sub_140d365b0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2824)));
    sub_140d365b0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2880)));
    sub_140d365b0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2936)));
    sub_140d365b0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2992)));
    sub_140d365b0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3048)));
    sub_140d365b0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3104)));
    sub_140d365b0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3160)));
    sub_140d365b0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3216)));
    sub_140d365b0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3272)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 3328)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 3376)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 3424)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 3472)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 3520)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 3568)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 3616)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3664)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3704)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3744)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3784)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3824)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3864)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3904)));
    this->f0xf7f_8 = 0;
    this->f0xf78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3944) = 0;
    this->f0xf9c_64 = 0;
    this->f0xfa2_64 = 0;
    return this;
}

struct s_140d36560_0 *sub_140d36560(struct s_140d36560_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_32 = 0;
    return a1;
}

struct s_140d36580_0 *sub_140d36580(struct s_140d36580_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x22_8 = a1->f0x22_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 28)), 0);
    return a1;
}

struct s_140d365b0_0 *sub_140d365b0(struct s_140d365b0_0 *a1)
{
    sub_1450c1870(((struct s_140d5b1e0_0 *)(a1)));
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x26_8 = a1->f0x26_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 32)), 0);
    a1->f0x28_64 = 0xffffffffffffffff;
    a1->f0x30_32 = 2;
    a1->f0x34_16 = 255;
    return a1;
}

struct s_140d36600_0 *sub_140d36600(struct s_140d36600_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_8 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_8 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_8 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_8 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_8 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_8 = 0;
    return a1;
}

struct class_14631ed10 *class_14631ed10::ctor_2()
{
    uint8_t v1;

    this->vt = ((struct class_14631ed10_vtbl *)((void *)&g_14631ed10));
    this->f0x8_32 = 0;
    this->f0xc_16 = this->f0xc_16 | 0x7ff;
    v1 = (this->f0x16_8 & 0xe0) | 0xf;
    this->f0xe_8 = (this->f0xe_8 & 0xe0) | 0xf;
    this->f0x10_32 = 0;
    this->f0x14_16 = this->f0x14_16 | 0x7ff;
    this->f0x16_8 = v1;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x88_64 = (uint64_t)this + 144;
    this->f0x80_64 = 32;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 400)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 416)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 432)));
    this->f0x1c0_64 = 0;
    this->f0x1ce_8 = this->f0x1ce_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 456)), 0);
    this->f0x1f0_64 = 0;
    this->f0x1f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 476) = 0;
    this->f0x1fc_64 = 0xffffffff;
    this->f0x208_64 = 0xffffffffffffffff;
    this->f0x210_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2584) = 0x100000000;
    *(uint64_u *)(((char *)((void *)this)) + 2592) = 0x700000000;
    this->f0xa28_32 = 0x3f800000;
    this->f0xa3c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 2604) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2648) = 0;
    this->f0xa68_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2672) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 2680) = 0;
    this->f0xa84_64 = 0xffff000000000000;
    this->f0xa8c_16 = 0xc200;
    this->f0xa8e_8 = (this->f0xa8e_8 & 0x80) | 0x41;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 8)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 16)), 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    return this;
}

struct class_14631f0d0 *class_14631f0d0::ctor()
{
    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->ctor_2();
    this->vt = ((struct class_14631f0d0_vtbl *)((void *)&g_14631f0d0));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 2704)));
    return this;
}

struct class_14631ee50 *class_14631ee50::ctor()
{
    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->ctor_2();
    this->vt = ((struct class_14631ee50_vtbl *)((void *)&g_14631ee50));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2704)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2760)));
    sub_140d36600(((struct s_140c25530_0 *)(((char *)((void *)this)) + 2816)));
    this->f0xb94_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2936) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2945) = 0;
    return this;
}
