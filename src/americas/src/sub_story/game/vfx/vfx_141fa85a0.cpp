#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa85a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96460.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/audio/audio_144eb03b0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/physics/physics_14526fd50.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1462e74d0::vf6(struct s_140059fe0_0 *a2, void *a3, uint32_t a4)
{
    void *v1, *v13, *v21, *v22, *v23;
    struct s_141fa85a0_1 *v2, *v10;
    uint128_t v3, v4, v5;
    float v6, v7, v8;
    uint16_t v9;
    uint32_t v11, v19;
    struct s_141fa85a0_34 *v12;
    uint64_t v14, v15, v16, v17, v20, v24;
    bool v18;

    this->f0xa8_64 = a2->f0x8_64;
    this->f0xcc_32 = a4;
    sub_145291290(((struct class_1462e68f0 *)(this)), a2->f0x48_32, a2->f0x50_16, a2->f0x52_16);
    this->f0x110_64 = (uint64_t)a2;
    v1 = ((char *)((void *)a2)) + 128;
    this->f0x88_16 = f32_to_i64_trunc(a2->f0x60_f32);
    this->f0xe8_32 = f32_to_i64_trunc(a2->f0xbc_f32);
    sub_144eb03b0(this, v1, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (a2->f0x150_8 != 0) {
        v2 = (struct s_141fa85a0_1 *)this->f0x110_64;
        v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 256), *(uint128_u *)(((char *)((void *)this)) + 240)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) + v2->f0xbc_f32;
        if (f32_round_trunc(v8) > v2->f0x60_f32) {
            this->f0x88_16 = f32_to_i64_trunc(v8);
        }
    } else {
        this->f0x35_8 = this->f0x35_8 | 1;
        sub_145071240(((struct s_1400016d0_33 *)(this)), 1);
    }
    v9 = this->f0x98_16;
    this->f0x98_16 = v9 & 0xff87;
    if (*(uint32_u *)&g_148d7ab80 == 0 || a2->f0x150_8 == 1) {
        this->f0x98_16 = v9 & 0xff83;
    }
    v10 = (struct s_141fa85a0_1 *)this->f0x110_64;
    if (v10->f0x198_64 == 0) {
        sub_140059fe0(v10);
    }
    sub_14526fea0(this, ((struct class_14659d760 *)(a2)));
    this->f0xec_32 = (uint32_t)sub_145290f80(*(uint32_u *)(this->f0x20_64 + 92));
    v11 = ((uint32_t)a2->f0x48_16 >> 5) & 0x400;
    this->f0x96_16 = ((uint32_t)this->f0x96_16 & 0xfffffbff) | v11;
    if (a2->f0x150_8 != 0 || a2->f0x14c_8 == 0 || a2->f0x14d_8 == 0) {
        return v11;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1078));
    v13 = ((char *)((void *)a2)) + 200;
    v14 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v12->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v12->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v20 = v12->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v12->f0x30_32;
            v21 = (void *)v12->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v12->f0x8_32 * (uint32_t)v14;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v22);
            }
            *(v256_u *)v22 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v22)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v22)) + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v22)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v22)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v22)) + 32) = v256(0, 0, 0, 0);
            *(ptr_u *)v22 = (void *)&g_1462e7a50;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(v256_u *)(((char *)(v22)) + 112) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v22)) + 80) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v22)) + 48) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v22)) + 16) = v256(0, 0, 0, 0);
            }
            *(v256_u *)(((char *)(v22)) + 156) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v22)) + 144) = v256(0, 0, 0, 0);
            sub_145290d80(sub_144e3bfa0(this), v22);
            v23 = ((char *)(v22)) + 16;
            ((void (*)(FD_ANYARGS))sub_144eafc30)(v23, v13, v1,   &v24);
            this->f0xe0_64 = (uint64_t)v23;
            return v24;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}
