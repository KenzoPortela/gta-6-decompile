#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140610560.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/animation/animation_140e74460.h"
#include "americas/src/sub_story/game/network/network_141497fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144ae2620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a370.h"

uint64_t sub_14127f310(struct s_14127f330_0 *a1, uint32_t a2)
{
    return sub_14127f330(a1, ((struct class_1465abf80 *)(sub_14127f660(a2))));
}

uint64_t sub_14127f330(struct s_14127f330_0 *a1, struct s_14127f330_1 *a2)
{
    uint64_t rbp;
    struct s_14127f330_1 *v1, *v5, *v9;
    uint8_t v2;
    uint32_t v3, v6, v7, v8, v10, v12;
    uint64_t v4, v13;
    struct s_14127f330_32 *v11;

    v1 = (struct s_14127f330_1 *)a1->f0x1250_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        v3 = 0;
    } else if (a1->f0x1324_8 == 1) {
        v4 = VCALL(v1, 26)(v1);
        v5 = (struct s_14127f330_1 *)a1->f0x1250_64;
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v6 = (rbp & 0xffffffffffffff00) | 1;
            v3 = *(uint32_u *)(v5->f0x4b0_64 + 3324);
            VCALL(v5, 0)(v5, 1);
            v2 = v6;
        } else if (v5 != NULL) {
            v7 = 0;
            v3 = 0;
            VCALL(v5, 0)(v5, 1);
            v2 = v7;
        } else {
            v2 = 0;
            v3 = 0;
        }
    } else {
        v8 = 0;
        v3 = 0;
        VCALL(v1, 0)(v1, 1);
        v2 = v8;
    }
    a1->f0x1250_64 = (uint64_t)a2;
    VCALL(a2, 2)(a2, a1);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v9 = (struct s_14127f330_1 *)a1->f0x1250_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 26))(v9)   != 0) {
            *(uint32_u *)(*(uint64_u *)(a1->f0x1250_64 + 1200) + 3324) = v3;
        }
    }
    a1->f0x1324_8 = 1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
        v10 = a1->f0xf40_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v12 & v11->f0x30_32) == 0) {
                if (__builtin_expect(!!((v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v11->f0x0_64 != 0), 0)) {
                    sub_1414980f0(((char *)((void *)a1)) + 32);
                }
            }
        }
    }
    v13 = sub_14127f5d0(((struct class_1465abf80 *)(a1->f0x1250_64)), 0.0);
    a1->f0x12e8_8 = a1->f0x12e8_8 & 0xdf;
    return v13;
}

struct class_1465ad3a0 *class_1465ad3a0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1465abdf0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465abdf0_vtbl *)((void *)&g_1465abdf0));
    v1 = (void *)this->f0x478_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

uint64_t sub_14127f500(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

int8_t class_1465abdf0::vf2(void *a2)
{
    struct s_14127f530_32 *v1, *v2;

    v1 = (struct s_14127f530_32 *)this->f0x478_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x3d0_64 = (uint64_t)a2;
    v2 = (struct s_14127f530_32 *)this->vt->vf1(this);
    this->f0x478_64 = (uint64_t)v2;
    v2->f0x8_64 = a2 == NULL ? (uint64_t)a2 : this->f0x3d0_64 + 32;
    return 1;
}

struct class_1466d3e60 *class_1465abdf0__vf1(void)
{
    struct class_1466d3e60 *v1;

    v1 = (struct class_1466d3e60 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466d3e60_vtbl *)((void *)&g_1466d3e60));
        v1->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->f0x15_64 = 0;
        v1->f0x24_8 = 1;
    }
    return v1;
}

uint64_t sub_14127f5d0(struct s_14127f5d0_0 *a1, uint128_t a2)
{
    struct s_14127f5d0_32 *v1;

    v1 = (struct s_14127f5d0_32 *)a1->f0x3d0_64;
    if (v1 != NULL) {
        v1 = (struct s_14127f5d0_32 *)sub_144f3a220(v1->f0xe80_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_140e6e5a0(a1, a2);
            return VCALL(a1, 13)(a1);
        }
    }
    return (uint64_t)v1;
}

struct class_1465abdf0 *sub_14127f630(struct class_1465abdf0 *a1, uint32_t a2)
{
    ((struct class_1465abdf0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}

void *sub_14127f660(uint32_t a1)
{
    struct class_1465abdf0 *v1;

    if (__builtin_expect(!!(a1 > 20), 0)) {
        return NULL;
    }
    switch ((uint64_t)a1) {
    case 0:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1200, 76);
        if (v1 != NULL) {
            ((struct class_1465ac290 *)((struct class_1465ac290 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 1:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1200, 76);
        if (v1 != NULL) {
            ((struct class_1465ac400 *)((struct class_1465ac400 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 2:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1200, 76);
        if (v1 != NULL) {
            ((struct class_1465ac570 *)((struct class_1465ac570 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 3:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1488, 76);
        if (v1 != NULL) {
            ((struct class_1465ac700 *)((struct class_1465ac700 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 4:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1200, 76);
        if (v1 != NULL) {
            ((struct class_1465ac8a0 *)((struct class_1465ac8a0 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 5:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1200, 76);
        if (v1 != NULL) {
            ((struct class_1465aca10 *)((struct class_1465aca10 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 6:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1200, 76);
        if (v1 != NULL) {
            ((struct class_1465acb80 *)((struct class_1465acb80 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 7:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1872, 76);
        if (v1 != NULL) {
            ((struct class_1465accf0 *)((struct class_1465accf0 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 8:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1472, 76);
        if (v1 != NULL) {
            ((struct class_1465ace60 *)((struct class_1465ace60 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 9:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1488, 76);
        if (v1 != NULL) {
            ((struct class_1465ad510 *)((struct class_1465ad510 *)v1))->deleting_dtor();
            return (void *)v1;
        }
        break;
    case 10:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1200, 76);
        if (v1 != NULL) {
            ((struct class_1465ac120 *)((struct class_1465ac120 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 11:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1472, 76);
        if (v1 != NULL) {
            ((struct class_1465ad020 *)((struct class_1465ad020 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 12:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1472, 76);
        if (v1 != NULL) {
            ((struct class_1465ad1f0 *)((struct class_1465ad1f0 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 13:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(2480, 76);
        if (v1 != NULL) {
            ((struct class_1465ad3a0 *)((struct class_1465ad3a0 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 14:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1296, 76);
        if (v1 != NULL) {
            ((struct class_1466d3090 *)((struct class_1466d3090 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 15:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(4544, 76);
        if (v1 != NULL) {
            ((struct class_146384180 *)((struct class_146384180 *)v1))->ctor_2();
            return (void *)v1;
        }
        break;
    case 16:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(4544, 76);
        if (v1 != NULL) {
            ((struct class_146384300 *)((struct class_146384300 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 17:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(4544, 76);
        if (v1 != NULL) {
            ((struct class_146384480 *)((struct class_146384480 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 18:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(4544, 76);
        if (v1 != NULL) {
            ((struct class_146384600 *)((struct class_146384600 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 19:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(4544, 76);
        if (v1 != NULL) {
            ((struct class_146384780 *)((struct class_146384780 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    case 20:
        v1 = (struct class_1465abdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(4544, 76);
        if (v1 != NULL) {
            ((struct class_146384900 *)((struct class_146384900 *)v1))->ctor();
            return (void *)v1;
        }
        break;
    default:
        __unreachable();
    }
    return NULL;
}

struct class_1465ac290 *class_1465ac290::ctor()
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1465ac290_vtbl *)((void *)&g_1465ac290));
    this->f0x480_32 = 0;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 2;
    this->vf17(1);
    return this;
}

uint64_t class_1465ac290::vf17(uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(this, 4.75f, 4.25f, 9.5f, a2, 0,   &v1);
    return v1;
}

struct class_1465ad3a0 *class_1465ad3a0::ctor()
{
    struct class_1465ad3a0 *self = this;
    uint32_t v1;
    uint32_t local_30;
    uint32_t local_2c;

    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)self))->ctor();
    self->vt = ((struct class_1465ad3a0_vtbl *)((void *)&g_1465ad3a0));
    self->f0x4e0_64 = 0;
    *(uint128_t *)&self->f0x4b0_32 = 0;
    self->f0x4c0_32 = 0;
    self->f0x4e8_64 = 0xffffffff3f800000;
    self->f0x4f0_32 = 0;
    self->f0x4f4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1292) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 1328) = 0;
    self->f0x540_32 = 0;
    self->f0x544_64 = 0x3f000000;
    self->f0x54c_32 = 0;
    self->f0x550_64 = 0x3f80000000000000;
    self->f0x558_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1372) = 0;
    self->f0x56c_64 = 0;
    self->f0x574_64 = 0x3f000000;
    self->f0x580_64 = 0x3f80000000000000;
    self->f0x57c_32 = 0;
    self->f0x588_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1420) = 0;
    self->f0x59c_64 = 0;
    self->f0x5a4_64 = 0x3f000000;
    self->f0x5ac_32 = 0;
    self->f0x5b0_64 = 0x3f80000000000000;
    self->f0x5b8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1468) = 0;
    self->f0x5cc_64 = 0;
    self->f0x5d4_64 = 0x3f000000;
    self->f0x5dc_32 = 0;
    self->f0x5e0_64 = 0x3f80000000000000;
    self->f0x5e8_32 = 0x3f800000;
    self->f0x5fc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1516) = 0;
    self->f0x604_64 = 0x3f000000;
    self->f0x60c_32 = 0;
    self->f0x610_64 = 0x3f80000000000000;
    self->f0x618_32 = 0x3f800000;
    self->f0x62c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1564) = 0;
    self->f0x634_64 = 0x3f000000;
    self->f0x63c_32 = 0;
    self->f0x648_32 = 0x3f800000;
    self->f0x640_64 = 0x3f80000000000000;
    self->f0x65c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1612) = 0;
    self->f0x664_64 = 0x3f000000;
    self->f0x66c_32 = 0;
    self->f0x678_32 = 0x3f800000;
    self->f0x670_64 = 0x3f80000000000000;
    self->f0x68c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1660) = 0;
    self->f0x694_64 = 0x3f000000;
    self->f0x69c_32 = 0;
    self->f0x6a0_64 = 0x3f80000000000000;
    self->f0x6a8_32 = 0x3f800000;
    self->f0x6bc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1708) = 0;
    self->f0x6c4_64 = 0x3f000000;
    self->f0x6cc_32 = 0;
    self->f0x6d0_64 = 0x3f80000000000000;
    self->f0x6d8_32 = 0x3f800000;
    self->f0x6ec_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1756) = 0;
    self->f0x6f4_64 = 0x3f000000;
    self->f0x6fc_32 = 0;
    self->f0x700_64 = 0x3f80000000000000;
    self->f0x708_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1804) = 0;
    self->f0x71c_64 = 0;
    self->f0x724_64 = 0x3f000000;
    self->f0x72c_32 = 0;
    self->f0x730_64 = 0x3f80000000000000;
    self->f0x738_32 = 0x3f800000;
    self->f0x74c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1852) = 0;
    self->f0x754_64 = 0x3f000000;
    self->f0x75c_32 = 0;
    self->f0x760_64 = 0x3f80000000000000;
    self->f0x768_32 = 0x3f800000;
    self->f0x77c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1900) = 0;
    self->f0x784_64 = 0x3f000000;
    self->f0x78c_32 = 0;
    self->f0x790_64 = 0x3f80000000000000;
    self->f0x798_32 = 0x3f800000;
    self->f0x7ac_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1948) = 0;
    self->f0x7b4_64 = 0x3f000000;
    self->f0x7bc_32 = 0;
    self->f0x7c0_64 = 0x3f80000000000000;
    self->f0x7c8_32 = 0x3f800000;
    self->f0x7dc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1996) = 0;
    self->f0x7e4_64 = 0x3f000000;
    self->f0x7ec_32 = 0;
    self->f0x7f0_64 = 0x3f80000000000000;
    self->f0x7f8_32 = 0x3f800000;
    self->f0x80c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2044) = 0;
    self->f0x814_64 = 0x3f000000;
    self->f0x81c_32 = 0;
    self->f0x820_64 = 0x3f80000000000000;
    self->f0x828_32 = 0x3f800000;
    self->f0x83c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2092) = 0;
    self->f0x844_64 = 0x3f000000;
    self->f0x84c_32 = 0;
    self->f0x850_64 = 0x3f80000000000000;
    self->f0x858_32 = 0x3f800000;
    self->f0x86c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2140) = 0;
    self->f0x874_64 = 0x3f000000;
    self->f0x87c_32 = 0;
    self->f0x880_64 = 0x3f80000000000000;
    self->f0x888_32 = 0x3f800000;
    self->f0x89c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2188) = 0;
    self->f0x8a4_64 = 0x3f000000;
    self->f0x8ac_32 = 0;
    self->f0x8b0_64 = 0x3f80000000000000;
    self->f0x8b8_32 = 0x3f800000;
    self->f0x8cc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2236) = 0;
    self->f0x8d4_64 = 0x3f000000;
    self->f0x8dc_32 = 0;
    self->f0x8e0_64 = 0x3f80000000000000;
    self->f0x8e8_64 = 0x3f800000;
    self->f0x480_32 = 13;
    sub_14127fef0(&local_2c, 0);
    self->f0x4b4_32 = local_2c;
    sub_14127ff20(&local_30, 0);
    v1 = local_30;
    self->f0x4bc_32 = v1;
    self->f0x4b8_32 = v1;
    self->f0x4b0_32 = 0;
    self->f0x4c0_32 = 0;
    self->f0x4cc_64 = 0;
    self->f0x8f0_32 = 1;
    self->f0x4d4_32 = 0;
    self->f0x8f8_64 = 0x3f8000003f800000;
    self->f0x900_16 = 256;
    self->f0x92c_32 = 0;
    self->f0x904_64 = 0x3f8000003f800000;
    self->f0x8f4_8 = 0;
    self->f0x4c4_8 = 0;
    self->f0x968_32 = 0;
    self->f0x96c_8 = 0;
    self->f0x9a8_32 = 0;
    self->f0x9ac_16 = 0;
    self->f0x990_64 = 0xffffffffffffffff;
    self->f0x970_32 = 0;
    self->f0x4d8_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2432) = 0;
    self->f0x974_32 = 0;
    self->f0x998_32 = 0;
    self->f0x9a0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2320) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2332) = 0;
    *(v256_u *)(((char *)((void *)self)) + 2352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2376) = v256(0, 0, 0, 0);
    self->vt->vf17__purecall(self, 1);
    return self;
}

void sub_14127fef0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a2 < 0 || *(uint16_u *)&g_1499fd258 <= a2) {
        v1 = 0x8f0bf09e;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_1499fd250 + ((uint64_t)a2 << 6));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14127ff20(void *a1, uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a2 < 0 || *(uint16_u *)&g_1499fd228 <= a2) {
        v1 = 0xf4e1cc96;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_1499fd220 + (uint64_t)a2 * 208);
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t class_1465ad3a0::vf17(uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(this, 1.0f, 0.5f, 2.0f, a2, 0,   &v1);
    return v1;
}

void sub_14127ff90(struct s_14127ff90_0 *a1, float a2, float a3, float a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;

    v1 = a6;
    a1->f0x488_f32 = a2;
    if (a3 >= 0.0f) {
        a1->f0x48c_f32 = a3;
    }
    if (a4 >= 0.0f) {
        a1->f0x490_f32 = a4;
    }
    if (a1->f0x480_32 == 0 && 0.0f > a3 && 0.0f > a4) {
        a1->f0x48c_f32 = f32_max_x86(a2 + -0.5f, 0.0f);
        a1->f0x490_f32 = a2 + a2;
    }
    if (v1 != 0) {
        a1->f0x3d8_32 = v1;
    }
    return;
}

struct class_1465abdf0 *class_1465abdf0::ctor()
{
    this->vt = ((struct class_1465abdf0_vtbl *)((void *)&g_1465abdf0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x24_64 = 0x3f000000;
    this->f0x2c_32 = 0;
    this->f0x38_32 = 0x3f800000;
    this->f0x30_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    this->f0x4c_64 = 0;
    this->f0x54_64 = 0x3f000000;
    this->f0x5c_32 = 0;
    this->f0x60_64 = 0x3f80000000000000;
    this->f0x68_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 108) = 0;
    this->f0x7c_64 = 0;
    this->f0x84_64 = 0x3f000000;
    this->f0x8c_32 = 0;
    this->f0x90_64 = 0x3f80000000000000;
    this->f0x98_32 = 0x3f800000;
    this->f0xac_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    this->f0xb4_64 = 0x3f000000;
    this->f0xbc_32 = 0;
    this->f0xc0_64 = 0x3f80000000000000;
    this->f0xc8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 204) = 0;
    this->f0xdc_64 = 0;
    this->f0xe4_64 = 0x3f000000;
    this->f0xec_32 = 0;
    this->f0xf0_64 = 0x3f80000000000000;
    this->f0xf8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 252) = 0;
    this->f0x10c_64 = 0;
    this->f0x114_64 = 0x3f000000;
    this->f0x11c_32 = 0;
    this->f0x120_64 = 0x3f80000000000000;
    this->f0x128_32 = 0x3f800000;
    this->f0x13c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 300) = 0;
    this->f0x144_64 = 0x3f000000;
    this->f0x14c_32 = 0;
    this->f0x150_64 = 0x3f80000000000000;
    this->f0x158_32 = 0x3f800000;
    this->f0x16c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 348) = 0;
    this->f0x174_64 = 0x3f000000;
    this->f0x17c_32 = 0;
    this->f0x180_64 = 0x3f80000000000000;
    this->f0x188_32 = 0x3f800000;
    this->f0x19c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 396) = 0;
    this->f0x1a4_64 = 0x3f000000;
    this->f0x1ac_32 = 0;
    this->f0x1b0_64 = 0x3f80000000000000;
    this->f0x1b8_32 = 0x3f800000;
    this->f0x1cc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 444) = 0;
    this->f0x1d4_64 = 0x3f000000;
    this->f0x1dc_32 = 0;
    this->f0x1e0_64 = 0x3f80000000000000;
    this->f0x1e8_32 = 0x3f800000;
    this->f0x1fc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 492) = 0;
    this->f0x204_64 = 0x3f000000;
    this->f0x20c_32 = 0;
    this->f0x210_64 = 0x3f80000000000000;
    this->f0x218_32 = 0x3f800000;
    this->f0x22c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 540) = 0;
    this->f0x234_64 = 0x3f000000;
    this->f0x23c_32 = 0;
    this->f0x240_64 = 0x3f80000000000000;
    this->f0x248_32 = 0x3f800000;
    this->f0x25c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 588) = 0;
    this->f0x264_64 = 0x3f000000;
    this->f0x26c_32 = 0;
    this->f0x270_64 = 0x3f80000000000000;
    this->f0x278_32 = 0x3f800000;
    this->f0x28c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 636) = 0;
    this->f0x294_64 = 0x3f000000;
    this->f0x29c_32 = 0;
    this->f0x2a0_64 = 0x3f80000000000000;
    this->f0x2a8_32 = 0x3f800000;
    this->f0x2bc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 684) = 0;
    this->f0x2c4_64 = 0x3f000000;
    this->f0x2cc_32 = 0;
    this->f0x2d0_64 = 0x3f80000000000000;
    this->f0x2d8_32 = 0x3f800000;
    this->f0x2ec_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 732) = 0;
    this->f0x2f4_64 = 0x3f000000;
    this->f0x2fc_32 = 0;
    this->f0x300_64 = 0x3f80000000000000;
    this->f0x308_32 = 0x3f800000;
    this->f0x31c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 780) = 0;
    this->f0x324_64 = 0x3f000000;
    this->f0x32c_32 = 0;
    this->f0x330_64 = 0x3f80000000000000;
    this->f0x338_32 = 0x3f800000;
    this->f0x34c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 828) = 0;
    this->f0x354_64 = 0x3f000000;
    this->f0x35c_32 = 0;
    this->f0x360_64 = 0x3f80000000000000;
    this->f0x368_32 = 0x3f800000;
    this->f0x37c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 876) = 0;
    this->f0x384_64 = 0x3f000000;
    this->f0x38c_32 = 0;
    this->f0x390_64 = 0x3f80000000000000;
    this->f0x398_32 = 0x3f800000;
    this->f0x3ac_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 924) = 0;
    this->f0x3b4_64 = 0x3f000000;
    this->f0x3bc_32 = 0;
    this->f0x3c0_64 = 0x3f80000000000000;
    this->f0x3c8_32 = 0x3f800000;
    this->f0x3e4_32 = 0;
    this->f0x3e8_8 = 0;
    this->f0x3ec_32 = 0;
    this->f0x3f0_8 = 0;
    this->f0x3f4_32 = 0;
    this->f0x3f8_8 = 0;
    this->f0x3fc_32 = 0;
    this->f0x400_8 = 0;
    this->f0x404_32 = 0;
    this->f0x408_8 = 0;
    this->f0x40c_32 = 0;
    this->f0x410_8 = 0;
    this->f0x414_32 = 0;
    this->f0x418_8 = 0;
    this->f0x41c_32 = 0;
    this->f0x420_8 = 0;
    this->f0x424_32 = 0;
    this->f0x428_8 = 0;
    this->f0x42c_32 = 0;
    this->f0x430_8 = 0;
    this->f0x434_32 = 0;
    this->f0x438_8 = 0;
    this->f0x43c_32 = 0;
    this->f0x440_8 = 0;
    this->f0x444_32 = 0;
    this->f0x448_8 = 0;
    this->f0x44c_32 = 0;
    this->f0x450_8 = 0;
    this->f0x454_32 = 0;
    this->f0x458_8 = 0;
    this->f0x45c_32 = 0;
    this->f0x460_8 = 0;
    this->f0x464_32 = 0;
    this->f0x468_8 = 0;
    this->f0x46c_32 = 0;
    this->f0x470_8 = 0;
    this->f0x478_64 = 0;
    this->f0x3d9_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 972) = 0;
    this->f0x484_32 = *(uint32_u *)&g_14abbef40;
    this->f0x494_64 = 0;
    this->f0x49c_32 = 0xbf800000;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf) | 0x20;
    this->f0x4a1_8 = this->f0x4a1_8 & 0xfe;
    return this;
}

struct class_1465acb80 *class_1465acb80::ctor()
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1465acb80_vtbl *)((void *)&g_1465acb80));
    this->f0x480_32 = 6;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 9;
    sub_1412804e0(((struct class_1465abdf0 *)(this)), 1);
    return this;
}

uint64_t sub_1412804e0(struct class_1465abdf0 *a1, uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(a1, 2.8f, 3.0f, 16.0f, a2, 0,   &v1);
    return v1;
}

struct class_1465accf0 *class_1465accf0::ctor()
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    void *v5;

    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1465accf0_vtbl *)((void *)&g_1465accf0));
    this->f0x480_32 = 7;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 9;
    this->f0x4b0_8 = 0;
    this->vf17(1);
    this->f0x4b4_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1216) = 0x461c3f9a461c3f9a;
    *(uint64_u *)(((char *)((void *)this)) + 1224) = 0x461c3f9a461c3f9a;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = 428;
    v3 = 0x3f800000;
    do {
        v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v1 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v5 = ((char *)((void *)this)) + (v2 << 2);
        *(float_u *)v5 = (float)(int32_t)((uint32_t)v4 & 0x7fff) * 6.103702e-6f;
        *(float_u *)(((char *)(v5)) + 80) = f32_fma(6.1037026e-6f, (float)(int32_t)((uint32_t)v1 & 0x7fff), 0.1f) * as_f32((uint32_t)v3);
        v2 = v2 + 1;
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    } while (v2 != 448);
    *(uint64_u *)&g_146df5b88 = v1;
    return this;
}
