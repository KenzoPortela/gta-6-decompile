#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acfc00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/task/ai_140bcfdd0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1465baa30 *class_1466478d0::vf1()
{
    struct s_141acfc00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465baa30 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
            v10 = ((struct class_1465baa30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465baa30 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465baa30 *class_1465baa30::ctor(struct class_1466478d0 *a2)
{
    struct class_1465baa30 *self = this;
    struct s_141acfca0_32 *v1;
    struct s_141acfca0_33 *v2;
    uint64_t v3, v5;
    struct s_141acfca0_34 *v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1465bf4c0 *)((struct class_1465bf4c0 *)self))->ctor(a2);
    self->vt = ((struct class_1465baa30_vtbl *)((void *)&g_1465baa30));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x68_64))->ctor();
    self->f0x68_64 = (uint64_t)&g_1466482b0;
    self->f0x80_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x88_64))->ctor();
    self->f0x88_64 = (uint64_t)&g_1466482b0;
    self->f0xa0_32 = 0;
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)self)) + 176)), &local_58, &local_48, &local_38, 0x3f800000);
    local_68 = 0;
    local_78 = 0;
    local_88 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)self)) + 256)), &local_88, &local_78, &local_68, 0x3f800000);
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 336)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 364)));
    *(uint64_u *)(((char *)((void *)self)) + 400) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 416) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 424) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 440) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 448) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 456) = 0x3f80000000000000;
    self->f0x1d0_8 = 0;
    v1 = (struct s_141acfca0_32 *)self->f0x48_64;
    v2 = (struct s_141acfca0_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0x30_64;
        if (v3 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v3, v2->f0x38_32);
            v1 = (struct s_141acfca0_32 *)self->f0x48_64;
        }
    }
    v4 = (struct s_141acfca0_34 *)v1->f0x28_64;
    if (v4 != NULL) {
        v5 = v4->f0x30_64;
        if (v5 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v5, v4->f0x38_32);
        }
    }
    return self;
}

struct class_1465bf4c0 *class_1465bf4c0::ctor(struct class_1466478d0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf4c0_vtbl *)((void *)&g_1465bf4c0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}
