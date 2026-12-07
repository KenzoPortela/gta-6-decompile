#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/network/network_1407392d0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_140a64ac0.h"
#include "americas/src/sub_story/game/audio/audio_140a64c90.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b6780 *class_146641990::vf1()
{
    struct s_140c714b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b6780 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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
            v10 = ((struct class_1465b6780 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b6780 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465b6780 *class_1465b6780::ctor(struct class_146641990 *a2)
{
    void *v1;
    uint64_t v2, v5;
    uint16_t v3, v6;
    struct s_140c71100_0 *v4;

    ((struct class_1465b76e0 *)((struct class_1465b76e0 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 104;
    this->vt = ((struct class_1465b6780_vtbl *)((void *)&g_1465b6780));
    *(uint128_u *)v1 = 0;
    v2 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    v3 = atomic_add16(v2, 1);
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(v1)), a2->f0x58_64, 0, 1);
    v5 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v5 != 0) {
        v6 = atomic_add16(v5, 0xffff);
    }
    return this;
}

struct class_1465b76e0 *class_1465b76e0::ctor(struct class_146641990 *a2)
{
    ((struct class_1465bc770 *)((struct class_1465bc770 *)this))->ctor(a2);
    this->vt = ((struct class_1465b76e0_vtbl *)((void *)&g_1465b76e0));
    this->f0x5c_64 = 0;
    return this;
}

struct class_1465b6d90 *class_1466415c0::vf1()
{
    struct s_140c71600_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b6d90 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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
            v10 = ((struct class_1465b6d90 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b6d90 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465b6d90 *class_1465b6d90::ctor(struct class_1466415c0 *a2)
{
    void *v1, *v6;
    struct s_140c716a0_32 *v2;
    struct s_140c716a0_33 *v3;
    struct s_140c71100_0 *v4;
    struct s_140c716a0_34 *v5;
    struct s_140c71100_0 *v7;

    ((struct class_1465bc470 *)((struct class_1465bc470 *)this))->ctor(a2);
    this->vt = ((struct class_1465b6d90_vtbl *)((void *)&g_1465b6d90));
    ((struct class_1466c83b0 *)((struct class_1466c83b0 *)((uint64_t)this + 88)))->ctor(((struct s_140356ce0_32 *)(((char *)((void *)a2)) + 64)));
    v1 = ((char *)((void *)this)) + 192;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (struct s_140c716a0_32 *)this->f0x8_64;
    v3 = (struct s_140c716a0_33 *)v2->f0x30_64;
    if (v3 != NULL) {
        v4 = (struct s_140c71100_0 *)sub_1454a7930();
        sub_140c71100(v4, ((struct s_14030c430_0 *)(v1)), v3->f0x8_64, 0, 7);
        v2 = (struct s_140c716a0_32 *)this->f0x8_64;
    }
    v5 = (struct s_140c716a0_34 *)v2->f0x38_64;
    if (v5 != NULL) {
        v6 = ((char *)((void *)this)) + 208;
        v7 = (struct s_140c71100_0 *)sub_1454a7930();
        sub_140c71100(v7, ((struct s_14030c430_0 *)(v6)), v5->f0x8_64, 0, 7);
    }
    return this;
}

struct class_1466c83b0 *class_1466c83b0::ctor(struct s_140356ce0_32 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1466c83b0_vtbl *)((void *)&g_1466c83b0));
    this->f0x18_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = 0;
    this->f0x50_64 = 0xffffffffffffffff;
    this->f0x58_32 = 0;
    this->f0x5c_32 = a2->f0x24_32;
    this->f0x60_16 = 0;
    this->f0x62_8 = 0;
    this->f0x64_32 = 1;
    sub_140c717e0(this, a2);
    return this;
}

void sub_140c717e0(struct s_140c717e0_0 *a1, struct s_140c717e0_1 *a2)
{
    void *v1, *v2;
    struct s_140c717e0_32 *v3;
    uint32_t v4, v5, v7, v8;
    struct s_140c717e0_33 *v6;
    uint128_t local_38;

    a1->f0x20_64 = (uint64_t)a2;
    v1 = ((char *)((void *)a1)) + 40;
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 56;
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(v2)));
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(a2->f0x40_64)));
    v3 = (struct s_140c717e0_32 *)a1->f0x30_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    *(uint128_u *)v1 = local_38;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(a2->f0x50_64)));
    v6 = (struct s_140c717e0_33 *)a1->f0x40_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    *(uint128_u *)v2 = local_38;
    return;
}

struct class_1465bc470 *class_1465bc470::ctor(struct class_1466415c0 *a2)
{
    struct class_1465bc470 *self = this;
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v8, v12;
    uint32_t v7, v10, v11;

    self->vt = ((struct class_1465bc470_vtbl *)((void *)&g_1465bc470));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        v6 = VCALL(v5, 1)(v5);
        v7 = self->f0x14_32;
        if (v7 != self->f0x10_32) {
            v8 = v7;
            v9 = (void *)self->f0x18_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = self->f0x14_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(self->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = self->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            self->f0x18_64 = (uint64_t)v9;
            self->f0x10_32 = v10;
            v8 = self->f0x14_32;
        }
        v4 = v4 + 8;
        self->f0x14_32 = v8 + 1;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    } while (v3 != v4);
    return self;
}

struct class_1465bc770 *class_1465bc770::ctor(struct class_146641990 *a2)
{
    struct class_1465bc770 *self = this;
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v8, v12;
    uint32_t v7, v10, v11;

    self->vt = ((struct class_1465bc770_vtbl *)((void *)&g_1465bc770));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        v6 = VCALL(v5, 1)(v5);
        v7 = self->f0x14_32;
        if (v7 != self->f0x10_32) {
            v8 = v7;
            v9 = (void *)self->f0x18_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = self->f0x14_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(self->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = self->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            self->f0x18_64 = (uint64_t)v9;
            self->f0x10_32 = v10;
            v8 = self->f0x14_32;
        }
        v4 = v4 + 8;
        self->f0x14_32 = v8 + 1;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    } while (v3 != v4);
    return self;
}
