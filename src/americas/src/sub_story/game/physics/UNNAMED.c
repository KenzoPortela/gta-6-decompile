#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/scene/scene_140987450.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed3140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1453fbe20.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"

void sub_140869560(struct s_140869560_0 *a1, struct s_140869770_3 *a2, uint64_t a3)
{
    uint8_t v1;

    v1 = a1->f0x54_8;
    sub_1408695a0(a1->f0x40_64, ((v1 & 2) >> 1) & v1, a1->f0x38_64, a2, a3);
    return;
}

void sub_1408695a0(struct s_1408695a0_0 *a1, uint8_t a2, struct s_140ed3180_1 *a3, struct s_140869770_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v4;
    void *v6, *v7;

    v1 = a5;
    sub_1408696a0(a1);
    if (a1->f0xcc_32 != 0) {
        a1->f0x204_8 = a1->f0x204_8 | 0x40;
    }
    v2 = a1->f0x128_64;
    v3 = a1->f0x8c_32;
    if (__builtin_expect(!!((uint32_t)v3 == a1->f0x88_32), 0)) {
        v4 = v3 / 2;
        ((void (*)(FD_ANYARGS))sub_140987450)((void *)a1 + 136, (uint32_t)(((uint32_t)(v3 + 1) > 2 ? v4 : 1) + v3), __noarg);
        v5 = a1->f0x8c_32;
    } else {
        v5 = (uint32_t)v3;
    }
    v6 = (void *)a1->f0x90_64;
    a1->f0x8c_32 = v5 + 1;
    v7 = v6 + (int64_t)(int32_t)v5 * 320;
    if (v6 != NULL) {
        sub_140869770(v7, a2, a3, a4, v2, v1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140869680(*(uint64_u *)(v7 + 128)) != 0), 0)) {
        a1->f0x205_8 = a1->f0x205_8 | 1;
    }
    return;
}

int8_t sub_140869680(struct s_140869680_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x20_32 != 0), 0)) {
        return (a1->f0x24_8 & 4) >> 2;
    }
    return 0;
}

void sub_1408696a0(struct s_1408696a0_0 *a1)
{
    struct s_140869730_0 *v1;
    uint8_t local_58[64];

    if (__builtin_expect(!!(a1->f0x128_64 == 0), 0)) {
        v1 = (struct s_140869730_0 *)sub_144f97130(864);
        sub_140869920(v1);
        a1->f0x128_64 = (uint64_t)v1;
        *(uint64_u *)local_58 = 0x3f800000;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[16] = 0x3f80000000000000;
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = 0x3f800000;
        *(uint128_t *)&local_58[48] = 0;
        sub_1408698d0(v1, local_58);
        sub_140869730(v1, 150.0f); return;
    }
    return;
}

void sub_140869730(struct s_140869730_0 *a1, float a2)
{
    float v1;

    if (!(0.0f >= a2)) {
        a1->f0x340_f32 = a2;
        v1 = a1->f0x34c_f32;
        if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
            a1->f0x34c_f32 = f32_max_x86(v1, a2 * 1.1f);
        }
    }
    return;
}

struct s_140869770_0 *sub_140869770(struct s_140869770_0 *a1, uint8_t a2, struct s_140ed3180_1 *a3, struct s_140869770_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;

    v1 = (void *)a6;
    v2 = a5;
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0xff7fffffff7fffff;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x80_64 = (uint64_t)a4;
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = v2;
    a1->f0xb8_64 = 0xffffffff00000000;
    a1->f0xc0_32 = 0xffffffff;
    a1->f0xc4_32 = a4->f0x20_32;
    v3 = a4->f0x19_8;
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    v4 = (a1->f0x134_8 & 0x90) | 0x20;
    a1->f0x134_8 = v4;
    a1->f0x132_16 = 0;
    v5 = ((a4->f0x24_8 >> 3) & 1) | v4;
    a1->f0x134_8 = v5;
    a1->f0x134_8 = ((a4->f0x30_16 == 0) << 1) | v5;
    a1->f0xc8_64 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)v3, a4->f0x238_8, 8, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    ((uint64_t (*)(FD_ANYARGS))sub_1453fbe20)(a1, v5);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_140869af0(a1);
        sub_140ed3180(a1, a3);
    }
    *(uint64_u *)v1 = v_add32x4((uint128_t)*(uint64_u *)v1, insert128(u128(0x100000001, 0x100000001), (uint32_t)*(uint16_u *)(a1->f0x80_64 + 48), 32, 32));
    return a1;
}

void sub_1408698d0(struct s_1408698d0_0 *a1, void *a2)
{
    void *v1;
    v256_t v2, v3;

    a1->f0x60_32 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    v1 = a2 + 32;
    v2 = *(v256_u *)v1;
    *(v256_u *)((void *)a1 + 176) = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 208) = v2;
    v3 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 144) = *(v256_u *)v1;
    *(v256_u *)((void *)a1 + 112) = v3;
    return;
}

struct s_140869920_0 *sub_140869920(struct s_140869920_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    struct s_140869920_32 *v8;

    v1 = (void *)a1 + 784;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xc11ccccd;
    *(uint64_u *)((void *)a1 + 16) = 0x100000000;
    *(uint64_u *)((void *)a1 + 24) = 0x13c888889;
    a1->f0x20_32 = 10;
    a1->f0x24_16 = 0;
    a1->f0x30_64 = 0xb08002014;
    a1->f0x28_64 = 0x2b8cbccc2b8cbccc;
    a1->f0x48_32 = 0;
    a1->f0x68_32 = 0;
    a1->f0x308_64 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x60_32 = 0;
    memset((void *)a1 + 240, 0, 532);
    sub_1401bd1f0(v1, 0, 0);
    v2 = (void *)a1 + 800;
    *(uint64_u *)v2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v2 + 8) = 0x7f7fffff7f7fffff;
    v3 = (void *)a1 + 816;
    *(uint64_u *)v3 = 0xff7fffffff7fffff;
    *(uint64_u *)(v3 + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 832) = 0xbf80000043160000;
    *(uint64_u *)((void *)a1 + 840) = 0xbf800000bf800000;
    a1->f0x350_64 = 0;
    a1->f0x358_32 = 0;
    sub_14079e350(v1, "UNNAMED");
    v4 = (void *)a1 + 176;
    *(uint64_u *)v4 = 0x3f800000;
    *(uint64_u *)(v4 + 8) = 0;
    v5 = (void *)a1 + 192;
    *(uint64_u *)v5 = 0x3f80000000000000;
    *(uint64_u *)(v5 + 8) = 0;
    v6 = (void *)a1 + 208;
    *(uint64_u *)v6 = 0;
    *(uint64_u *)(v6 + 8) = 0x3f800000;
    v7 = (void *)a1 + 224;
    *(uint128_t *)v7 = 0;
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)v4;
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)v5;
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)v6;
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)v7;
    v8 = (struct s_140869920_32 *)sub_144f97130(24);
    if (v8 != NULL) {
        *(uint128_u *)v8 = 0;
        v8->f0x10_32 = 0xffff0000;
        v8->f0x14_16 = 0xffff;
        sub_1453fbfb0(v8);
    }
    a1->f0x2f8_64 = (uint64_t)v8;
    *(uint64_u *)v2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v2 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v3 = 0xff7fffffff7fffff;
    *(uint64_u *)(v3 + 8) = 0xff7fffffff7fffff;
    return a1;
}

int8_t sub_140869af0(struct s_140869af0_0 *a1)
{
    uint16_t v1, v6, v11, v13;
    uint8_t v2, v12;
    uint128_t v3, v5, v7, v9, v10, v14;
    struct s_140869af0_32 *v4;
    float v8;

    v1 = a1->f0x132_16;
    v2 = a1->f0x134_8;
    if (__builtin_expect(!!((v2 & 0x40) != 0), 0)) {
        __unknown("unlifted vcvtph2ps",   v1,   &v3);
        if (as_f32((uint32_t)v3) > 0.0f) {
            v4 = (struct s_140869af0_32 *)a1->f0x80_64;
            __unknown("unlifted vcvtph2ps",   v1,   &v5);
            v6 = v4->f0x234_16;
            __unknown("unlifted vcvtph2ps",   v4->f0x236_16,   &v7);
            v8 = 1.0f - as_f32((uint32_t)v5) / as_f32((uint32_t)v7);
            __unknown("unlifted vcvtph2ps",   v6,   &v9);
            __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(v8 * as_f32((uint32_t)v9)), 0, 32),   &v10);
            v11 = (uint32_t)v10;
            a1->f0x132_16 = v11;
            v12 = v2 & 0xbf;
            a1->f0x134_8 = v12;
            return v12;
        }
        v13 = *(uint16_u *)(a1->f0x80_64 + 564);
    } else {
        __unknown("unlifted vcvtph2ps",   v1,   &v14);
        if (!(0.0f >= as_f32((uint32_t)v14))) {
            v12 = v2 & 0xbf;
            a1->f0x134_8 = v12;
            return v12;
        }
        v13 = *(uint16_u *)(a1->f0x80_64 + 564);
    }
    a1->f0x132_16 = v13;
    v12 = v2 & 0xbf;
    a1->f0x134_8 = v12;
    return v12;
}
