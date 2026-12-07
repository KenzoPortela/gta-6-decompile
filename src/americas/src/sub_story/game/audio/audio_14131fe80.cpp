#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14131fe80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018120.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/scene/scene_14513e3f0.h"

void class_1465fa2a0::vf13(uint32_t a2, void *a3, uint128_t a4)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint8_t local_88[84];

    this->f0x1b8_32 = a2;
    sub_14131ff70(this, __noarg, ((uint8_t)(a3)), a4);
    sub_14513e4e0(this, a2, 0.0, 1, ((uint64_t)(a3)));
    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v4, this->f0x30_64);
                *(uint32_u *)(((char *)(v4)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_88 = v5;
                *(v256_u *)&local_88[52] = v6;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_88)));
            }
        }
    }
    return;
}

void sub_14131ff70(struct class_1465fa2a0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    int32_t v1, v5, v6, v7, v9;
    uint64_t v2;
    uint16_t v3;
    uint32_t v4, v8, v10, v11;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    sub_141320060(a1, ((struct s_14007c4d0_32 *)(local_48)), a3, a4);
    v1 = *(uint32_u *)&local_48[8];
    a1->f0x1c8_16 = (a1->f0x1c8_32 & 0xfffffffb) + ((uint64_t)(v1 == -1) << 2);
    v2 = sub_144ddb760(((struct class_1465f7e20 *)(a1)), __noarg, __noarg, __noarg);
    v3 = a1->f0x8c_16;
    v4 = (uint32_t)sub_144ddb6f0(((struct class_1465f7e20 *)(a1)), __noarg, __noarg, __noarg) + (uint32_t)v2 + v3;
    v5 = v4 - (uint32_t)sub_140018120(a1->f0x20_64, a1->f0x28_32);
    v6 = v5 < 31 ? 0 : v5;
    a1->f0x140_32 = v6;
    v7 = *(uint32_u *)local_48;
    v8 = (~(v7 >> 31) & v7) + v6;
    a1->f0x144_32 = v8;
    v9 = *(uint32_u *)&local_48[4];
    v10 = (~(v9 >> 31) & v9) + v8;
    a1->f0x148_32 = v10;
    v11 = a1->f0x1c0_32;
    a1->f0x14c_32 = (~(v1 >> 31) & v1) * (uint32_t)(uint16_t)(((int16_t)v11 > 0 ? v11 : 0) + 1) + v10;
    return;
}

void sub_141320060(struct class_1465fa2a0 *a1, struct s_141320060_1 *a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v2, *v3, *v4;

    a2->f0x0_32 = a1->f0x108_32;
    v1 = (void *)a1->f0x100_64;
    if (v1 != NULL) {
        a2->f0x0_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v1, (uint8_t)a3, a4)) * 1000.0f);
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    }
    a2->f0x4_32 = a1->f0x118_32;
    v2 = (void *)a1->f0x110_64;
    if (v2 != NULL) {
        a2->f0x4_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v2, a3, a4)) * 1000.0f);
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    }
    a2->f0x8_32 = a1->f0x128_32;
    v3 = (void *)a1->f0x120_64;
    if (v3 != NULL) {
        a2->f0x8_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v3, a3, a4)) * 1000.0f);
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    }
    a2->f0xc_32 = a1->f0x138_32;
    v4 = (void *)a1->f0x130_64;
    if (v4 != NULL) {
        a2->f0xc_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v4, a3, a4)) * 1000.0f);
    }
    return;
}
