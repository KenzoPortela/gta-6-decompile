#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143009d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/physics/physics_142fff7a0.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438e3700.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"

struct class_1463b60c0 *class_1463b60c0::ctor_2(struct class_1461bf888 *a2)
{
    struct class_1463b60c0 *self = this;
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)self))->ctor_2(a2);
    *(uint64_u *)(((char *)((void *)self)) + 456) = 0xfbe3927921726541;
    *(uint64_u *)(((char *)((void *)self)) + 464) = 0x517fcaf8c26a4040;
    self->vt = ((struct class_1463b60c0_vtbl *)((void *)&g_1463b60c0));
    self->f0x1e8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 472) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 496) = 0;
    self->f0x1ff_32 = 0;
    self->f0x210_32 = 0xffffffff;
    self->f0x218_64 = 0;
    self->f0x220_8 = 0;
    self->f0x230_8 = self->f0x230_8 & 0xa0;
    self->f0x231_8 = self->f0x231_8 & 0xc0;
    self->f0x232_16 = 0;
    self->f0x234_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 592) = v256(0, 0, 0, 0);
    self->f0x270_32 = 0xffffffff;
    self->f0x2a8_64 = 0;
    self->f0x288_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 632) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 656) = 0;
    self->f0x2a0_8 = 0;
    self->f0x2b0_32 = 0x7f7fffff;
    *(uint128_u *)&self->f0x2b8_64 = 0;
    self->f0x2c8_64 = 0;
    self->f0x2d0_64 = 0x20ffffffff;
    self->f0x2d8_32 = 0;
    self->f0x2dc_8 = 0;
    self->f0x2e0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 744) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 800) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 832) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)self)) + 840) = 0x3f800000;
    self->f0x350_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 864) = 0;
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    local_68 = 0;
    local_78 = 0;
    local_88 = 0;
    local_28 = 0;
    sub_1438e3700(((struct s_1403b7d80_0 *)(((char *)((void *)self)) + 880)), &local_28, &local_38, &local_48, ((uint64_t)(&local_58)), ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), ((uint64_t)(&local_88)));
    sub_144e71130(self->f0x2d0_32);
    self->f0x2d6_16 = 0;
    self->f0x2d8_32 = 0;
    v1 = (void *)self->f0x2b8_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)self->f0x2d4_16 << 6);
        if (self->f0x2d4_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = self->f0x2b8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < self->f0x2d4_16);
        }
    }
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x44;
    if ((*(uint8_t *)&g_14a955018 & 0x10) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955018, 16);
    }
    if ((*(uint8_t *)&g_14a955098 & 0x10) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955098, 16);
    }
    return self;
}

void sub_143009fd0(uint32_t a1)
{
    struct s_143009fd0_32 *v1;
    struct s_143009fd0_33 *v2;

    v1 = (struct s_143009fd0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_143009fd0_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x660_64)), 68);
        if (v2 != NULL) {
            v2->f0x230_8 = v2->f0x230_8 | 4;
        }
    }
    return;
}

uint64_t sub_14300a000(uint32_t a1)
{
    struct s_14300a000_32 *v1;
    void *v2;

    v1 = (struct s_14300a000_32 *)sub_144eda820(a1);
    if (v1 != NULL && (v1->f0x15_8 & 0x40) != 0) {
        v2 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1632))), 68);
        if (v2 != NULL) {
            return VCALL(v2, 155)(v2);
        }
    }
    return 0;
}

uint64_t sub_14300a050(uint32_t a1)
{
    return sub_14300a000(a1);
}

void sub_14300a060(void *a1, struct s_14300a060_1 *a2)
{
    uint32_t v1, v2, v4, v10, v15;
    struct s_14300a060_32 *v3;
    struct s_14300a060_33 *v5;
    uint64_t v6, v8, v11, v12, v13;
    uint16_t v7;
    void *v9, *v14;

    if (a2 == NULL) {
        v1 = 0xfcd26d04;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_14300a060_32 *)sub_1450ab0f0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x78_32;
        if (v4 != 0) {
            v1 = v4;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v5 = (struct s_14300a060_33 *)sub_1450a1750(v2);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = ((uint64_t)(sub_14523b630(v5->f0x9c_32)));
    }
    v7 = *(uint16_u *)&g_149aa3918;
    v8 = v6 != 0 ? v6 + 28 : (uint64_t)&g_1463b6604;
    if (v7 == 0) {
        v1 = 0xfcd26d04;
        *(uint32_u *)a1 = v1;
        return;
    }
    v9 = *(ptr_u *)&g_149aa3910;
    v10 = *(uint32_u *)v8;
    v11 = v7;
    v12 = (uint64_t)v9;
    do {
        v13 = v11 >> 1;
        v14 = (void *)(v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 2));
        v15 = *(uint32_u *)v14;
        v11 = v15 >= v10 ? v13 : ~v13 + v11;
        v12 = v15 < v10 ? (uint64_t)v14 + 12 : v12;
    } while ((int64_t)v11 > 0);
    if (__builtin_expect(!!(v12 != (uint64_t)v9 + (uint64_t)v7 * 12), 1)) {
        if (*(uint32_u *)v12 != v10) {
            v1 = 0xfcd26d04;
            *(uint32_u *)a1 = v1;
            return;
        }
        v1 = *(uint32_u *)(v12 + 4);
        *(uint32_u *)a1 = v1;
        return;
    }
    v1 = 0xfcd26d04;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14300a130(void *a1)
{
    *(uint32_u *)a1 = 0x4669b7e2;
    return;
}

struct class_1463b60c0 *sub_14300a140(struct s_14300a140_0 *a1)
{
    struct s_14300a140_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463b60c0 *v10;
    uint128_t v11;
    uint128_t local_38;
    uint128_t local_28;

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
            v10 = ((struct class_1463b60c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0x0_64;
            local_38 = a1->f0x8_64;
            local_28 = v11;
            ((struct class_1463b60c0 *)(v10))->ctor(&local_28, &local_38);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463b60c0 *sub_14300a1f0(struct s_1408b2e90_1 *a1)
{
    struct s_14300a1f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463b60c0 *v10;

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
            v10 = ((struct class_1463b60c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463b60c0 *)(v10))->ctor_2(a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
