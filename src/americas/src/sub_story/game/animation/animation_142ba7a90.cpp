#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba7a90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b96950.h"
#include "americas/src/sub_story/game/animation/animation_142b96980.h"
#include "americas/src/sub_story/game/animation/animation_142ba79e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a33f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"
#include "americas/src/sub_story/game/physics/physics_14554ca50.h"

uint64_t class_14633c0b0::vf4(struct s_1406947a0_33 *a2)
{
    return sub_142ba7ab0(a2, this);
}

struct class_14659e650 *class_14633c0b0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c44e0));
}

uint64_t sub_142ba7ab0(struct s_144ffe2e0_0 *a1, struct class_14633c0b0 *a2)
{
    struct class_14633bbb0 *v1;

    v1 = (struct class_14633bbb0 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17cd8)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct class_14633bbb0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 88, 16);
    }
    ((struct class_14633bbb0 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bbb0 *class_14633bbb0::ctor(void *a2, struct class_14633c0b0 *a3)
{
    uint32_t v1;

    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633bbb0_vtbl *)((void *)&g_14633bbb0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 48)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 64)));
    this->f0x50_32 = 0;
    this->f0x54_8 = 0;
    v1 = a3->f0x10_32;
    this->f0x55_8 = (uint8_t)v1 != 3 ? v1 : 4;
    sub_142ba7b80(this);
    sub_142ba7d30(this);
    return this;
}

uint64_t sub_142ba7b80(struct class_14633bbb0 *a1)
{
    struct s_142ba7b80_32 *v1, *v10;
    struct s_142ba7b80_34 *v2;
    bool v3, v13, v16;
    uint64_t v4, v8, v9;
    struct s_142ba7b80_35 *v5;
    struct s_142ba7b80_36 *v6;
    struct s_142ba7b80_37 *v7;
    uint32_t v11, v12, v14, v15, v17;
    uint8_t local_a1;
    uint8_t local_a0[16];
    uint8_t local_90[48];
    uint8_t local_60[56];

    v1 = (struct s_142ba7b80_32 *)a1->f0x18_64;
    v2 = ((struct s_14002eb40_36 *)(*(ptr_u *)(sub_144db7870(((void *)(a1->f0x8_64))) + 136)));
    v3 = v1 == NULL;
    if (!v3) {
        v4 = v2->f0x28_64;
        if (v4 == v1->f0x28_64) {
            return v4;
        }
    }
    v5 = (struct s_142ba7b80_35 *)sub_144f97130(72);
    sub_144f92480(v5);
    v5->f0x47_8 = 0;
    local_a1 = a1->f0x55_8;
    ((struct class_14633bbd0 *)((struct class_14633bbd0 *)local_90))->ctor_2(&local_a1);
    v6 = (struct s_142ba7b80_36 *)sub_144db7870(((void *)(a1->f0x8_64)));
    v7 = (struct s_142ba7b80_37 *)v6->f0x80_64;
    v8 = v6->f0xa8_64;
    if (v7 == NULL) {
        v9 = 0;
    } else {
        v9 = v7->f0x40_64;
    }
    *(uint64_u *)local_a0 = v9;
    *(uint64_u *)&local_a0[8] = v8;
    ((struct class_14667a880 *)((struct class_14667a880 *)local_60))->ctor(v2, ((uint64_t)(local_90)), local_a0);
    sub_144db8f30(((struct class_14667a880 *)(local_60)), v5);
    v10 = (struct s_142ba7b80_32 *)sub_144f97130(64);
    sub_144e3f570(v10);
    v10->f0x3d_8 = 0;
    sub_14521d420(v10, v5, 0, 0, 1);
    if (!v3) {
        sub_144da54f0(v10, v1, 0, ((uint64_t)(&g_14abbebc8)));
    }
    v11 = atomic_add32((uint64_t)&v5->f0x20_32, 0xffffffff);
    if (v11 == 1) {
        sub_14521d280(((struct s_140b0ad20_0 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 72);
    }
    v12 = atomic_cas32((uint64_t)&a1->f0x28_32, 0, 1);
    v13 = v12 == 0;
    if ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1) {
        v14 = 8;
        do {
            *(uint32_u *)local_a0 = 0;
            for (;;) {
                if (*(uint32_u *)local_a0 >= v14) break;
                *(uint32_u *)local_a0 = *(uint32_u *)local_a0 + 1;
            }
            v15 = atomic_cas32((uint64_t)&a1->f0x28_32, 0, 1);
            v16 = v15 == 0;
            v14 = shl32(v14, (uint8_t)(v14 < 1024));
        } while ((uint32_t)(v16 ? 0 : (uint64_t)v15) == 1);
    }
    a1->f0x18_64 = (uint64_t)v10;
    if (!v3) {
        v17 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v17 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x28_32 = 0;
    sub_142ba7e20(a1);
    v4 = ((struct class_14667a2e0 *)((struct class_14667a2e0 *)local_90))->dtor();
    return v4;
}

void sub_142ba7d30(struct class_14633bbb0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10;
    bool v2, v6;
    struct s_142ba7d30_32 *v7, *v9;
    uint32_t local_1c;

    if (a1->f0x20_64 == a1->f0x18_64) {
        return;
    }
    v1 = atomic_cas32((uint64_t)&a1->f0x28_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_1c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_1c = v4;
            }
            v5 = atomic_cas32((uint64_t)&a1->f0x28_32, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    v7 = (struct s_142ba7d30_32 *)a1->f0x18_64;
    v8 = atomic_add32((uint64_t)&v7->f0x30_32, 1);
    a1->f0x28_32 = 0;
    v9 = (struct s_142ba7d30_32 *)a1->f0x20_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x30_32, 0xffffffff);
        if (v10 == 1) {
            ((void (*)(FD_ANYARGS))sub_144e3f350)(v9, 1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
        }
    }
    a1->f0x20_64 = (uint64_t)v7;
    return;
}

struct class_14633bbd0 *class_14633bbd0::ctor_2(void *a2)
{
    uint8_t v1;

    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(65);
    this->vt = ((struct class_14633bbd0_vtbl *)((void *)&g_14633bbd0));
    v1 = *(uint8_t *)a2;
    this->f0x28_32 = (uint32_t)0x4000 << ((v1 - 1 + (v1 < 3)) & 0x1f);
    return this;
}

void sub_142ba7e20(struct class_14633bbb0 *a1)
{
    void *v1, *v5;
    struct s_144ffb1c0_3 *v2, *v4;
    uint8_t v3;
    struct s_142ba7e20_34 *v6;
    struct s_142ba7e20_35 *v7;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_144ffb1c0_3 *)a1->f0x18_64;
    v3 = a1->f0x54_8;
    v4 = v3 == 2 ? v2 : NULL;
    v5 = ((char *)(v1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6;
    v6 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + 28) << 3) + 160) + 24)));
    v7 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + 26) << 3) + 160) + 24)));
    sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0x6d3142af, ((struct s_140034e90_1 *)(v3 == 1 ? (uint64_t)v2 : 0)), 1);
    sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xa1844fb8, v4, 1);
    sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0xa1844fb8, v4, 1); return;
}

struct class_14667a2e0 *sub_142ba7ee0(struct class_14667a2e0 *a1, uint32_t a2)
{
    ((struct class_14667a2e0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

struct class_14633bbd0 *class_14633bbd0::vf2()
{
    struct class_14633bbd0 *self = this;
    struct class_14633bbd0 *v1;
    void *v2;

    v1 = (struct class_14633bbd0 *)sub_144f97130(48);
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
    v1->vt = ((struct class_14633bbd0_vtbl *)((void *)&g_14633bbd0));
    v1->f0x28_32 = self->f0x28_32;
    return v1;
}

int8_t sub_142ba7f80(uint64_t a1, uint32_t a2)
{
    if (a2 != 65) {
        return sub_14221c5d0(__noarg, a2);
    }
    return 1;
}

int32_t class_14633bbd0::vf5(uint32_t a2, uint32_t a3, void *a4)
{
    struct class_14633bbd0 *self = this;
    struct class_14633bbd0 *v1;
    struct s_142ba7f90_32 *v2;
    uint32_t v3;
    int16_t v4;

    if (a2 != 0x98e1750c && a2 != 0x7aaa9f60 && a2 != 0xf791a95f) {
        return ((uint64_t)self & 0xffffffffffffff00) | 1;
    }
    v1 = ((struct class_14633bbd0 *)(*(ptr_u *)a4));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        self = v1;
        return ((uint64_t)self & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_142ba7f90_32 *)sub_140266500(((struct class_146699e40 *)(v1)), a3);
    if (v2 == NULL) {
        self = (struct class_14633bbd0 *)__clobbered_rcx;
        return ((uint64_t)self & 0xffffffffffffff00) | 1;
    }
    if ((v2->f0x40_32 & self->f0x28_32) == 0) {
        return 0;
    }
    do {
        v3 = v2->f0x1c_32;
        if (v3 == 0x3ee49348 || v3 == 0x50d51bf8 || v3 == 0x54532d85) {
            return 0;
        }
        v4 = v2->f0x46_16;
        v2 = ((struct s_142ba7f90_32 *)(((char *)((void *)v2)) + (v4 - (uint64_t)v2->f0x48_16) * 80));
    } while (v4 > -1);
    self = (struct class_14633bbd0 *)(uint64_t)v4;
    return ((uint64_t)self & 0xffffffffffffff00) | 1;
}

uint64_t class_14633bbd0__vf16(void)
{
    return (uint64_t)&g_147c17d28;
}

struct class_14633bbb0 *class_14633bbb0::vf0(uint32_t a2)
{
    sub_142ba80d0(this);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17cd8)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17cd8)), this);
        }
    }
    return this;
}

int32_t class_14633bbb0__vf1(void)
{
    return 3072;
}

uint64_t class_14633bbb0__vf2(void)
{
    return (uint64_t)&g_147c17cf0;
}

uint64_t class_14633bbb0::vf3(uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 10), 1)) {
        v1 = *(uint32_u *)&g_14abbef44;
        this->f0x50_32 = v1;
        v2 = v1;
    } else {
        if (a2 == 11) {
            return sub_142ba7b80(this);
        }
        v2 = a2;
    }
    return v2;
}

void sub_142ba80d0(struct class_14633bbb0 *a1)
{
    struct s_142ba80d0_32 *v1;
    uint32_t v2, v4;
    struct s_142ba80d0_33 *v3;

    v1 = (struct s_142ba80d0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    v3 = (struct s_142ba80d0_33 *)a1->f0x20_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64); return;
        }
    }
    return;
}
