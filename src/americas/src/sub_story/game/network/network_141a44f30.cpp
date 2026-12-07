#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/camera/camera_1407f0720.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_14580fca0.h"

struct class_1465ba0c0 *class_146647120::vf1()
{
    struct s_141a44f30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465ba0c0 *v10;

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
            v10 = ((struct class_1465ba0c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465ba0c0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465ba0c0 *class_1465ba0c0::ctor(struct class_146647120 *a2)
{
    ((struct class_1465c0640 *)((struct class_1465c0640 *)this))->ctor(a2);
    this->vt = ((struct class_1465ba0c0_vtbl *)((void *)&g_1465ba0c0));
    this->f0x350_64 = (uint64_t)a2;
    return this;
}

struct class_1465c0640 *class_1465c0640::ctor(struct class_146647120 *a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v8;
    uint32_t v5;
    struct s_14580fca0_1 *v9;

    ((struct class_1465bed50 *)((struct class_1465bed50 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 192;
    this->vt = ((struct class_1465c0640_vtbl *)((void *)&g_1465c0640));
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_64 = 3;
    ((struct class_1465b6450 *)((struct class_1465b6450 *)v1))->ctor();
    v2 = ((char *)((void *)this)) + 432;
    ((struct class_1466413b0 *)((struct class_1466413b0 *)v2))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 480)))->ctor();
    v3 = ((char *)((void *)this)) + 528;
    ((struct class_146641410 *)((struct class_146641410 *)v3))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 560)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 592)))->ctor();
    sub_1407f0720(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 624)));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 656)))->ctor();
    v4 = ((char *)((void *)this)) + 816;
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 812) = v256(0, 0, 0, 0);
    this->f0x34c_8 = 1;
    v5 = this->f0x6c_32;
    v6 = ((char *)((void *)this)) + (uint64_t)v5 * 24;
    *(ptr_u *)(((char *)(v6)) + 112) = ((char *)((void *)this)) + 808;
    *(ptr_u *)(((char *)(v6)) + 120) = v1;
    *(uint32_u *)(((char *)(v6)) + 128) = 109;
    v7 = ((char *)((void *)this)) + (uint64_t)(v5 + 1) * 24;
    *(ptr_u *)(((char *)(v7)) + 112) = v4;
    *(ptr_u *)(((char *)(v7)) + 120) = v2;
    *(uint32_u *)(((char *)(v7)) + 128) = 46;
    this->f0x6c_32 = v5 + 3;
    v8 = ((char *)((void *)this)) + (uint64_t)(v5 + 2) * 24;
    *(ptr_u *)(((char *)(v8)) + 112) = v4;
    *(ptr_u *)(((char *)(v8)) + 120) = v3;
    *(uint32_u *)(((char *)(v8)) + 128) = 44;
    this->f0x298_32 = 0x93306054;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    this->f0x300_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 1;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0;
    v9 = ((struct s_140073030_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v9 != NULL) {
        sub_14580fca0(this, v9);
    }
    return this;
}

struct class_146641680 *class_146641680::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146641680_vtbl *)((void *)&g_146641680));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 1;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f8000003f800000;
    this->f0x7c_32 = 0;
    this->f0x80_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 89) = v256(0, 0, 0, 0);
    return this;
}

struct class_1465b6450 *class_1465b6450::ctor()
{
    uint128_t v1, v2;
    uint64_t v3;

    ((struct class_1466412a0 *)((struct class_1466412a0 *)this))->ctor();
    this->vt = ((struct class_1465b6450_vtbl *)((void *)&g_1465b6450));
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), u128(0x4880000046a8c000, 0x4880000048800000)));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v3 << 64) | v3, 0, 1, 2, 4);
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f0000003f000000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f0000003f000000;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    *(v256_u *)(((char *)((void *)this)) + 164) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 196) = 0x3f060a923f800000;
    *(uint64_u *)(((char *)((void *)this)) + 204) = 0x408ccccd3ee147ae;
    this->f0xd4_32 = 0x41200000;
    this->f0xe4_8 = 0;
    this->f0xe5_8 = this->f0xe5_8 & 0xfe;
    return this;
}

struct class_1465bed50 *class_1465bed50::ctor(struct class_146647120 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bed50_vtbl *)((void *)&g_1465bed50));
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
