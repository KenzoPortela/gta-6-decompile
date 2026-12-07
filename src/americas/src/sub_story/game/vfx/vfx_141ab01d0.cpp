#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141ab01d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140a5be10.h"
#include "americas/src/sub_story/game/network/network_141966950.h"
#include "americas/src/sub_story/game/network/network_1419669c0.h"
#include "americas/src/sub_story/game/camera/camera_1438c1d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14665cbc0::vf55(struct s_141ab0280_1 *a2)
{
    uint64_t r8;
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_141ab0250(((struct class_1463fa7c0 *)(this)), a2, r8)   != 0), 1)) {
        return 1;
    }
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000 && this->f0x1d0_16 <= 16) {
        sub_141ab0280(((struct s_141966950_0 *)(((char *)((void *)this)) + 456)), a2);
        v1 = this->f0x130_64;
        if (!((v1 >> 14) & 1)) {
            this->f0x130_64 = v1 | 0x4000;
        }
        *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 98) = 1;
    }
    return 1;
}

uint64_t sub_141ab0250(struct class_1463fa7c0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x20_64;
    v2 = (v1 == NULL) | (a1->f0x68_32 == 0);
    if (v2 != 0) {
        return 0;
    }
    return VCALL(v1, 55)(v1, a2, v2);
}

void sub_141ab0280(struct s_141ab0280_0 *a1, struct s_141ab0280_1 *a2)
{
    uint16_t v1, v11;
    struct s_141ab0280_32 *v2, *v4, *v6, *v7, *v12;
    uint64_t v3, v5, v8, v9, v13, v14;
    void *v10, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v24;
    uint32_t v21, v23;
    uint64_t local_48;

    v1 = a1->f0x8_16;
    v2 = (struct s_141ab0280_32 *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 + 4;
        v4 = (struct s_141ab0280_32 *)sub_144d9c140(16, v5 * 688);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v6 = v4;
            v7 = v2;
            v8 = (uint64_t)v1 * 688;
            for (;;) {
                if (__builtin_expect(!!(v6 != NULL), 1)) {
                    ((struct class_1466e4b60 *)((struct class_1466e4b60 *)v6))->ctor_3(((struct s_1438c1d30_1 *)(v7)));
                }
                v7 = ((struct class_1466e4b60 *)(((char *)((void *)v7)) + 688));
                v6 = ((struct class_1466e4b60 *)(((char *)((void *)v6)) + 688));
                v9 = v8 - 688;
                local_48 = v9;
                if (v8 == 688) break;
                v8 = v9;
            }
        }
        v10 = ((char *)((void *)v4)) + (uint64_t)v1 * 688;
        if (v4 != NULL) {
            ((struct class_1466e4b60 *)((struct class_1466e4b60 *)v10))->ctor();
        }
        ((struct class_1466e4b60 *)((struct class_1466e4b60 *)((uint64_t)v10 + 688)))->ctor();
        ((struct class_1466e4b60 *)((struct class_1466e4b60 *)((uint64_t)v10 + 1376)))->ctor();
        ((struct class_1466e4b60 *)((struct class_1466e4b60 *)((uint64_t)v10 + 2064)))->ctor();
        v11 = a1->f0xa_16;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = v2;
            v13 = (uint64_t)v11 * 688;
            for (;;) {
                VCALL(v12, 0)(v12, 0);
                v12 = ((struct class_1466e4b60 *)(((char *)((void *)v12)) + 688));
                v14 = v13 - 688;
                if (v13 == 688) break;
                v13 = v14;
            }
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xa_16 = v5;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    v15 = ((char *)((void *)v4)) + (uint64_t)(uint16_t)v3 * 688;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)(v15)) + 48)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
    *(uint64_u *)(((char *)(v15)) + 88) = a2->f0x58_64;
    *(uint128_u *)(((char *)(v15)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 72);
    v16 = ((char *)(v15)) + 112;
    v17 = ((char *)((void *)a2)) + 112;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v16, *(uint128_u *)v17)) & 7) != 0) {
        *(uint128_t *)v16 = *(uint128_t *)v17;
    }
    v18 = ((char *)(v15)) + 144;
    v19 = ((char *)((void *)a2)) + 144;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v18, *(uint128_u *)v19)) & 7) != 0), 0)) {
        *(uint128_t *)v18 = *(uint128_t *)v19;
    }
    *(uint32_u *)(((char *)(v15)) + 180) = a2->f0xb4_32;
    *(uint8_t *)(((char *)(v15)) + 192) = a2->f0xc0_8;
    sub_140a5be10(((struct s_1406b7ae0_0 *)(((char *)(v15)) + 208)), ((struct class_14641c978 *)(((char *)((void *)a2)) + 208)));
    v20 = ((char *)(v15)) + 576;
    *(v256_u *)v20 = *(v256_u *)(((char *)((void *)a2)) + 576);
    *(uint64_u *)(((char *)(v15)) + 624) = a2->f0x270_64;
    *(uint128_t *)(((char *)(v15)) + 608) = *(uint128_t *)(((char *)((void *)a2)) + 608);
    *(uint32_u *)(((char *)(v15)) + 632) = a2->f0x278_32;
    *(ptr_u *)v20 = v20;
    v21 = a2->f0x290_32;
    v22 = ((char *)(v15)) + 656;
    if (v21 != *(uint32_u *)v22) {
        *(uint32_u *)v22 = v21;
    }
    v23 = a2->f0x2a8_32;
    v24 = ((char *)(v15)) + 680;
    if (v23 != *(uint32_u *)v24) {
        *(uint32_u *)v24 = v23;
    }
    return;
}

struct class_1466e4b60 *class_1466e4b60::ctor()
{
    struct class_1466e4b60 *self = this;
    self->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->vt = ((struct class_1466e4b60_vtbl *)((void *)&g_1466e4b60));
    *(uint128_t *)(((char *)((void *)self)) + 48) = 0;
    self->f0x40_32 = 0x1ffff;
    self->f0x4c_32 = 0;
    self->f0x44_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 80)), 0);
    self->f0xc0_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 157) = v256(0, 0, 0, 0);
    ((struct class_14641c978 *)((struct class_14641c978 *)((uint64_t)self + 208)))->ctor_5();
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    self->f0x240_64 = (uint64_t)&self->f0x240_64;
    self->f0x248_32 = 0;
    self->f0x258_32 = 0;
    self->f0x25c_8 = 0;
    self->f0x250_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 608) = *(uint128_u *)&g_14ab767a0;
    self->f0x270_64 = *(uint64_u *)&g_14ab767b0;
    self->f0x278_32 = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(((char *)((void *)self)) + 576)));
    self->f0x290_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    self->f0x2a8_32 = 0;
    return self;
}
