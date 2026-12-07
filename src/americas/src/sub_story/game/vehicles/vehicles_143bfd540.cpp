#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfd540.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/game/vfx/vfx_140f0fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141277ae0.h"
#include "americas/src/sub_story/game/scene/scene_1415999c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfd4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143bfd540(struct s_143bfd540_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7;
    uint64_t v3, v8, v11;
    struct s_143bfd540_32 *v5, *v6, *v9, *v10;
    uint64_t local_50;
    uint64_t local_48;

    sub_143bfd6c0(((struct s_143bfd6c0_0 *)(((char *)((void *)a1)) + 48)), a2);
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x34_32;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = a1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x38_64 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_143bfd540_32 *)sub_144d9c140(16, (uint64_t)v2 * 960);
        v6 = (struct s_143bfd540_32 *)a1->f0x38_64;
        v7 = a1->f0x34_32;
        if (v7 != 0) {
            v8 = (uint64_t)v7 * 960;
            local_50 = v7;
            local_48 = (uint64_t)v5;
            v9 = v5;
            v10 = v6;
            v11 = v8;
            do {
                if (v9 != NULL) {
                    ((struct class_146561d28 *)((struct class_146561d28 *)v9))->ctor(((struct s_143bfda60_1 *)(v10)));
                }
                v9 = ((struct class_146561d28 *)(((char *)((void *)v9)) + 960));
                v10 = ((struct class_146561d28 *)(((char *)((void *)v10)) + 960));
                v11 = v11 - 960;
            } while (v11 != 0);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((struct class_146561d28 *)(((char *)((void *)v6)) + 960));
                v8 = v8 - 960;
            } while (v8 != 0);
            v6 = (struct s_143bfd540_32 *)a1->f0x38_64;
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x38_64 = (uint64_t)v5;
        v4 = v2;
    }
    a1->f0x30_32 = v4;
    return;
}

void sub_143bfd650(struct s_143bfd650_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 960;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 960;
            v3 = v3 - 960;
        } while (v3 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    return;
}

uint32_t sub_143bfd6c0(struct s_143bfd6c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v4, v5, v10, v13, v14, v15, v17;
    void *v3;
    struct s_143bfd6c0_32 *v7, *v9, *v11, *v12;
    struct class_146561d28 *v16;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (__builtin_expect(!!(v1 > a2), 0)) {
            v2 = (uint64_t)a2 * 960;
            v3 = (void *)(a1->f0x8_64 + v2);
            v4 = (uint64_t)v1 * 960 - v2;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 960;
                v4 = v4 - 960;
            } while (v4 != 0);
        }
    } else {
        v5 = a2;
        if (a1->f0x0_32 >= a2) {
            v6 = v1;
            v7 = (struct s_143bfd6c0_32 *)a1->f0x8_64;
        } else {
            v7 = (struct s_143bfd6c0_32 *)sub_144d9c140(16, v5 * 960);
            v8 = a1->f0x4_32;
            if (v8 != 0) {
                v9 = (struct s_143bfd6c0_32 *)a1->f0x8_64;
                v10 = (uint64_t)v8 * 960;
                v11 = v7;
                v12 = v9;
                v13 = v10;
                do {
                    if (v11 != NULL) {
                        ((struct class_146561d28 *)((struct class_146561d28 *)v11))->ctor(((struct s_143bfda60_1 *)(v12)));
                    }
                    v11 = ((struct class_146561d28 *)(((char *)((void *)v11)) + 960));
                    v12 = ((struct class_146561d28 *)(((char *)((void *)v12)) + 960));
                    v13 = v13 - 960;
                } while (v13 != 0);
                do {
                    VCALL(v9, 0)(v9, 0);
                    v9 = ((struct class_146561d28 *)(((char *)((void *)v9)) + 960));
                    v10 = v10 - 960;
                } while (v10 != 0);
            }
            v14 = a1->f0x8_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = a2;
            v6 = a1->f0x4_32;
        }
        if (v6 == a2) {
            a1->f0x4_32 = a2;
            return a2;
        }
        v15 = (uint64_t)v6 * 960;
        v16 = ((struct class_146561d28 *)(((char *)((void *)v7)) + v15));
        v17 = v5 * 960 - v15;
        do {
            if (v16 != NULL) {
                v16->f0x28_32 = 0;
                *(v256_u *)(((char *)((void *)v16)) + 8) = v256(0, 0, 0, 0);
                v16->vt = ((struct class_146561d28_vtbl *)((void *)&g_146561d28));
                v16->f0x30_32 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 56) = 0;
                v16->f0x48_32 = 0x1ffff;
                *(uint128_u *)(((char *)((void *)v16)) + 76) = 0;
                v16->f0x5c_64 = 0x1ffff00000000;
                *(v256_u *)(((char *)((void *)v16)) + 132) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v16)) + 100) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v16)) + 160) = v256(0, 0, 0, 0);
                v16->f0x68_64 = (uint64_t)&g_146305860;
                *(v256_u *)(((char *)((void *)v16)) + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v16)) + 221) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v16)) + 268) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v16)) + 256) = v256(0, 0, 0, 0);
                v16->f0x140_32 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 304) = 0;
                v16->f0x158_32 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 328) = 0;
                v16->f0x170_32 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 352) = 0;
                v16->f0x188_16 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 376) = 0;
                v16->f0x1a0_32 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 400) = 0;
                v16->f0x1b8_32 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 424) = 0;
                v16->f0x1d0_32 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 448) = 0;
                v16->f0x1e8_32 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 472) = 0;
                v16->f0x200_32 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 496) = 0;
                v16->f0x218_32 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 520) = 0;
                v16->f0x230_32 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 544) = 0;
                v16->f0x248_32 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 568) = 0;
                v16->f0x260_32 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 592) = 0;
                v16->f0x278_32 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 616) = 0;
                v16->f0x290_32 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 640) = 0;
                memset(((char *)((void *)v16)) + 672, 0, 264);
                v16->f0x2c8_32 = 8;
                *(uint128_t *)(((char *)((void *)v16)) + 912) = 0;
                v16->f0x298_64 = (uint64_t)&g_1465463d0;
                v16->f0x3a0_16 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 720) = 0;
                v16->f0x2e0_8 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 744) = 0;
                v16->f0x2f8_8 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 768) = 0;
                v16->f0x310_8 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 792) = 0;
                v16->f0x328_8 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 816) = 0;
                v16->f0x340_8 = 0;
                v16->f0x358_8 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 840) = 0;
                v16->f0x370_8 = 0;
                *(uint128_t *)(((char *)((void *)v16)) + 864) = 0;
                v16->f0x388_8 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 888) = 0;
                v16->f0x2cc_32 = 8;
                v16->f0x3b8_8 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 936) = 0;
            }
            v16 = ((struct class_146561d28 *)(((char *)((void *)v16)) + 960));
            v17 = v17 - 960;
        } while (v17 != 0);
    }
    a1->f0x4_32 = a2;
    return a2;
}

struct class_146561d28 *class_146561d28::ctor(struct s_143bfda60_1 *a2)
{
    struct class_146561d28 *self = this;
    uint32_t v1, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v2, *v6, *v21, *v23;
    uint64_t v3, v4, v5, v19, v20, v22;

    ((struct class_1465c1168 *)((struct class_1465c1168 *)self))->ctor();
    self->vt = ((struct class_146561d28_vtbl *)((void *)&g_146561d28));
    self->f0x30_32 = a2->f0x30_32;
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    self->f0x48_32 = a2->f0x48_32;
    self->f0x4c_32 = a2->f0x4c_32;
    *(uint128_t *)(((char *)((void *)self)) + 80) = 0;
    self->f0x60_32 = a2->f0x60_32;
    self->f0x64_32 = a2->f0x64_32;
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    self->f0x90_32 = 0;
    self->f0x68_64 = (uint64_t)&g_146305880;
    *(uint128_u *)&self->f0x98_32 = 0;
    v1 = a2->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0xa0_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = sub_144d9c140(8, v3);
        self->f0xa0_64 = v4;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            __trap("bp");
        }
        self->f0x98_32 = v1;
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
                *(uint32_u *)(((char *)(v6)) + 16) = *(uint32_u *)(((char *)(v2)) + v5 + 16);
            }
            v5 = v5 + 24;
        } while (v3 != v5);
        self->f0x9c_32 = v1;
    }
    *(uint128_u *)(((char *)((void *)self)) + 168) = 0;
    self->f0xb8_16 = 0;
    self->f0x68_64 = (uint64_t)&g_146305860;
    *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 208) = *(uint128_t *)(((char *)((void *)a2)) + 208);
    *(uint128_t *)(((char *)((void *)self)) + 224) = 0;
    self->f0xf0_32 = 0;
    self->f0xf4_32 = a2->f0xf4_32;
    self->f0xf8_32 = 0;
    self->f0xfc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_64 = a2->f0x110_64;
    v7 = a2->f0x128_32;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x128_32 = v7;
    v8 = a2->f0x140_32;
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    self->f0x140_32 = v8;
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    self->f0x158_32 = a2->f0x158_32;
    *(uint128_t *)(((char *)((void *)self)) + 352) = 0;
    self->f0x170_32 = a2->f0x170_32;
    *(uint128_u *)(((char *)((void *)self)) + 376) = 0;
    self->f0x188_16 = a2->f0x188_16;
    v9 = a2->f0x1a0_32;
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    self->f0x1a0_32 = v9;
    v10 = a2->f0x1b8_32;
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    self->f0x1b8_32 = v10;
    v11 = a2->f0x1d0_32;
    *(uint128_t *)(((char *)((void *)self)) + 448) = 0;
    self->f0x1d0_32 = v11;
    v12 = a2->f0x1e8_32;
    *(uint128_u *)(((char *)((void *)self)) + 472) = 0;
    self->f0x1e8_32 = v12;
    v13 = a2->f0x200_32;
    *(uint128_t *)(((char *)((void *)self)) + 496) = 0;
    self->f0x200_32 = v13;
    v14 = a2->f0x218_32;
    *(uint128_u *)(((char *)((void *)self)) + 520) = 0;
    self->f0x218_32 = v14;
    v15 = a2->f0x230_32;
    *(uint128_t *)(((char *)((void *)self)) + 544) = 0;
    self->f0x230_32 = v15;
    v16 = a2->f0x248_32;
    *(uint128_u *)(((char *)((void *)self)) + 568) = 0;
    self->f0x248_32 = v16;
    v17 = a2->f0x260_32;
    *(uint128_t *)(((char *)((void *)self)) + 592) = 0;
    self->f0x260_32 = v17;
    *(uint128_u *)(((char *)((void *)self)) + 616) = 0;
    self->f0x278_32 = a2->f0x278_32;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x290_32 = a2->f0x290_32;
    *(v256_u *)(((char *)((void *)self)) + 672) = v256(0, 0, 0, 0);
    self->f0x2c0_32 = 0;
    self->f0x2c8_64 = 8;
    v18 = a2->f0x2cc_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 3;
        if (v18 >= 9) {
            self->f0x2c8_32 = v18;
        }
        v20 = v19 + ((uint64_t)v18 << 4);
        v21 = ((char *)((void *)self)) + 720;
        v22 = 0;
        do {
            v23 = ((char *)(v21)) + v22;
            *(uint128_u *)v23 = 0;
            *(uint8_t *)(((char *)(v23)) + 16) = *(uint8_t *)(((char *)((void *)a2)) + v22 + 736);
            v22 = v22 + 24;
        } while (v20 != v22);
        self->f0x2cc_32 = v18;
    }
    self->f0x3a0_16 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 912) = 0;
    self->f0x298_64 = (uint64_t)&g_1465463d0;
    *(uint128_u *)(((char *)((void *)self)) + 936) = 0;
    self->f0x3b8_8 = a2->f0x3b8_8;
    return self;
}

struct class_1465463f0 *class_1465463f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465463f0_vtbl *)((void *)&g_1465463f0));
    this->f0x30_64 = 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1465463f0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = a2;
        v3 = ((char *)((void *)this)) + 56;
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = (v2 << 3) + (v2 << 4);
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint128_u *)v6 = 0;
            *(uint8_t *)(((char *)(v6)) + 16) = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    this->f0x34_32 = a2;
    return;
}

void sub_143bfde60(struct s_143bfde60_0 *a1)
{
    a1->f0x30_64 = 8;
    return;
}

struct class_146561d28 *class_146561d28::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146561d28_vtbl *)((void *)&g_146561d28));
    this->f0x298_64 = (uint64_t)&g_1465463f0;
    this->f0x2c8_64 = 8;
    this->f0x68_64 = (uint64_t)&g_146305880;
    this->f0x9c_32 = 0;
    v1 = this->f0xa0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128, &g_1465463f0);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

int32_t class_146561d10::vf1(uint32_t a2)
{
    return sub_143bfd6c0(((struct s_143bfd6c0_0 *)(((char *)((void *)this)) + 48)), a2);
}
