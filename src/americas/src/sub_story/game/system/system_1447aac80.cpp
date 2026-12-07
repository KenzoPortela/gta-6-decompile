#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1447aac80.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/physics/physics_142115880.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/animation/animation_1447a8bb0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"
#include "americas/src/sub_story/game/task/ai_14523fa10.h"
#include "americas/src/sub_story/game/physics/physics_14554ca50.h"

struct class_14667a5b0 *class_14667a5b0::ctor(void *a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor(a2);
    this->vt = ((struct class_14667a5b0_vtbl *)((void *)&g_14667a5b0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}

struct class_14667a5b0 *class_14667a5b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t class_14667a5b0::vf1()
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
    this->f0xc_32 = 0;
    return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf1();
}

struct class_14667a5b0 *class_14667a5b0::vf2()
{
    struct class_14667a5b0 *self = this;
    struct class_14667a5b0 *v1;
    void *v2, *v7, *v9, *v14;
    uint16_t v3, v11;
    uint64_t v4, v5, v6, v8, v10, v12, v13, v15;

    v1 = (struct class_14667a5b0 *)sub_144f97130(72);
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
    v1->vt = ((struct class_14667a5b0_vtbl *)((void *)&g_14667a5b0));
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v3 = self->f0x30_16;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v1->f0x30_16 = v3;
        v1->f0x32_16 = v3;
        v5 = sub_144d9c140(4, v4);
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 != NULL) {
                sub_1447ab150(v7);
            }
            v6 = v6 + 8;
        } while (v4 != v6);
        v1->f0x28_64 = v5;
        v8 = (uint32_t)v3 << 3;
        v9 = (void *)self->f0x28_64;
        v10 = 0;
        do {
            *(uint64_u *)(v5 + v10) = *(uint64_u *)(((char *)(v9)) + v10);
            v10 = v10 + 8;
        } while (v8 != v10);
    }
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v11 = self->f0x40_16;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v1->f0x40_16 = v11;
        v1->f0x42_16 = v11;
        v12 = (uint32_t)v11 << 2;
        v13 = sub_144d9c140(4, v12);
        v1->f0x38_64 = v13;
        v14 = (void *)self->f0x38_64;
        v15 = 0;
        do {
            *(uint32_u *)(v13 + v15) = *(uint32_u *)(((char *)(v14)) + v15);
            v15 = v15 + 4;
        } while (v12 != v15);
    }
    return v1;
}

uint64_t class_14667a5b0::vf3(struct s_140086830_43 *a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf3(a2);
    sub_1447aafd0(a2, ((struct s_141122990_36 *)(((char *)((void *)this)) + 40)));
    return ((uint64_t)(sub_1447ab0a0(a2, ((struct s_141122990_36 *)(((char *)((void *)this)) + 56)))));
}

int8_t class_14667a5b0::vf4(uint32_t a2)
{
    if (a2 != 5) {
        return sub_14221c5d0(__noarg, a2);
    }
    return 1;
}

int8_t class_14667a5b0::vf5(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;
    float v6;
    uint32_t local_1c;

    v1 = (void *)this->f0x28_64;
    v2 = (void *)a5;
    if ((uint8_t)sub_1447aaf80(v1, this->f0x30_16, a2, &local_1c) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)local_1c << 3) + 4);
        v6 = *(float_u *)(this->f0x38_64 + (v5 << 2));
        v3 = as_u32(v6);
        v4 = v6 > 0.0f;
    }
    *(uint32_u *)v2 = v3;
    return v4;
}

uint64_t class_14667a5b0__vf16(void)
{
    return (uint64_t)&g_149e4e918;
}

int32_t class_14667a5b0::vf17()
{
    uint16_t v1, v3;
    uint64_t v2;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_1407e0400(0, ((struct s_1453de3f0_1 *)(this->f0x28_64)), (uint32_t)v1 << 3);
    }
    v3 = this->f0x40_16;
    if (v3 == 0) {
        return v2;
    }
    return sub_1407e0400((uint32_t)v2, ((struct s_1453de3f0_1 *)(this->f0x38_64)), (uint32_t)v3 << 2);
}

int8_t sub_1447aaf80(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    int32_t v3, v4, v8;
    bool v5;
    int32_t v6, v7;

    if (a2 != 0) {
        v1 = (uint32_t)a2 - 1;
        v2 = 0;
        for (;;) {
            v3 = (int32_t)(v1 + v2) >> 1;
            *(uint32_u *)a4 = v3;
            v4 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)v3 << 3));
            if (v4 == a3) break;
            v5 = v4 > a3;
            v6 = v5 ? (uint32_t)v2 : v3 + 1;
            v7 = v5 ? v3 - 1 : (uint32_t)v1;
            if (v6 > v7) {
                v8 = v6;
                *(uint32_u *)a4 = v8;
                return 0;
            }
            v1 = (uint32_t)v7;
            v2 = (uint32_t)v6;
        }
        return 1;
    }
    v8 = 0;
    *(uint32_u *)a4 = v8;
    return 0;
}

struct s_1447aafd0_0 *sub_1447aafd0(struct s_1447aafd0_0 *a1, struct s_1447aafd0_1 *a2)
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
        v7 = (uint32_t)v4 << 3;
        v6 = sub_144d9c140(4, v7);
        v8 = 0;
        do {
            v9 = (void *)(v6 + v8);
            if (v9 != NULL) {
                sub_1447ab150(v9);
            }
            v8 = v8 + 8;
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
            sub_1447ab170(a1, a2->f0x0_64 + v10);
            v11 = v11 + 1;
            v10 = v10 + 8;
        } while (v11 < local_2a);
    }
    return a1;
}

struct s_1447ab0a0_0 *sub_1447ab0a0(struct s_1447ab0a0_0 *a1, struct s_1447ab0a0_1 *a2)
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
            VCALL(a1, 2)(a1, a2->f0x0_64 + v8);
            v9 = v9 + 1;
            v8 = v8 + 4;
        } while (v9 < local_22);
    }
    return a1;
}

void *sub_1447ab150(void *a1)
{
    *(uint64_u *)a1 = 0xffffffff000000ff;
    return a1;
}

void *sub_1447ab170(void *a1, uint64_t a2)
{
    sub_1447ab190(a2, a1);
    return a1;
}

void sub_1447ab190(uint64_t a1, void *a2)
{
    VCALL(a2, 6)(a2, a1);
    VCALL(a2, 5)(a2, a1 + 4); return;
}

void class_14667a5b0::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667a5b0_vtbl *)((void *)&g_14667a5b0));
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

struct class_14667a5b0 *class_14667a5b0::ctor_2()
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(5);
    this->vt = ((struct class_14667a5b0_vtbl *)((void *)&g_14667a5b0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}
