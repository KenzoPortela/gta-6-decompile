#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b40ed0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/network/network_141d67430.h"
#include "americas/src/sub_story/game/animation/animation_14427b600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

struct class_1465bb640 *class_146648120::vf1()
{
    struct class_1465bb640 *v1;

    v1 = (struct class_1465bb640 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb640 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb640 *class_1465bb640::ctor(struct class_146648120 *a2)
{
    struct class_1465bb640 *self = this;
    struct s_145b40f00_33 *v1;
    uint32_t v2, v3, v5, v6, v8, v9;
    struct s_145b40f00_34 *v4;
    struct s_145b40f00_35 *v7;
    uint64_t v10;
    struct s_145b40f00_36 *v11;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1465c02c0 *)((struct class_1465c02c0 *)self))->ctor(a2);
    self->vt = ((struct class_1465bb640_vtbl *)((void *)&g_1465bb640));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 96)))->ctor();
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)self)) + 144)), &local_58, &local_48, &local_38);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 224)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 248)), 1.0f, 1.0f);
    local_68 = 0;
    local_78 = 0;
    local_88 = 0;
    ((struct class_1465bdc50 *)((struct class_1465bdc50 *)((uint64_t)self + 272)))->ctor(&local_88, &local_78, &local_68);
    *(v256_u *)&self->f0x190_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 368) = v256(0, 0, 0, 0);
    self->f0x1af_32 = 0;
    sub_1407674c0(((struct s_1407674c0_0 *)(local_98)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 32))));
    v1 = (struct s_145b40f00_33 *)self->f0x188_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_t *)&self->f0x180_64 = *(uint128_t *)local_98;
    sub_1407674c0(((struct s_1407674c0_0 *)(local_98)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 48))));
    v4 = (struct s_145b40f00_34 *)self->f0x198_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(uint128_t *)&self->f0x190_64 = *(uint128_t *)local_98;
    sub_1407674c0(((struct s_1407674c0_0 *)(local_98)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 64))));
    v7 = (struct s_145b40f00_35 *)self->f0x1a8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = *(uint64_u *)local_98;
    *(uint128_t *)&self->f0x1a0_64 = *(uint128_t *)local_98;
    if ((uint8_t)sub_140ca7130(((struct s_140ca7070_32 *)(self->f0x48_64))) != 0) {
        v11 = (struct s_145b40f00_36 *)a2->f0x48_64;
        ((struct class_1466c7160 *)(self))->sub_141af0bd0(v11->f0x0_64, v11->f0x8_32);
        v10 = self->f0x1a0_64;
    }
    if (__builtin_expect(!!(self->f0x180_64 != 0 || self->f0x190_64 != 0 || v10 != 0), 1)) {
        self->f0x46_8 = 1;
    }
    return self;
}

struct class_1465bdc50 *class_1465bdc50::ctor(void *a2, void *a3, void *a4)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    this->vt = ((struct class_1465bdc50_vtbl *)((void *)&g_1465bdc50));
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)this)) + 16)), &local_38, &local_28, &local_18);
    return this;
}
