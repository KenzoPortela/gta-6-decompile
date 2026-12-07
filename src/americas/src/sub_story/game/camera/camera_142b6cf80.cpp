#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142b6cf80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/task/ai_1412eb4f0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/scene/scene_14159e6a0.h"
#include "americas/src/sub_story/game/animation/animation_1418efad0.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61a70.h"
#include "americas/src/sub_story/game/camera/camera_142fd39b0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/network/network_145895c70.h"
#include "americas/src/sub_story/game/stats/stats_14589b960.h"

struct class_146333ee0 *class_146333ee0::ctor()
{
    struct class_146333ee0 *self = this;
    void *v1;
    uint64_t v2, v3;
    struct class_14633ab50 *v4;
    bool v5;
    struct class_14633d7c0 *v6, *v9;
    uint32_t v7, v8;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 560;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
    self->vt = ((struct class_146333ee0_vtbl *)((void *)&g_146333ee0));
    *(ptr_u *)v1 = (void *)&g_146334410;
    sub_141b61a70(((struct s_141b61a70_0 *)(((char *)((void *)self)) + 576)));
    self->f0x2d0_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 756) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 724) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 772) = v256(0, 0, 0, 0);
    self->f0x324_64 = 0xbf8000003f800000;
    self->f0x330_64 = 0;
    self->f0x350_64 = (uint64_t)&self->f0x360_32;
    self->f0x340_64 = 16;
    self->f0x360_32 = 0;
    self->f0x3a0_32 = 0;
    self->f0x3e0_32 = 0;
    self->f0x420_32 = 0;
    self->f0x460_32 = 0;
    self->f0x4a0_32 = 0;
    self->f0x4e0_32 = 0;
    self->f0x520_32 = 0;
    self->f0x560_32 = 0;
    self->f0x5a0_32 = 0;
    self->f0x5e0_32 = 0;
    self->f0x620_32 = 0;
    self->f0x660_32 = 0;
    self->f0x6a0_32 = 0;
    self->f0x6e0_32 = 0;
    self->f0x720_32 = 0;
    self->f0x760_16 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1892) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1900) = 0x4170000000000000;
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 1908)), 15.0f);
    self->f0x798_16 = 0;
    self->f0x78c_64 = 0;
    self->f0x794_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1948) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1956) = 0x4170000000000000;
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 1964)), 15.0f);
    self->f0x7c4_64 = 0;
    self->f0x7cc_8 = 0;
    self->f0x7d0_32 = 0xffffffff;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2008)));
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x14a;
    if ((*(uint8_t *)&g_14a955039 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955038, 1024);
    }
    if ((*(uint8_t *)&g_14a9550b9 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b8, 1024);
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    v4 = (struct class_14633ab50 *)sub_1401379f0(96);
    v5 = v4 == NULL;
    if (!v5) {
        ((struct class_14633ab50 *)(v4))->ctor();
    }
    v6 = (struct class_14633d7c0 *)self->f0x2f0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            v6->vt->vf1(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                v6->vt->vf2(v6);
            }
        }
    }
    self->f0x2e8_64 = (uint64_t)v4;
    if (!v5) {
        v9 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v9 != NULL) {
            v9->f0x8_64 = 0x100000001;
            v9->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v9->f0x10_64 = (uint64_t)v4;
            self->f0x2f0_64 = (uint64_t)v9;
            return self;
        }
    }
    v9 = NULL;
    self->f0x2f0_64 = (uint64_t)v9;
    return self;
}

uint64_t class_1466c7160::class_146333ee0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_146333ee0 *)((struct class_146333ee0 *)((uint64_t)this - 560)))->deleting_dtor(a2)));
}

uint64_t class_1466c7160::sub_142b6d200()
{
    return this->f0xb8_64;
}

void *class_146333ee0__vf3_off560(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd618c009;
    return a2;
}

void *class_146333ee0__vf4_off560(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfbd6541e;
    return a2;
}

void class_1466c7160::class_146333ee0__vf5_off560(float a2)
{
    this->f0xf8_32 = as_u32(a2);
    return;
}

uint128_t class_1466c7160::class_146333ee0__vf6_off560(float a2, uint8_t a3)
{
    struct s_142b6d240_32 *v1;

    if (a2 > 0.0f) {
        this->f0xa5_8 = this->f0xa5_8 | 0x40;
        if (a3 == 0) {
            v1 = (struct s_142b6d240_32 *)sub_1410bf0a0(((struct class_1462e6510 *)(*(uint64_u *)(((char *)((void *)this)) - 544))), this->f0x10_32);
            if (v1 != NULL) {
                v1->f0x70_f32 = a2;
            }
        }
    }
    return 0;
}

int8_t class_1466c7160::class_146333ee0__vf7_off560(void *a2, struct s_142fd42b0_0 *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_142b6d290_32 *v4;
    uint128_t v5;

    *(uint32_u *)a2 = 0;
    v1 = (void *)sub_140debe20(this->f0x48_32, this->f0xb0_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 5)(v1);
    if ((uint8_t)sub_14138dc70((uint32_t)v2) == 0) {
        return 0;
    }
    v3 = this->f0x48_32;
    if (sub_140ded9c0(v3) != 0) {
        v4 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)((uint8_t)sub_140ded9a0(v3) ^ 1) << 3) + 752)));
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x201e89c0)   != 0) {
                ((void (*)(FD_ANYARGS))sub_142fd42b0)(a3, v4, a4,   &v5);
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_1466c7160::class_146333ee0__vf8_off560(void *a2)
{
    void *v1;
    uint64_t v2, v6;
    uint32_t v3;
    struct s_142b6d340_32 *v4;
    struct s_142b6d340_33 *v5;
    uint128_t v7;
    uint8_t local_a8[56];
    uint8_t local_70[8];
    uint8_t local_68[20];

    *(uint32_u *)a2 = 0x3f000000;
    v1 = (void *)sub_140debe20(this->f0x48_32, this->f0xb0_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 5)(v1);
    if ((uint8_t)sub_14138dc70((uint32_t)v2) == 0) {
        return 0;
    }
    v3 = this->f0x48_32;
    v4 = (struct s_142b6d340_32 *)sub_140ded9c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_142b6d340_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)((uint8_t)sub_140ded9a0(v3) ^ 1) << 3) + 752)));
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x201e89c0)   != 0) {
            *(uint64_u *)local_68 = 3;
            v6 = sub_140ded9a0(this->f0x48_32);
            if (__builtin_expect(!!((int32_t)sub_142fd3fa0(((struct s_1402efcb0_37 *)(local_68)), ((struct s_14012e780_1 *)(v5)), ((struct s_140001550_33 *)(sub_14159e730(((struct s_140852bc0_43 *)(v4->f0x2298_64)), v4->f0x22a0_8, (uint8_t)v6))), local_70) > 1), 0)) {
                ((uint128_t (*)(FD_ANYARGS))sub_142fd4550)(v4, v5, v5->f0x60_32, v5->f0x64_32, *(uint32_u *)&local_68[16], *(uint32_u *)(local_a8 + ((uint64_t)(*(uint32_u *)&local_68[4] - 1) << 4) + 80),   &v7);
                *(uint32_u *)a2 = v7;
                return 1;
            }
        }
    }
    return 0;
}

void class_1466c7160::sub_142b6d460(void *a2)
{
    this->f0x100_64 = (uint64_t)a2;
    return;
}

int8_t class_1466c7160::class_146333ee0__vf11_off560(struct class_14633ab50 *a2)
{
    uint64_t rbp;
    struct s_14584e5c0_2 *v1, *v2, *v4;
    struct s_14584e5c0_1 *v3;

    v1 = (struct s_14584e5c0_2 *)sub_140ded9c0(this->f0x48_32);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    if (a2 == NULL) {
        rbp = 0;
    } else {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v2 = (struct s_14584e5c0_2 *)this->class_146333ee0__vf10_off560(1);
        if (v2 == NULL) {
            rbp = 0;
        } else {
            sub_14584e5c0(v2, a2, v1);
        }
    }
    v3 = (struct s_14584e5c0_1 *)this->f0xb8_64;
    if (v3 != NULL) {
        v4 = (struct s_14584e5c0_2 *)sub_141b290d0(((struct class_146333ee0 *)(((char *)((void *)this)) - 560)));
        if (v4 != NULL) {
            sub_14584e5c0(v4, v3, v1);
        }
    }
    return (v1 != NULL) & (uint8_t)rbp;
}

int8_t class_146333ee0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x1cf66632 && a2 != 0x3631d67a) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_146333ee0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3631d67a;
    return a2;
}

struct class_146333ee0 *class_146333ee0::vf4()
{
    struct s_142b6d540_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146333ee0 *v10;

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
            v10 = ((struct class_146333ee0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146333ee0 *)(v10))->ctor();
            sub_145895d00(((struct s_145895d00_0 *)(((char *)((void *)v10)) + 576)), ((struct s_145895d00_1 *)(((char *)((void *)this)) + 576)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
