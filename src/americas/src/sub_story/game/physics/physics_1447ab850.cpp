#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447ab850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9050.h"
#include "americas/src/sub_story/game/network/network_1407e0090.h"
#include "americas/src/sub_story/game/weapons/weapons_1407e00c0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/physics/physics_142115880.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/animation/animation_1447a8b30.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/system/system_1447aac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14667a490 *class_14667a490::ctor(void *a2)
{
    uint64_t v1;
    void *v2;

    ((struct class_14667a370 *)((struct class_14667a370 *)this))->ctor_2(a2);
    this->vt = ((struct class_14667a490_vtbl *)((void *)&g_14667a490));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        this->f0x30_64 = 0;
    } else if (this->f0x30_64 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        sub_140038160(((void *)(*(uint64_u *)v2)), ((char *)((void *)this)) + 48);
    }
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 56);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 72);
    return this;
}

struct class_14667a370 *class_14667a370::ctor_2(void *a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor(a2);
    this->vt = ((struct class_14667a370_vtbl *)((void *)&g_14667a370));
    return this;
}

struct class_14667a490 *class_14667a490::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14667a490 *class_14667a490::vf2()
{
    struct class_14667a490 *self = this;
    struct class_14667a490 *v1;
    void *v2, *v6, *v11;
    uint16_t v3, v8;
    uint64_t v4, v5, v7, v9, v10, v12;

    v1 = (struct class_14667a490 *)sub_144f97130(96);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->f0x28_64 = self->f0x28_64;
    v1->vt = ((struct class_14667a490_vtbl *)((void *)&g_14667a490));
    v1->f0x30_64 = self->f0x30_64;
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v3 = self->f0x40_16;
    if (v3 != 0) {
        v1->f0x40_16 = v3;
        v1->f0x42_16 = v3;
        v4 = (uint32_t)v3 << 2;
        v5 = sub_144d9c140(4, v4);
        v1->f0x38_64 = v5;
        v6 = (void *)self->f0x38_64;
        v7 = 0;
        do {
            *(uint32_u *)(v5 + v7) = *(uint32_u *)(((char *)(v6)) + v7);
            v7 = v7 + 4;
        } while (v4 != v7);
    }
    v1->f0x48_64 = 0;
    v1->f0x50_32 = 0;
    v8 = self->f0x50_16;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v1->f0x50_16 = v8;
        v1->f0x52_16 = v8;
        v9 = (uint32_t)v8 << 2;
        v10 = sub_144d9c140(4, v9);
        v1->f0x48_64 = v10;
        v11 = (void *)self->f0x48_64;
        v12 = 0;
        do {
            *(uint32_u *)(v10 + v12) = *(uint32_u *)(((char *)(v11)) + v12);
            v12 = v12 + 4;
        } while (v9 != v12);
    }
    v1->f0x58_64 = self->f0x58_64;
    return v1;
}

uint64_t class_14667a490::vf3(struct s_140086830_43 *a2)
{
    ((struct class_14667a370 *)((struct class_14667a370 *)this))->vf3(a2);
    sub_1447abc70(a2, ((struct s_141122990_36 *)(((char *)((void *)this)) + 56)));
    sub_1447ab0a0(a2, ((struct s_141122990_36 *)(((char *)((void *)this)) + 72)));
    return VCALL(a2, 11)(a2, ((char *)((void *)this)) + 88);
}

int8_t class_14667a490::vf4(uint32_t a2)
{
    if (a2 != 3) {
        return ((struct class_14667a370 *)((struct class_14667a370 *)__noarg))->vf4(a2);
    }
    return 1;
}

int8_t class_14667a490::vf5(int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    float v3;
    uint32_t local_14;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a2 < 1888976341), 0)) {
        if (a2 != -1730054900 && a2 != -141448865) {
            if (a2 == 272409482) {
                return sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x58_8);
            }
            return sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x28_8);
        }
    } else {
        if (__builtin_expect(!!(a2 <= 2058002271), 0)) {
            if (a2 == 1888976341 || a2 == 1892841257) {
                return sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x58_8);
            }
            return sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x28_8);
        }
        if (a2 == 2119745696) {
            return sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x58_8);
        }
        if (a2 != 2058002272) {
            return sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x28_8);
        }
    }
    if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(this->f0x30_64)), a3, &local_14) != 0) {
        v2 = *(uint32_u *)(this->f0x38_64 + ((uint64_t)local_14 << 2));
        if (v2 >= 0) {
            v3 = *(float_u *)(this->f0x48_64 + ((int64_t)v2 << 2));
            *(float_u *)v1 = v3;
            return v3 > 0.0f;
        }
    }
    return 0;
}

uint64_t class_14667a490__vf16(void)
{
    return (uint64_t)&g_149e4e8d8;
}

int32_t class_14667a490::vf17()
{
    uint64_t v1;
    uint16_t v2, v3;

    v1 = ((struct class_14667a370 *)((struct class_14667a370 *)this))->vf17();
    v2 = this->f0x40_16;
    if (v2 != 0) {
        v1 = sub_1407e0400((uint32_t)v1, ((struct s_1453de3f0_1 *)(this->f0x38_64)), (uint32_t)v2 << 2);
    }
    v3 = this->f0x50_16;
    if (v3 != 0) {
        v1 = sub_1407e0400((uint32_t)v1, ((struct s_1453de3f0_1 *)(this->f0x48_64)), (uint32_t)v3 << 2);
    }
    return sub_1407e0400((uint32_t)v1, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 88)), 1);
}

int8_t class_14667a370::vf4(uint32_t a2)
{
    if (a2 != 1) {
        return sub_14221c5d0(__noarg, a2);
    }
    return 1;
}

uint64_t class_14667a370::vf3(void *a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf3(a2);
    return VCALL(a2, 11)(a2, ((char *)((void *)this)) + 40);
}

struct s_1447abc70_0 *sub_1447abc70(struct s_1447abc70_0 *a1, struct s_1447abc70_1 *a2)
{
    uint16_t v1, v2, v4, v6, v7;
    uint64_t v3, v5, v8, v9;
    uint16_t local_22;

    local_22 = a2->f0x8_16;
    VCALL(a1, 8)(a1, &local_22);
    v1 = local_22;
    if ((a1->f0x8_8 & 1) == 0 || a2->f0x8_16 >= v1) {
        v2 = v1;
    } else {
        v3 = a2->f0x0_64;
        if (v3 == 0) {
            v4 = v1;
            v5 = sub_144d9c140(4, (uint32_t)v4 << 2);
            v2 = local_22;
        } else {
            sub_144d9c130(v3);
            v6 = local_22;
            if (v6 == 0) {
                v5 = 0;
                v2 = 0;
            } else {
                v7 = v6;
                v5 = sub_144d9c140(4, (uint32_t)v7 << 2);
                v2 = local_22;
            }
        }
        a2->f0x0_64 = v5;
        a2->f0xa_16 = v2;
        a2->f0x8_16 = v2;
    }
    if (v2 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            VCALL(a1, 5)(a1, a2->f0x0_64 + v8);
            v9 = v9 + 1;
            v8 = v8 + 4;
        } while (v9 < local_22);
    }
    return a1;
}

void class_14667a490::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667a490_vtbl *)((void *)&g_14667a490));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->dtor(); return;
}

struct class_14667a370 *class_14667a370::vf2()
{
    struct class_14667a370 *self = this;
    struct class_14667a370 *v1;
    void *v2;

    v1 = (struct class_14667a370 *)sub_144f97130(48);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->vt = ((struct class_14667a370_vtbl *)((void *)&g_14667a370));
    v1->f0x28_64 = self->f0x28_64;
    return v1;
}

uint64_t class_14667a370__vf16(void)
{
    return (uint64_t)&g_149e4e898;
}

struct class_14667a490 *class_14667a490::ctor_2()
{
    ((struct class_14667a370 *)((struct class_14667a370 *)this))->ctor(3);
    this->vt = ((struct class_14667a490_vtbl *)((void *)&g_14667a490));
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x58_8 = 1;
    return this;
}

struct class_14667a400 *class_14667a400::ctor_2(void *a2)
{
    uint64_t v1;
    void *v2;

    ((struct class_14667a370 *)((struct class_14667a370 *)this))->ctor_2(a2);
    this->vt = ((struct class_14667a400_vtbl *)((void *)&g_14667a400));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        this->f0x30_64 = 0;
    } else if (this->f0x30_64 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        sub_140038160(((void *)(*(uint64_u *)v2)), ((char *)((void *)this)) + 48);
    }
    sub_1447abef0(((char *)((void *)this)) + 56);
    return this;
}

void sub_1447abef0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_14667a918 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct class_14667a918 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct class_14667a918 *)(*(ptr_u *)a1));
    }
    sub_1447ac010(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_1447ac010(struct class_14667a918 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_14667a918 *)(a1))->ctor_2(a2); return;
    }
    return;
}

struct class_14667a918 *class_14667a918::ctor_2(void *a2)
{
    this->vt = ((struct class_14667a918_vtbl *)((void *)&g_14667a918));
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), ((void *)(*(uint64_u *)a2)));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
    sub_140b59340(((char *)((void *)this)) + 40);
    return this;
}

struct class_14667a400 *class_14667a400::vf2()
{
    struct class_14667a400 *self = this;
    struct class_14667a400 *v1;
    void *v2;

    v1 = (struct class_14667a400 *)sub_144f97130(64);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->f0x28_64 = self->f0x28_64;
    v1->vt = ((struct class_14667a400_vtbl *)((void *)&g_14667a400));
    v1->f0x30_64 = self->f0x30_64;
    v1->f0x38_64 = self->f0x38_64;
    return v1;
}

uint64_t class_14667a400::vf3(void *a2)
{
    return ((struct class_14667a370 *)((struct class_14667a370 *)this))->vf3(a2);
}

int8_t class_14667a400::vf4(uint32_t a2)
{
    if (a2 != 2) {
        return ((struct class_14667a370 *)((struct class_14667a370 *)__noarg))->vf4(a2);
    }
    return 1;
}
