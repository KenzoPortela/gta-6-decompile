#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/network/network_1414e4e20.h"
#include "americas/src/sub_story/game/audio/audio_142457d60.h"
#include "americas/src/sub_story/game/audio/audio_142457df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"

void *sub_1411741b0(uint32_t a1)
{
    uint32_t v1, v8, v18, v28;
    struct s_1411741b0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19, v23, v24, v25, v26, v29;
    bool v7, v17, v27;
    void *v10, *v20, *v30;
    struct class_1461da040 *v11;
    struct s_1411741b0_34 *v12;
    struct class_1461d8938 *v21;
    struct s_1411741b0_33 *v22;
    struct s_1411741b0_35 *v31;

    v1 = a1 - 1;
    if (v1 > 3) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0ea0));
        if (v2->f0xc_32 == v2->f0x10_32) {
            return NULL;
        }
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 != NULL) {
            v11 = ((struct class_1461da040 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1461da120 *)((struct class_1461da120 *)v11))->ctor();
            return (void *)v11;
        }
        break;
    case 1:
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0bf8));
        if (v12->f0xc_32 != v12->f0x10_32) {
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0xfffffe) break;
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0xffffff) | (v13 & 0xffffffff00000000);
                v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                v17 = v13 == v16;
                if (v13 == v16) {
                    v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                    v19 = v12->f0x28_64 + v14;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                    v20 = (void *)v12->f0x0_64;
                    if (v20 == NULL) break;
                    v21 = ((struct class_1461d8938 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
                    if (v12->f0x18_64 != 0) {
                        sub_14004c030(v12, v21);
                    }
                    ((struct class_1461d8938 *)(v21))->ctor();
                    return (void *)(v21 == NULL ? (uint64_t)v21 : (uint64_t)v21 + 16);
                }
                v13 = v17 ? v13 : v16;
            }
            __trap("bp");
        }
        v21 = NULL;
        return (void *)(v21 == NULL ? (uint64_t)v21 : (uint64_t)v21 + 16);
    case 2:
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0ec8));
        if (v22->f0xc_32 == v22->f0x10_32) {
            return NULL;
        }
        v23 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v23 == 0xfffffe) {
                __trap("bp");
            }
            v24 = (uint64_t)(uint32_t)v23 << 2;
            v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0xffffff) | (v23 & 0xffffffff00000000);
            v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
            v27 = v23 == v26;
            if (v23 != v26) {
                v23 = v27 ? v23 : v26;
            } else {
                break;
            }
        }
        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
        v29 = v22->f0x28_64 + v24;
        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
        v30 = (void *)v22->f0x0_64;
        if (v30 != NULL) {
            v11 = ((struct class_1461da040 *)(((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23));
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v11);
            }
            ((struct class_1461da2d0 *)((struct class_1461da2d0 *)v11))->ctor();
            return (void *)v11;
        }
        break;
    case 3:
        v31 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1475a0e30));
        if (v31->f0xc_32 == v31->f0x10_32) {
            return NULL;
        }
        v11 = (struct class_1461da040 *)sub_142457d60();
        if (v11 == NULL) {
            return NULL;
        }
        ((struct class_1461da040 *)(v11))->ctor();
        return (void *)v11;
    default:
        __unreachable();
    }
    __trap("bp");
}

struct class_1461da120 *class_1461da120::ctor()
{
    struct class_1461da120 *self = this;
    v256_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6;

    ((struct class_1461d8840 *)((struct class_1461d8840 *)self))->ctor();
    self->vt = ((struct class_1461da120_vtbl *)((void *)&g_1461da120));
    *(v256_u *)&self->f0xa8_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xc8_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 232) = v256(0, 0, 0, 0);
    memset(((char *)((void *)self)) + 272, 0, 264);
    v1 = *(v256_t *)&g_14615be80;
    self->f0x218_64 = 0x3f35c28f;
    *(v256_u *)(((char *)((void *)self)) + 544) = v1;
    self->f0x240_32 = 0;
    self->f0x244_8 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 592)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 648)));
    *(uint64_u *)(((char *)((void *)self)) + 704) = 0xfffffff;
    *(uint64_u *)(((char *)((void *)self)) + 712) = 0xffffffff;
    self->f0x2d8_64 = 127;
    self->f0x2d0_64 = 0xffffffff00000000;
    self->f0x2e0_32 = 0;
    self->f0x2ec_32 = 1000;
    *(v256_u *)(((char *)((void *)self)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 804) = v256(0, 0, 0, 0);
    self->f0x344_16 = self->f0x344_16 | 0x7ff;
    v2 = (self->f0x34e_8 & 0xe0) | 0xf;
    self->f0x346_8 = (self->f0x346_8 & 0xe0) | 0xf;
    self->f0x348_32 = 0;
    self->f0x34c_16 = self->f0x34c_16 | 0x7ff;
    self->f0x34e_8 = v2;
    *(v256_u *)(((char *)((void *)self)) + 848) = v256(0, 0, 0, 0);
    self->f0x370_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 884) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 892) = 0xffffffffffffffff;
    self->f0x384_64 = 0xffffffff00000000;
    self->f0x38c_32 = 0xffffffff;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 912)));
    self->f0x3a9_16 = 0;
    self->f0x3ab_8 = 0;
    self->f0x3a0_32 = 0;
    self->f0x3a3_32 = 0;
    self->f0x90_32 = 1;
    self->f0xac_32 = 0;
    v3 = self->f0xb0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0xb0_64 = 0;
    self->f0xa8_32 = 0;
    self->f0xbc_32 = 0;
    v4 = self->f0xc0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    self->f0xc0_64 = 0;
    self->f0xb8_32 = 0;
    self->f0xcc_32 = 0;
    v5 = self->f0xd0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    self->f0xd0_64 = 0;
    self->f0xc8_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)self)) + 248)));
    v6 = self->f0x100_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    self->f0x100_64 = 0;
    self->f0xf8_32 = 0;
    return self;
}

struct class_1461d8840 *class_1461d8840::ctor()
{
    ((struct class_146307460 *)((struct class_146307460 *)this))->ctor();
    this->vt = ((struct class_1461d8840_vtbl *)((void *)&g_1461d8840));
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0xbff0000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_64 = 0xffffffff00000000;
    return this;
}

struct class_146307460 *class_146307460::ctor()
{
    this->vt = ((struct class_146307460_vtbl *)((void *)&g_146307460));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = 0;
    sub_144ddb0d0(((char *)((void *)this)) + 80);
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    return this;
}

struct class_1461da2d0 *class_1461da2d0::ctor()
{
    ((struct class_1461d8840 *)((struct class_1461d8840 *)this))->ctor();
    this->vt = ((struct class_1461da2d0_vtbl *)((void *)&g_1461da2d0));
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
    this->f0xc4_16 = this->f0xc4_16 | 0x7ff;
    this->f0xc6_8 = (this->f0xc6_8 & 0xe0) | 0xf;
    this->f0xc8_64 = 0;
    sub_1414e4e20(((struct s_140838910_0 *)(((char *)((void *)this)) + 216)));
    sub_144ddb0d0(((char *)((void *)this)) + 432);
    this->f0x1c0_64 = 127;
    this->f0x1b8_64 = 0xffffffff00000000;
    this->f0x1c8_32 = 0;
    this->f0x1d4_32 = 1000;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 472)));
    *(uint128_u *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_8 = 1;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 552)));
    *(uint128_u *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_8 = 1;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 632)));
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_8 = 1;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 712)));
    *(uint128_u *)(((char *)((void *)this)) + 768) = 0;
    this->f0x310_8 = 1;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 792)));
    *(uint128_u *)(((char *)((void *)this)) + 848) = 0;
    this->f0x360_8 = 1;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 872)));
    *(uint128_u *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b0_8 = 1;
    this->f0x3d8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 952) = v256(0, 0, 0, 0);
    this->f0x90_32 = 3;
    return this;
}

struct class_1461d8938 *class_1461d8938::ctor()
{
    struct class_1461d8938 *self = this;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)self))->ctor();
    ((struct class_1461d8840 *)((struct class_1461d8840 *)&self->f0x10_64))->ctor();
    self->vt = ((struct class_1461d8938_vtbl *)((void *)&g_1461d8938));
    self->f0x10_64 = (uint64_t)&g_1461d8940;
    sub_140438820(((char *)((void *)self)) + 184);
    self->f0xc8_32 = 0;
    self->f0xcc_16 = self->f0xcc_16 | 0x7ff;
    self->f0xce_8 = (self->f0xce_8 & 0xe0) | 0xf;
    *(uint128_u *)(((char *)((void *)self)) + 208) = 0;
    ((struct class_1461d8910 *)((struct class_1461d8910 *)((uint64_t)self + 224)))->ctor();
    self->f0x134_16 = 0;
    self->f0x136_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x128_64 = 0;
    self->f0xa0_32 = 2;
    return self;
}

struct class_1461d8910 *class_1461d8910::ctor()
{
    ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->ctor();
    this->vt = ((struct class_1461d8910_vtbl *)((void *)&g_1461d8910));
    this->f0x10_64 = 0;
    this->f0x20_64 = 127;
    this->f0x18_64 = 0xffffffff00000000;
    this->f0x28_32 = 0;
    this->f0x34_32 = 1000;
    return this;
}
