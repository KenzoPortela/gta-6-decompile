#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a10.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/peds/peds_1408060d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/physics/physics_1453e9da0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14647fbf0::vf14(struct s_140212fd0_33 *a2, void *a3)
{
    struct s_1408050b0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v14, v15, v16, v17, v20;
    bool v6, v18;
    uint32_t v7, v19;
    void *v9, *v11, *v21;
    struct class_14647ffc0 *v10;
    struct s_1408050b0_32 *v13;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x64156488)   != 0) {
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
            v2 = v1->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v2 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (v2 != v5) {
                    v2 = v6 ? v2 : v5;
                } else {
                    break;
                }
            }
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_14647ffc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x64156488)   != 0 ? a3 : NULL;
            v12 = (uint64_t)v10;
            ((struct class_14647ffc0 *)(v10))->ctor(this, a2, v11);
            return v12;
        }
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v14 = v13->f0x20_64;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v14 == 0x1fffe), 1)) {
            __trap("bp");
        }
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 != v17) {
            v14 = v18 ? v14 : v17;
        } else {
            break;
        }
    }
    v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
    v20 = v13->f0x28_64 + v15;
    *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
    v21 = (void *)v13->f0x0_64;
    if (v21 == NULL) {
        __trap("bp");
    }
    v10 = ((struct class_14647ffc0 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
    if (v13->f0x18_64 != 0) {
        sub_14004c030(v13, v10);
    }
    v11 = NULL;
    v12 = (uint64_t)v10;
    ((struct class_14647ffc0 *)(v10))->ctor(this, a2, v11);
    return v12;
}

struct class_14647ffc0 *class_14647ffc0::ctor(struct class_14647fbf0 *a2, struct s_140212fd0_33 *a3, void *a4)
{
    uint64_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v17;
    struct s_140805220_32 *v2;
    bool v7, v15;
    uint32_t v8, v16;
    void *v10, *v18;
    struct class_14647c890 *v11;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->ctor(((struct class_14647fb50 *)(a2)), a3, ((uint64_t)(a4)));
    this->vt = ((struct class_14647ffc0_vtbl *)((void *)&g_14647ffc0));
    v1 = sub_1453e9da0(a2->f0xfc_32, ((void *)(a2->f0x100_64)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd850));
    v3 = v2->f0x20_64;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_14647c890 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_1464807a0 *)((struct class_1464807a0 *)v11))->ctor(a3, ((char *)((void *)a2)) + 288, ((char *)((void *)a2)) + 272);
    } else {
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                __trap("bp");
            }
            v12 = (uint64_t)(uint32_t)v3 << 2;
            v13 = (*(uint32_u *)(v2->f0x28_64 + v12) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v13);
            v15 = v3 == v14;
            if (v3 != v14) {
                v3 = v15 ? v3 : v14;
            } else {
                break;
            }
        }
        v16 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v17 = v2->f0x28_64 + v12;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v2->f0x30_32;
        v18 = (void *)v2->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_14647c890 *)(((char *)(v18)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_14647c890 *)(v11))->ctor(a3, ((char *)((void *)a2)) + 288, ((char *)((void *)a2)) + 272);
    }
    this->f0x108_64 = (uint64_t)v11;
    this->f0x110_64 = 0;
    return this;
}

struct class_14647f7a0 *class_14647f7a0::ctor(struct class_14647fb50 *a2, struct s_140212fd0_33 *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;

    ((struct class_14647f600 *)((struct class_14647f600 *)this))->ctor_2(((struct class_14647fac0 *)(a2)), a3, ((void *)(a4)));
    this->vt = ((struct class_14647f7a0_vtbl *)((void *)&g_14647f7a0));
    this->f0xc8_8 = 0;
    sub_1408055d0(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)));
    v1 = (void *)a2->f0x108_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 3)(v1, this->f0x20_64, this);
    } else {
        v2 = 0;
    }
    this->f0xf8_64 = v2;
    this->f0x100_8 = 0;
    return this;
}

struct class_14647f600 *class_14647f600::ctor_2(struct class_14647fac0 *a2, struct s_140212fd0_33 *a3, void *a4)
{
    uint64_t v1;
    uint64_t local_28;

    ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->ctor_2(((struct class_14647f9a0 *)(a2)), a3, ((uint64_t)(a4)));
    this->vt = ((struct class_14647f600_vtbl *)((void *)&g_14647f600));
    if (__builtin_expect(!!((uint8_t)sub_140805480(a2->f0xb0_32, a2->f0xb8_64, ((uint64_t)(a4))) == 0), 0)) {
        v1 = 0;
    } else {
        sub_1408056a0(&local_28, a3, a2);
        v1 = local_28;
    }
    this->f0xc0_64 = v1;
    return this;
}

int8_t sub_140805480(uint32_t a1, uint64_t a2, uint64_t a3)
{
    return (a3 == 0) | ((a2 != 0) | (a1 != 0));
}

struct class_1464801c0 *class_1464801c0::ctor_2(struct class_14647f9a0 *a2, void *a3, uint64_t a4)
{
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->ctor_2(((struct class_14647c6c0 *)(a2)), ((uint64_t)(a3)), a4);
    this->vt = ((struct class_1464801c0_vtbl *)((void *)&g_1464801c0));
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 138) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    return this;
}

struct class_14647c600 *class_14647c600::ctor_2(struct class_14647c6c0 *a2, uint64_t a3, uint64_t a4)
{
    this->vt = ((struct class_14647c600_vtbl *)((void *)&g_14647c600));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_64 = a4;
    this->f0x20_64 = a3;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    return this;
}

struct class_14647c890 *class_14647c890::ctor(void *a2, void *a3, void *a4)
{
    struct class_14647c890 *self = this;
    uint128_t v1, v2;
    v256_t v3;

    ((struct class_14647c830 *)((struct class_14647c830 *)self))->ctor(((uint64_t)(a2)), ((uint64_t)(a3)));
    self->vt = ((struct class_14647c890_vtbl *)((void *)&g_14647c890));
    *(uint128_u *)&self->f0x38_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1,   &v2);
    } else {
        v2 = 0;
        v1 = 0;
    }
    v3 = concat256_128(v1, v2);
    self->f0x38_64 = (uint64_t)a4;
    *(v256_u *)(((char *)((void *)self)) + 72) = v_eq32x8(v3, v3);
    return self;
}

struct class_14647c830 *class_14647c830::ctor(uint64_t a2, uint64_t a3)
{
    this->vt = ((struct class_14647c830_vtbl *)((void *)&g_14647c830));
    this->f0x8_64 = a2;
    this->f0x10_64 = a3;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}

struct s_1408055d0_0 *sub_1408055d0(struct s_1408055d0_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9;
    uint32_t v2;
    void *v3, *v6, *v7, *v10;

    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = sub_144d9c140(8, 32);
    v2 = a1->f0x4_32;
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
                *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v3)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 3)(v10, 1);
            }
            v9 = v9 + 16;
        } while (v4 != v9);
        v3 = (void *)a1->f0x8_64;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 2;
    return a1;
}

void sub_1408056a0(void *a1, struct s_1408058a0_1 *a2, struct class_14647fac0 *a3)
{
    struct s_1408056a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd858));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_140805750(((struct s_140218690_34 *)(v10)), a2, a3, 0);
            *(ptr_u *)a1 = v10;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_140805750_0 *sub_140805750(struct s_140805750_0 *a1, struct s_1408058a0_1 *a2, struct class_14647fac0 *a3, struct s_1408060d0_1 *a4)
{
    void *v1;
    uint64_t v2;

    sub_140805d50(((struct s_14020f410_0 *)(a1)), ((struct s_140040120_33 *)(((char *)((void *)a3)) + 192)));
    v1 = ((char *)((void *)a1)) + 16;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)v1))->ctor();
    a1->f0x70_64 = 0;
    if (a4 == NULL) {
        a4 = (struct s_1408060d0_1 *)a3->f0xb8_64;
    }
    sub_1408058a0(((struct s_1408058a0_0 *)(((char *)((void *)a1)) + 128)), a2, a4);
    v2 = *(uint64_u *)&g_149feefc8;
    ((struct class_14647ebb0 *)((struct class_14647ebb0 *)((uint64_t)a1 + 944)))->ctor(v1, v2 + 32);
    ((struct class_14647ebb0 *)((struct class_14647ebb0 *)((uint64_t)a1 + 1016)))->ctor(v1, v2 + 64);
    return a1;
}

struct class_14633ab50 *class_14633ab50::ctor(uint64_t x1)
{
    this->vt = ((struct class_14633ab50_vtbl *)((void *)&g_14633ab50));
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 39) = 0;
    this->f0x34_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 63) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 78) = 0;
    return this;
}

struct s_140805840_0 *sub_140805840(struct s_140805840_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = a1->f0x4_8 & 0xfc;
    return a1;
}

struct class_14647ebb0 *class_14647ebb0::ctor(void *a2, uint64_t a3)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_14();
    this->vt = ((struct class_14647ebb0_vtbl *)((void *)&g_14647ebb0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = a3;
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_64 = 0;
    return this;
}

struct s_1408058a0_0 *sub_1408058a0(struct s_1408058a0_0 *a1, struct s_1408058a0_1 *a2, struct s_1408060d0_1 *a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    ((struct class_146484690 *)((struct class_146484690 *)((uint64_t)a1 + 40)))->ctor();
    ((struct class_1466a69a8 *)((struct class_1466a69a8 *)((uint64_t)a1 + 128)))->ctor();
    a1->f0x300_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 776) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 788) = 0;
    if (a3 == NULL) {
        return a1;
    }
    for (;;) {
        v1 = a2->f0xc_32;
        if (v1 == 0) goto continue_b8;
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x24e7293a)   != 0) {
                    sub_1408060d0(((struct s_14020f700_0 *)(a1)), a3, v5);
                    return a1;
                }
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    continue_b8:
        a2 = (struct s_1408058a0_1 *)a2->f0x28_64;
        if (a2 == NULL) {
            v5 = NULL;
            break;
        }
    }
    sub_1408060d0(((struct s_14020f700_0 *)(a1)), a3, v5);
    return a1;
}

struct class_1466a69a8 *class_1466a69a8::ctor()
{
    void *v1;

    this->f0x8_8 = 0;
    this->f0x10_64 = 0;
    sub_140805b00(((struct s_1403c7870_36 *)(((char *)((void *)this)) + 24)));
    this->vt = ((struct class_1466a69a8_vtbl *)((void *)&g_1466a69a8));
    this->f0x70_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x88_64 = 0;
    this->f0x94_64 = 0;
    this->f0x9c_32 = 0;
    this->f0xa4_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xbc_64 = 0;
    this->f0xc8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_32 = 0;
    this->f0xd8_64 = (uint64_t)this + 224;
    this->f0xd0_64 = 4;
    this->f0x128_64 = (uint64_t)this + 304;
    this->f0x120_64 = 4;
    *(v256_u *)(((char *)((void *)this)) + 420) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    sub_140805b80(((struct s_140805b80_0 *)(((char *)((void *)this)) + 432)));
    v1 = ((char *)((void *)this)) + 528;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x250_32 = 0x1ffff;
    this->f0x254_64 = 0;
    this->f0x25c_16 = 255;
    this->f0x25e_8 = 0;
    sub_1453b2ce0(v1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x260_64 = 0;
        this->f0x268_32 = 0;
    }
    this->f0x26c_32 = 0xbf800000;
    this->f0x270_64 = 0;
    return this;
}

struct s_140805b00_0 *sub_140805b00(struct s_140805b00_0 *a1)
{
    sub_140805b60(a1);
    sub_140805b40(((char *)((void *)a1)) + 20);
    sub_140805b30(((struct s_140037f30_1 *)(((char *)((void *)a1)) + 28)));
    a1->f0x28_64 = 0;
    return a1;
}

struct s_140805b30_0 *sub_140805b30(struct s_140805b30_0 *a1)
{
    a1->f0x4_16 = 0;
    a1->f0x0_32 = 0xadd23fff;
    return a1;
}

void *sub_140805b40(void *a1)
{
    *(uint64_u *)a1 = 0x10001011d632ba1;
    return a1;
}

struct s_140805b60_0 *sub_140805b60(struct s_140805b60_0 *a1)
{
    a1->f0x0_32 = 0x3e800000;
    a1->f0x4_64 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_32 = 0x117c7366;
    return a1;
}

void sub_140805b80(struct s_140805b80_0 *a1)
{
    struct s_140805b80_32 *v1;
    struct s_140805b80_33 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6;

    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v1 = (struct s_140805b80_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140805b80_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x18_64 = 0;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3f80000000000000;
    a1->f0x34_32 = 0;
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x44_32 = 0;
    v6 = a1->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x54_8 = 0;
    return;
}

struct class_146480500 *class_146480630::vf3(uint64_t a2, uint64_t a3)
{
    struct class_146480500 *v1;

    v1 = (struct class_146480500 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_146480500 *)(v1))->ctor(this, a2, a3);
    }
    return v1;
}

struct class_146480500 *class_146480500::ctor(struct class_146480630 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_28;

    ((struct class_146480560 *)((struct class_146480560 *)this))->ctor(a3, a4);
    this->vt = ((struct class_146480500_vtbl *)((void *)&g_146480500));
    this->f0x18_64 = (uint64_t)a2;
    sub_140805fa0(&local_28, a3, ((uint64_t)(((char *)((void *)a2)) + 24)));
    this->f0x20_64 = local_28;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    return this;
}

struct class_146480560 *class_146480560::ctor(uint64_t a2, uint64_t a3)
{
    this->vt = ((struct class_146480560_vtbl *)((void *)&g_146480560));
    this->f0x8_64 = a3;
    this->f0x10_64 = a2;
    return this;
}

struct s_140805d50_0 *sub_140805d50(struct s_140805d50_0 *a1, struct s_140805d50_1 *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v6, v12, v14, v15;
    uint32_t v5, v8, v9;
    struct s_140805eb0_0 *v7, *v10, *v13;
    struct s_140805f00_0 *v11;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[80];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return a1;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    for (;;) {
        v4 = *(uint64_u *)v2;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            sub_140805f60(((struct s_140805f60_0 *)(local_90)), v4);
            v5 = a1->f0x4_32;
            if (v5 != a1->f0x0_32) {
                v6 = v5;
                v7 = (struct s_140805eb0_0 *)a1->f0x8_64;
            } else {
                v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                local_a0 = sub_144d9c140(8, ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6));
                v9 = a1->f0x4_32;
                if (v9 != 0) {
                    v10 = (struct s_140805eb0_0 *)a1->f0x8_64;
                    v11 = (struct s_140805f00_0 *)local_a0;
                    local_98 = (uint64_t)v3;
                    v12 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
                    v13 = v10;
                    v14 = v12;
                    do {
                        if (v11 != NULL) {
                            sub_140805f00(v11, ((struct s_14001cf20_0 *)(v13)));
                        }
                        v11 = ((struct s_140213530_0 *)(((char *)((void *)v11)) + 80));
                        v13 = ((struct s_140001830_35 *)(((char *)((void *)v13)) + 80));
                        v14 = v14 - 80;
                    } while (v14 != 0);
                    v3 = (void *)local_98;
                    do {
                        sub_140805eb0(v10);
                        v10 = ((struct s_140001830_35 *)(((char *)((void *)v10)) + 80));
                        v12 = v12 - 80;
                    } while (v12 != 0);
                }
                v15 = a1->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                v7 = (struct s_140805eb0_0 *)local_a0;
                a1->f0x8_64 = (uint64_t)v7;
                a1->f0x0_32 = v8;
                v6 = a1->f0x4_32;
            }
            a1->f0x4_32 = v6 + 1;
            if (v7 != NULL) {
                sub_140805f00(((struct s_140213530_0 *)(((char *)((void *)v7)) + (uint64_t)(uint32_t)v6 * 80)), ((struct s_14001cf20_0 *)(local_90)));
            }
            sub_140805eb0(((struct s_140001830_35 *)(local_90)));
        }
        v2 = ((char *)(v2)) + 8;
        if (v2 == v3) break;
    }
    return a1;
}

void sub_140805eb0(struct s_140805eb0_0 *a1)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 24;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 48;
    sub_145402560(((struct s_1401bd0b0_0 *)(v2)));
    a1->f0x10_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(v2)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(v1))); return;
}

struct s_140805f00_0 *sub_140805f00(struct s_140805f00_0 *a1, struct s_140805f00_1 *a2)
{
    struct s_140213530_1 *v1;

    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 24)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    a1->f0x48_32 = a2->f0x48_32;
    v1 = (struct s_140213530_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140213530(a1, v1);
    }
    return a1;
}

struct s_140805f60_0 *sub_140805f60(struct s_140805f60_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 24)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    a1->f0x48_32 = 0xffffffff;
    return a1;
}

void sub_140805fa0(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_140805fa0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd850));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14647c8f0 *)((struct class_14647c8f0 *)v10))->ctor(a2, a3);
            *(ptr_u *)a1 = v10;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14647c8f0 *class_14647c8f0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14647c830 *)((struct class_14647c830 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14647c8f0_vtbl *)((void *)&g_14647c8f0));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_64 = 0;
    return this;
}

struct class_1464807a0 *class_1464807a0::ctor(void *a2, void *a3, void *a4)
{
    ((struct class_14647c890 *)((struct class_14647c890 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464807a0_vtbl *)((void *)&g_1464807a0));
    this->f0x68_32 = 0;
    this->f0x6c_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    return this;
}
