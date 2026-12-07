#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142707710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624d860 *class_14624d860::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint64_t a5)
{
    struct class_14624d860 *self = this;
    struct s_142707710_33 *v1;
    void *v2, *v4, *v10;
    uint32_t v3, v8, v11, v12;
    uint64_t v5, v6, v9, v13;
    struct s_142707710_32 *v7;

    v1 = (struct s_142707710_33 *)a5;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    v2 = ((char *)((void *)self)) + 168;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    self->f0x10_32 = 600;
    self->vt = ((struct class_14624d860_vtbl *)((void *)&g_14624d860));
    *(uint128_t *)&self->f0x100_32 = 0;
    self->f0xa0_64 = v1->f0x118_64;
    self->f0xc8_32 = a4;
    *(uint128_t *)(((char *)((void *)self)) + 224) = *(uint128_t *)(((char *)((void *)v1)) + 256);
    self->f0xf0_32 = v1->f0x110_32;
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)self)) + 184)), 2);
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        return self;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7 == NULL) goto continue_b11;
        v8 = self->f0x104_32;
        if (v8 != self->f0x100_32) {
            v9 = v8;
            v10 = (void *)self->f0x108_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            v12 = self->f0x104_32;
            if (v12 != 0) {
                memcpy(v10, ((void *)(self->f0x108_64)), (uint64_t)v12 << 2);
            }
            v13 = self->f0x108_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            self->f0x108_64 = (uint64_t)v10;
            self->f0x100_32 = v11;
            v9 = self->f0x104_32;
        }
        self->f0x104_32 = v9 + 1;
        *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 2)) = v7->f0x8_32;
    continue_b11:
        v6 = v6 + 8;
    } while (v5 != v6);
    return self;
}

struct class_14624d860 *class_14624d860::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v6, v8;
    struct s_1427078b0_32 *v2;
    uint32_t v3, v7;
    uint8_t v5;
    bool v9;

    this->f0x104_32 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x28_64 + (v3 >> 3);
    v5 = atomic_and8(v4, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v6;
        v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v3) + 0x100000000);
        v9 = v6 == v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

struct class_14624d860 *class_14624d860::vf1()
{
    struct class_14624d860 *v1;
    v256_t v2, v3;
    uint32_t v4;
    void *v5, *v7;
    uint64_t v6;

    v1 = (struct class_14624d860 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14624d860_vtbl *)((void *)&g_1462d5fa0));
    v2 = *(v256_u *)(((char *)((void *)this)) + 192);
    v3 = *(v256_u *)(((char *)((void *)this)) + 224);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
    *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
    v1->f0x10_32 = 600;
    v1->vt = ((struct class_14624d860_vtbl *)((void *)&g_14624d860));
    *(uint128_t *)&v1->f0x100_32 = 0;
    v4 = this->f0x104_32;
    if (v4 != 0) {
        v5 = (void *)this->f0x108_64;
        v6 = (uint64_t)v4 << 2;
        v7 = (void *)sub_144d9c140(4, v6);
        v1->f0x108_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        v1->f0x100_32 = v4;
        memcpy(v7, v5, v6);
        v1->f0x104_32 = v4;
    }
    return v1;
}

int32_t class_14624d860::vf7(void *a2, uint32_t a3)
{
    struct class_14624d860 *self = this;
    struct s_140aeb590_16 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6;
    v256_t v7, v8;

    v1 = (struct s_140aeb590_16 *)sub_140aeb590(self->f0x104_32, 0, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
    self->f0xd0_64 = (uint64_t)v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&self->f0xd0_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&self->f0xd0_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = self->f0x104_32;
    if (v5 != 0) {
        memcpy(((void *)(self->f0xd0_64 + 40)), ((void *)(self->f0x108_64)), (uint64_t)v5 << 2);
    }
    if (a2 == NULL) {
        v6 = 1;
    } else if (a3 != 96) {
        v6 = 2;
    } else {
        v7 = *(v256_u *)(((char *)((void *)self)) + 160);
        v8 = *(v256_u *)(((char *)((void *)self)) + 192);
        *(v256_u *)(((char *)(a2)) + 64) = *(v256_u *)(((char *)((void *)self)) + 224);
        *(v256_u *)(((char *)(a2)) + 32) = v8;
        *(v256_u *)a2 = v7;
        v6 = 0;
    }
    return v6;
}

struct class_1462d5fa0 *class_1462d5fa0::vf1()
{
    struct class_1462d5fa0 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462d5fa0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d5fa0_vtbl *)((void *)&g_1462d5fa0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        v1->f0x10_32 = 600;
    }
    return v1;
}
