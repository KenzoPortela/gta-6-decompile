#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c53e30.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"

void class_14669b8d0::sub_141c53e30(struct s_141c53e30_1 *a2)
{
    struct s_141c53e30_32 *v1;
    struct s_141c53e30_33 *v2, *v3;
    uint32_t v4, v5;
    v256_t v6, v7, v8;

    v1 = (struct s_141c53e30_32 *)a2->f0x0_64;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)v1;
    v2 = (struct s_141c53e30_33 *)v1->f0x10_64;
    v3 = (struct s_141c53e30_33 *)this->f0x20_64;
    if (__builtin_expect(!!(v3 != v2), 0)) {
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v3 = (struct s_141c53e30_33 *)this->f0x20_64;
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        this->f0x20_64 = (uint64_t)v2;
    }
    *(v256_u *)(((char *)((void *)this)) + 40) = *(v256_u *)(((char *)((void *)v1)) + 24);
    this->f0x48_64 = v1->f0x38_64;
    this->f0x50_64 = v1->f0x40_64;
    this->f0x58_64 = v1->f0x48_64;
    this->f0x60_64 = v1->f0x50_64;
    v6 = *(v256_u *)(((char *)((void *)v1)) + 88);
    v7 = *(v256_u *)(((char *)((void *)v1)) + 120);
    v8 = *(v256_u *)(((char *)((void *)v1)) + 180);
    *(v256_u *)(((char *)((void *)this)) + 168) = *(v256_u *)(((char *)((void *)v1)) + 152);
    *(v256_u *)(((char *)((void *)this)) + 136) = v7;
    *(v256_u *)(((char *)((void *)this)) + 104) = v6;
    *(v256_u *)(((char *)((void *)this)) + 196) = v8;
    this->f0xe4_32 = v1->f0xd4_32;
    this->f0xf4_64 = a2->f0x8_64;
    this->f0xf0_32 = a2->f0x10_32;
    this->f0xfc_64 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)a2->f0x14_64, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    this->f0x104_8 = a2->f0x1c_8;
    this->f0x105_8 = a2->f0x1d_8;
    return;
}
