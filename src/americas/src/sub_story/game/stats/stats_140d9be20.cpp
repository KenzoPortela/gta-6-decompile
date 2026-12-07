#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

struct class_1465b91c0 *class_1466468f0::vf1()
{
    struct s_140d9be20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b91c0 *v10;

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
            v10 = ((struct class_1465b91c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b91c0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465b91c0 *class_1465b91c0::ctor(struct class_1466468f0 *a2)
{
    struct class_1465b91c0 *self = this;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1465bdf50 *)((struct class_1465bdf50 *)self))->ctor(a2);
    self->vt = ((struct class_1465b91c0_vtbl *)((void *)&g_1465b91c0));
    ((struct class_146641260 *)((struct class_146641260 *)&self->f0x60_64))->ctor();
    self->f0x60_64 = (uint64_t)&g_1465c1170;
    self->f0x78_64 = 0;
    ((struct class_146641320 *)((struct class_146641320 *)((uint64_t)self + 128)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 240)))->ctor();
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)self)) + 288)), &local_58, &local_48, &local_38, 0x3f800000);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 368)), 0.0f, 0.0f);
    local_68 = 0;
    local_78 = 0;
    local_88 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)self)) + 400)), &local_88, &local_78, &local_68, 0x3f800000);
    local_98 = 0;
    local_a8 = 0;
    local_b8 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)self)) + 480)), &local_b8, &local_a8, &local_98, 0x3f800000);
    self->f0x240_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 656) = v256(0, 0, 0, 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)self)) + 688) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)self)) + 704) = *(uint128_t *)&g_1498c13b0;
    self->f0x2d0_32 = 0xffffffff;
    sub_140d9c1b0(((struct s_140001550_32 *)(((char *)((void *)self)) + 736)));
    self->f0x341_16 = 0;
    self->f0x40_32 = 100;
    sub_140d9c060(self);
    return self;
}

void sub_140d9c060(struct class_1465b91c0 *a1)
{
    struct s_140d9c060_32 *v1;
    uint64_t v2;

    v1 = (struct s_140d9c060_32 *)a1->f0x48_64;
    v2 = v1->f0x30_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((struct class_1466c7160 *)(a1))->sub_141af0bd0(v2, v1->f0x38_32); return;
    }
    return;
}

struct class_1466413b0 *class_1466413b0::ctor()
{
    uint128_t v1, v2;
    uint64_t v3;

    ((struct class_1466412a0 *)((struct class_1466412a0 *)this))->ctor();
    this->vt = ((struct class_1466413b0_vtbl *)((void *)&g_1466413b0));
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    return this;
}

struct class_146641320 *class_146641320::ctor()
{
    ((struct class_1466412a0 *)((struct class_1466412a0 *)this))->ctor();
    this->vt = ((struct class_146641320_vtbl *)((void *)&g_146641320));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 1;
    return this;
}

struct class_1465bdf50 *class_1465bdf50::ctor(struct class_1466468f0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bdf50_vtbl *)((void *)&g_1465bdf50));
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
