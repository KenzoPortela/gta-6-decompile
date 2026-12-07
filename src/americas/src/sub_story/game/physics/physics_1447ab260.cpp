#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447ab260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cba610.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/physics/physics_142115880.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/animation/animation_1447a8b70.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/system/system_1447aac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"
#include "americas/src/sub_story/game/task/ai_14523fa10.h"
#include "americas/src/sub_story/game/physics/physics_14554ca50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14667a520 *class_14667a520::ctor(void *a2)
{
    uint64_t v1;
    void *v2;

    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor(a2);
    this->vt = ((struct class_14667a520_vtbl *)((void *)&g_14667a520));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 56);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        this->f0x48_64 = 0;
    } else if (this->f0x48_64 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        sub_140038160(((void *)(*(uint64_u *)v2)), ((char *)((void *)this)) + 72);
    }
    return this;
}

struct class_14667a520 *class_14667a520::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int8_t class_14667a520::vf1()
{
    uint64_t v1, v2;

    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0xc_32 = 0;
    return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf1();
}

struct class_14667a520 *class_14667a520::vf2()
{
    struct class_14667a520 *self = this;
    struct class_14667a520 *v1;
    void *v2, *v7, *v8, *v11, *v12, *v16;
    int16_t v3, v13;
    uint64_t v4, v5, v6, v9, v10, v14, v15, v17;

    v1 = (struct class_14667a520 *)sub_144f97130(80);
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
    v1->vt = ((struct class_14667a520_vtbl *)((void *)&g_14667a520));
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v3 = self->f0x30_16;
    if (v3 != 0) {
        v1->f0x30_16 = v3;
        v1->f0x32_16 = v3;
        v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v5 = sub_144d9c140(4, v4);
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 != NULL) {
                sub_140cba610(((struct s_14001b020_1 *)(v7)));
            }
            v6 = v6 + 12;
        } while (v4 != v6);
        v1->f0x28_64 = v5;
        v8 = (void *)self->f0x28_64;
        v9 = (uint64_t)((uint32_t)v3 << 2) * 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            v12 = (void *)(v5 + v10);
            *(uint32_u *)(((char *)(v12)) + 8) = *(uint32_u *)(((char *)(v11)) + 8);
            *(uint64_u *)v12 = *(uint64_u *)v11;
            v10 = v10 + 12;
        } while (v9 != v10);
    }
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v13 = self->f0x40_16;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v1->f0x40_16 = v13;
        v1->f0x42_16 = v13;
        v14 = (uint32_t)v13 << 2;
        v15 = sub_144d9c140(4, v14);
        v1->f0x38_64 = v15;
        v16 = (void *)self->f0x38_64;
        v17 = 0;
        do {
            *(uint32_u *)(v15 + v17) = *(uint32_u *)(((char *)(v16)) + v17);
            v17 = v17 + 4;
        } while (v14 != v17);
    }
    v1->f0x48_64 = self->f0x48_64;
    return v1;
}

uint64_t class_14667a520::vf3(struct s_140086830_43 *a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf3(a2);
    sub_1447ab690(a2, ((struct s_141122990_36 *)(((char *)((void *)this)) + 40)));
    return ((uint64_t)(sub_1447ab0a0(a2, ((struct s_141122990_36 *)(((char *)((void *)this)) + 56)))));
}

int8_t class_14667a520::vf4(uint32_t a2)
{
    if (a2 != 4) {
        return sub_14221c5d0(__noarg, a2);
    }
    return 1;
}

int8_t class_14667a520::vf5(uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;
    float v6;
    uint32_t local_1c;

    v1 = (void *)this->f0x28_64;
    v2 = (void *)a5;
    if ((uint8_t)sub_1447ab620(v1, this->f0x30_16, a2, a3, ((uint64_t)(&local_1c))) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(uint32_u *)(((char *)(v1)) + (uint64_t)local_1c * 12 + 4);
        v6 = *(float_u *)(this->f0x38_64 + (v5 << 2));
        v3 = as_u32(v6);
        v4 = v6 > 0.0f;
    }
    *(uint32_u *)v2 = v3;
    return v4;
}

uint64_t class_14667a520__vf16(void)
{
    return (uint64_t)&g_149e4e8f8;
}

int32_t class_14667a520::vf17()
{
    uint16_t v1, v3;
    uint64_t v2;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_1407e0400(0, ((struct s_1453de3f0_1 *)(this->f0x28_64)), (uint32_t)v1 * 12);
    }
    v3 = this->f0x40_16;
    if (v3 == 0) {
        return v2;
    }
    return sub_1407e0400((uint32_t)v2, ((struct s_1453de3f0_1 *)(this->f0x38_64)), (uint32_t)v3 << 2);
}

int8_t sub_1447ab620(void *a1, uint16_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v7;
    uint32_t v5;
    bool v8;

    v1 = (void *)a5;
    if (a2 != 0) {
        v2 = a4 | (a3 << 32);
        v3 = 0;
        v4 = (uint32_t)a2 - 1;
        for (;;) {
            v5 = (int32_t)(v3 + v4) >> 1;
            *(uint32_u *)v1 = v5;
            v6 = ((char *)(a1)) + (uint64_t)v5 * 12;
            v7 = ((uint64_t)*(uint32_u *)(((char *)(v6)) + 8) << 32) | *(uint32_u *)v6;
            v8 = v2 < v7;
            if (v2 == v7) break;
            if (v8) {
                v4 = v5 - 1;
            } else {
                v3 = v5 + 1;
            }
            if ((int32_t)v3 > (int32_t)v4) {
                *(uint32_u *)v1 = v3;
                return 0;
            }
        }
        return 1;
    }
    v3 = 0;
    *(uint32_u *)v1 = v3;
    return 0;
}

struct s_1447ab690_0 *sub_1447ab690(struct s_1447ab690_0 *a1, struct s_1447ab690_1 *a2)
{
    uint16_t v1, v2, v4, v5;
    uint64_t v3, v6, v7, v8, v10, v11;
    void *v9;
    uint16_t local_2a;

    local_2a = a2->f0x8_16;
    VCALL(a1, 8)(a1, &local_2a);
    v1 = local_2a;
    if ((a1->f0x8_8 & 1) == 0 || a2->f0x8_16 >= v1) {
        v2 = v1;
    } else {
        v3 = a2->f0x0_64;
        if (v3 == 0) {
            v4 = v1;
        } else {
            sub_144d9c130(v3);
            v5 = local_2a;
            if (v5 == 0) {
                v6 = 0;
                v2 = 0;
                goto L_b10;
            }
            v4 = v5;
        }
        v7 = (uint64_t)((uint32_t)v4 << 2) * 3;
        v6 = sub_144d9c140(4, v7);
        v8 = 0;
        do {
            v9 = (void *)(v6 + v8);
            if (v9 != NULL) {
                sub_140cba610(((struct s_14001b020_1 *)(v9)));
            }
            v8 = v8 + 12;
        } while (v7 != v8);
        v2 = local_2a;
    L_b10:
        a2->f0x0_64 = v6;
        a2->f0xa_16 = v2;
        a2->f0x8_16 = v2;
    }
    if (v2 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            sub_1447ab760(a1, a2->f0x0_64 + v10);
            v11 = v11 + 1;
            v10 = v10 + 12;
        } while (v11 < local_2a);
    }
    return a1;
}

void *sub_1447ab760(void *a1, uint64_t a2)
{
    sub_1447ab780(a2, a1);
    return a1;
}

void sub_1447ab780(uint64_t a1, void *a2)
{
    VCALL(a2, 6)(a2, a1 + 8);
    VCALL(a2, 6)(a2, a1);
    VCALL(a2, 5)(a2, a1 + 4); return;
}

void class_14667a520::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667a520_vtbl *)((void *)&g_14667a520));
    this->vf1();
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->dtor(); return;
}

struct class_14667a520 *class_14667a520::ctor_2()
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(4);
    this->vt = ((struct class_14667a520_vtbl *)((void *)&g_14667a520));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return this;
}
