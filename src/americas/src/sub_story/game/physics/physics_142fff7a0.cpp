#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_1416cff10.h"
#include "americas/src/sub_story/game/renderer/renderer_1438e3700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1463b60c0 *class_1463b60c0::ctor(void *a2, void *a3)
{
    struct class_1463b60c0 *self = this;
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = v_shuffle64x2(*(uint128_t *)a2, *(uint128_u *)a3, 0, 2);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)self))->ctor(((struct s_140007b80_0 *)(&local_28)));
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
    self->f0x2a0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 656) = 0;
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
    local_48 = 0;
    local_58 = 0;
    local_68 = 0;
    local_78 = 0;
    local_88 = 0;
    local_98 = 0;
    local_38 = 0;
    sub_1438e3700(((struct s_1403b7d80_0 *)(((char *)((void *)self)) + 880)), &local_38, &local_48, &local_58, ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), ((uint64_t)(&local_88)), ((uint64_t)(&local_98)));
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

struct class_1463b60c0 *class_1463b60c0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_142fffa20_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    uint64_t v7, v9, v11;
    bool v12;

    sub_1416cff10(((struct s_1403b7d80_0 *)(((char *)((void *)this)) + 880)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 696)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x2a8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 680);
    }
    this->f0x2a8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x218_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 536);
    }
    this->f0x218_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

struct class_1463b60c0 *class_1463b60c0::vf4()
{
    struct s_142fffb50_32 *v1;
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
            v11 = this->f0x108_64;
            local_38 = this->f0x110_64;
            local_28 = v11;
            ((struct class_1463b60c0 *)(v10))->ctor(&local_28, &local_38);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
