#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338fd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/peds/peds_140395d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140397120.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a530.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14338fd10(struct s_14338fd10_0 *a1, uint32_t a2, struct s_14338fd10_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14338fd10_32 *v3;

    v1 = sub_14405a530(a2);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            a3->f0x0_32 = v2;
            a3->f0x8_64 = (uint64_t)a1;
            v3 = (struct s_14338fd10_32 *)a1->f0x20_64;
            a3->f0x14_32 = (uint32_t)sub_143390440(v3->f0x1e0_32);
            a3->f0x10_32 = 0xffffffff;
            a3->f0x18_8 = 0;
            return 1;
        }
    }
    return 0;
}

void sub_14338fd60(struct s_140397120_0 *a1, struct s_14338fd60_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_140397120(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = (uint64_t)(v1 >> 4) * 144 + a2->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(v2 + 20) = 0;
    }
    return;
}

void sub_14338fdf0(struct s_14338fdf0_0 *a1)
{
    uint64_t v1;
    struct s_14338fdf0_32 *v2;
    void *v3;
    float v4;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_14338fdf0_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
    if (a1->f0x31_8 == 1) {
        v3 = (void *)v2 + 768;
        *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)v3, 0, 1, 2, 7);
    }
    if (local_29 == 1) {
        v2->f0x388_8 = a1->f0x30_8;
        v4 = a1->f0x2c_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(50.0f, v4));
        sub_140b6c9d0(v2); return;
    }
    return;
}

void sub_14338fec0(struct s_14338fec0_0 *a1)
{
    uint64_t v1;
    struct s_14338fec0_32 *v2;
    void *v3;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_14338fec0_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
    sub_144e90390(v2, 0x8f3806f3, a1->f0x2c_32);
    sub_144e90390(v2, 0x414eb5da, a1->f0x30_32);
    sub_144e90390(v2, 0x431375e1, a1->f0x34_32);
    sub_144e90390(v2, 0x8d95c69d, a1->f0x38_32);
    if (a1->f0x3d_8 == 1) {
        v3 = (void *)v2 + 768;
        *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)v3, 0, 1, 2, 7);
    }
    if (local_29 == 1) {
        v2->f0x388_8 = a1->f0x3c_8;
        sub_140b6c9d0(v2); return;
    }
    return;
}

void sub_14338ffb0(struct s_14338ffb0_0 *a1)
{
    struct s_14338ffb0_32 *v1;
    void *v2;

    v1 = (struct s_14338ffb0_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    sub_144e90390(v1, 0x8d95c69d, a1->f0x14_32);
    if (a1->f0x19_8 == 1) {
        v2 = (void *)v1 + 768;
        *(uint128_t *)v2 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)v2, 0, 1, 2, 7);
    }
    v1->f0x388_8 = a1->f0x18_8;
    sub_140b6c9d0(v1); return;
}

void sub_143390030(struct s_143390030_0 *a1)
{
    struct s_143390030_32 *v1;
    void *v2;

    v1 = (struct s_143390030_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    v1->f0x388_8 = a1->f0x14_8;
    if (a1->f0x15_8 == 1) {
        v2 = (void *)v1 + 768;
        *(uint128_t *)v2 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)v2, 0, 1, 2, 7);
    }
    sub_140b6c9d0(v1); return;
}

void sub_1433900a0(struct s_1433900a0_0 *a1)
{
    uint64_t v1;
    struct s_1433900a0_32 *v2;
    void *v3;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_1433900a0_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
    sub_144e90390(v2, 0x81fd9d76, a1->f0x2c_32);
    sub_144e90390(v2, 0x431375e1, a1->f0x30_32);
    if (a1->f0x35_8 == 1) {
        v3 = (void *)v2 + 768;
        *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)v3, 0, 1, 2, 7);
    }
    if (local_29 == 1) {
        v2->f0x388_8 = a1->f0x34_8;
        sub_140b6c9d0(v2); return;
    }
    return;
}

int8_t sub_143390170(struct s_143390170_0 *a1)
{
    struct s_143390170_32 *v1;
    void *v2;

    v1 = (struct s_143390170_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 != NULL) {
        sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
        sub_144e90390(v1, 0x431375e1, a1->f0x14_32);
        sub_144e90390(v1, 0x895ec1f8, a1->f0x18_32);
        v1->f0x388_8 = a1->f0x1c_8;
        if (a1->f0x1d_8 == 1) {
            v2 = (void *)v1 + 768;
            *(uint128_t *)v2 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)v2, 0, 1, 2, 7);
        }
        sub_140b6c9d0(v1);
    }
    return v1 != NULL;
}

void sub_143390210(struct s_143390210_0 *a1)
{
    struct s_143390210_32 *v1;
    struct s_143390210_33 *v2;
    uint32_t v3, v4, v10;
    void *v5;
    uint128_t v6, v9;
    uint64_t v7;
    uint8_t v8;
    uint8_t local_178[112];
    uint8_t local_f8[112];
    uint8_t local_88[109];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143390210_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (v2->f0x898_64 != a1->f0x0_64) {
        return;
    }
    v3 = *(uint32_u *)&g_149587500;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[8] = 0;
    *(uint32_u *)&local_178[20] = 256;
    *(uint64_u *)&local_178[88] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    *(uint64_u *)&local_f8[64] = 0;
    *(uint8_t *)&local_f8[72] = 255;
    *(uint32_u *)&local_f8[76] = 0;
    *(uint8_t *)&local_f8[80] = 0;
    *(uint128_u *)&local_f8[88] = 0;
    v4 = a1->f0x20_32;
    *(uint64_u *)&local_f8[104] = 0;
    v5 = (void *)a1 + 16;
    v6 = *(uint128_t *)v5;
    *(uint8_t *)local_178 = 0;
    *(uint128_t *)&local_178[96] = v6;
    *(uint32_u *)&local_178[16] = v4;
    *(uint32_u *)&local_178[32] = v3;
    *(uint32_u *)&local_178[36] = 0xffffffff;
    *(uint64_u *)&local_178[24] = 0xffffffff40200000;
    *(ptr_u *)&local_178[40] = local_f8;
    *(uint32_u *)&local_178[48] = 1;
    *(uint32_u *)&local_178[80] = 0;
    *(uint128_t *)&local_178[64] = 0;
    if (*(uint8_t *)&g_14ab83a0d == 0 && (*(uint8_t *)&g_14ab83a0e & 1) == 0) {
        if ((uint8_t)sub_1400032b0(local_178) != 0) {
            v7 = *(uint64_u *)&local_f8[48];
            v8 = *(uint8_t *)&local_f8[72];
            *(uint64_u *)&local_88[16] = 0;
            *(uint64_u *)&local_88[24] = 0x3f800000;
            *(uint64_u *)&local_88[32] = 0x3f80000000000000;
            *(uint64_u *)&local_88[40] = 0;
            *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
            v9 = *(uint128_t *)local_f8;
            *(uint64_u *)&local_88[100] = 0x3eb33333ffffffff;
            *(uint64_u *)&local_88[64] = v7;
            v10 = *(uint32_u *)&local_f8[76];
            *(uint128_t *)local_88 = v9;
            *(uint32_u *)&local_88[96] = v10;
            *(uint8_t *)&local_88[108] = v8 == 14;
            *(uint128_t *)&local_88[48] = *(uint128_t *)v5;
            sub_141bf9ed0(local_88);
        }
    }
    return;
}

void sub_1433903b0(struct s_1433903b0_0 *a1)
{
    struct s_1433903b0_32 *v1;
    void *v2;

    v1 = (struct s_1433903b0_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    sub_144e90390(v1, 0x431375e1, a1->f0x14_32);
    v1->f0x388_8 = a1->f0x18_8;
    if (a1->f0x19_8 == 1) {
        v2 = (void *)v1 + 768;
        *(uint128_t *)v2 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)v2, 0, 1, 2, 7);
    }
    sub_140b6c9d0(v1); return;
}

void sub_143390430(struct s_140395d30_0 *a1)
{
    sub_140395d30(a1); return;
}

float sub_143390440(int32_t a1)
{
    return (float)a1 * 0.2f;
}
