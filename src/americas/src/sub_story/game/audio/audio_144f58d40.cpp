#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f58d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_1401da2a0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/script/script_141b44480.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145173f50.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void class_1465bb960::sub_144f58d40()
{
    sub_144f58d60(((struct class_1465bd630 *)(this->f0x38_64)));
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return;
}

void sub_144f58d60(struct s_144f58d60_0 *a1)
{
    uint64_t v1, v2;

    sub_144f58e40(((struct s_14000bb80_33 *)(a1)));
    v1 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1466e1a50__vf5), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1465bd630__vf5), 0)) {
            ((fn_t)v1)(a1);
        } else {
            class_1465bd630__vf5((struct class_1465bd630 *)a1);
        }
    } else {
        class_1466e1a50__vf5((struct class_1466e1a50 *)a1);
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1466e1a50__vf6), 0)) {
        if (v2 != (uint64_t)class_1465c25b0__vf6) {
            if (__builtin_expect(!!(v2 != (uint64_t)class_1465c2af0__vf6), 0)) {
                ((fn_t)v2)(a1);
            } else {
                class_1465c2af0__vf6((struct class_1465c2af0 *)a1);
            }
        } else {
            class_1465c25b0__vf6((struct class_1465c25b0 *)a1);
        }
    } else {
        class_1466e1a50__vf6((struct class_1466e1a50 *)a1);
    }
    a1->f0x30_8 = 0;
    return;
}

void *class_1466e1a50__vf6(struct class_1466e1a50 *self)
{
    uint32_t v1;
    struct s_144f58e00_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = self->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(self->f0x28_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = *(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 24;
    } else {
        v3 = self->f0x8_64;
    }
    v4 = (void *)self->f0x10_64;
    *(uint32_u *)v4 = *(uint32_u *)v3;
    return v4;
}

void sub_144f58e40(struct s_144f58e40_0 *a1)
{
    int32_t v1;
    int64_t v2, v7;
    uint64_t v3, v4;
    struct s_144f58e40_32 *v5;
    void *v6;

    v1 = a1->f0x24_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(a1->f0x28_64 + v4 - 8)));
        sub_144f59080(v5);
        if (__builtin_expect(!!(v5->f0xc_32 == 0), 0)) {
            sub_1400c1000(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v6 = (void *)(a1->f0x28_64 + v4);
            memmove(((char *)(v6)) - 8, v6, v3 + ((uint64_t)a1->f0x24_32 << 3));
            a1->f0x24_32 = a1->f0x24_32 - 1;
        }
        v3 = v3 + 8;
        v7 = v2 - 1;
        if (v2 < 2) break;
        v2 = v7;
    }
    return;
}

void class_1466e1a50__vf5(struct class_1466e1a50 *self)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_144f58ec0_32 *v6;

    v1 = self->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)self->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = self->f0x8_64;
        for (;;) {
            v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            *(uint32_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 20) = *(uint32_u *)v5;
            sub_144f58f30(v6);
            v4 = v4 + 8;
            v5 = *(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 24;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_144f58f30(struct s_144f58f30_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xc_32 - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            sub_144f58f60(((struct s_144f58fb0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3)))));
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    return;
}

void sub_144f58f60(struct s_144f58fb0_0 *a1)
{
    sub_144f58fb0(a1); return;
}

void class_1465bd630__vf5(struct class_1465bd630 *self)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = self->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)self->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_144f58f30(((struct s_14004cb50_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_144f58fb0(struct s_144f58fb0_0 *a1)
{
    struct s_144f58fb0_32 *v1;
    uint64_t v2, v5;
    uint128_t v3, v6;
    struct s_144f58fb0_33 *v4;

    v1 = (struct s_144f58fb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1401da2a0), 0)) {
        v3 = ((fn_t)v2)(v1, sub_1401da2a0);
    } else {
        v3 = v1->f0x18_32;
    }
    v4 = (struct s_144f58fb0_33 *)a1->f0x8_64;
    v5 = *(uint64_u *)(v4->f0x0_64 + 56);
    if (v5 == (uint64_t)sub_145210880) {
        v6 = v4->f0x40_32;
    } else if (v5 != (uint64_t)sub_145210880) {
        if (__builtin_expect(!!(v5 == (uint64_t)sub_140987f10), 1)) {
            v6 = v4->f0x40_32;
        } else {
            v6 = ((fn_t)v5)(v4, sub_140987f10, v3);
        }
    } else {
        v6 = v4->f0x40_32;
    }
    a1->f0x18_32 = (uint32_t)sub_144f59040(v6, a1->f0x14_32, v3);
    return;
}

float sub_144f59040(float a1, float a2, float a3)
{
    float v1;

    if (__builtin_expect(!!(a1 > 1.0f || 0.0f > a1), 0)) {
        v1 = as_f32((uint32_t)-(int32_t)!(a1 < 0.0f) & as_u32(f32_min_x86(1.0f, a1)));
    } else {
        v1 = a1;
    }
    return f32_fma(v1, a3 - a2, a2);
}

uint64_t sub_144f59080(struct s_144f59080_0 *a1)
{
    uint32_t v1;
    int64_t v2, v12;
    uint64_t v3, v4, v8;
    struct s_144f59080_32 *v5;
    struct s_144f59080_33 *v6;
    void *v7, *v11;
    bool v9;
    uint128_t v10;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_144f59080_32 *)(*(ptr_u *)(a1->f0x10_64 + v4 - 8)));
        v6 = (struct s_144f59080_33 *)v5->f0x8_64;
        v7 = (void *)v6->f0x0_64;
        v8 = *(uint64_u *)(((char *)(v7)) + 88);
        v9 = v8 == (uint64_t)sub_14031c820;
        if (__builtin_expect(!!(v9 || v8 == (uint64_t)class_1465bca70__vf11 || v9), 0)) {
            if ((v6->f0x50_8 & 1) != 0) goto L_b5;
        } else {
            v6 = (struct s_144f59080_33 *)((fn_t)v8)(v6);
            if ((uint8_t)(uint64_t)v6 != 0) goto L_b5;
            v6 = (struct s_144f59080_33 *)v5->f0x8_64;
            v7 = (void *)v6->f0x0_64;
        }
        v6 = (struct s_144f59080_33 *)((fn_t)*(uint64_u *)(((char *)(v7)) + 56))(v6, v7,   &v10);
        if (!(as_f32((uint32_t)v10) > 1e-6f)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            v11 = (void *)(a1->f0x10_64 + v4);
            v6 = (struct s_144f59080_33 *)memmove(((char *)(v11)) - 8, v11, v3 + ((uint64_t)a1->f0xc_32 << 3));
            a1->f0xc_32 = a1->f0xc_32 - 1;
        }
    L_b5:
        v3 = v3 + 8;
        v12 = v2 - 1;
        if (v2 < 2) break;
        v2 = v12;
    }
    return (uint64_t)v6;
}

void *class_1465c25b0__vf6(struct class_1465c25b0 *self)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5, v6;
    float v7, v9;
    struct s_144f59170_32 *v8;

    v1 = (void *)self->f0x10_64;
    v2 = *(uint32_u *)self->f0x8_64;
    *(uint32_u *)v1 = v2;
    v3 = self->f0x24_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)self->f0x28_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        v7 = as_f32(v2);
        for (;;) {
            v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            v6 = v6 + 8;
            v9 = v7 * *(float_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 24);
            v7 = v9;
            *(float_u *)v1 = v9;
            if (v5 == v6) break;
        }
    }
    return v1;
}

void *class_1465c2af0__vf6(struct class_1465c2af0 *self)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5, v6;
    float v7, v9;
    struct s_144f591c0_32 *v8;

    v1 = (void *)self->f0x10_64;
    v2 = *(uint32_u *)self->f0x8_64;
    *(uint32_u *)v1 = v2;
    v3 = self->f0x24_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)self->f0x28_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        v7 = as_f32(v2);
        for (;;) {
            v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            v6 = v6 + 8;
            v9 = v7 + *(float_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 24);
            v7 = v9;
            *(float_u *)v1 = v9;
            if (v5 == v6) break;
        }
    }
    return v1;
}
