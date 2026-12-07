#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_1420bca00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1406046c0(struct s_1406046d0_0 *a1, struct s_1406047a0_1 *a2, uint32_t a3, uint8_t a4)
{
    return sub_1406046d0(a1, a2, a3, a4);
}

struct s_1406046d0_16 *sub_1406046d0(struct s_1406046d0_0 *a1, struct s_1406047a0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;
    struct s_1406046d0_16 *v6;

    if (a1->f0xcc_32 != 0) {
        a1->f0x204_8 = a1->f0x204_8 | 0x40;
    }
    v1 = a1->f0xac_32;
    if (__builtin_expect(!!((uint32_t)v1 == a1->f0xa8_32), 0)) {
        v2 = v1 / 2;
        sub_1420bca00((void *)a1 + 168, (uint32_t)(((uint32_t)(v1 + 1) > 2 ? v2 : 1) + v1));
        v3 = a1->f0xac_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    } else {
        v3 = (uint32_t)v1;
    }
    a1->f0xac_32 = v3 + 1;
    v4 = (void *)a1->f0xb0_64;
    v5 = v4 + (int64_t)(int32_t)v3 * 208;
    if (v4 != NULL) {
        sub_1406047a0(v5, a2, a3, a4);
    }
    v6 = *(ptr_u *)v5;
    if (__builtin_expect(!!(v6->f0x20_32 != 0 && (v6->f0x24_8 & 0x20) != 0), 0)) {
        a1->f0x205_8 = a1->f0x205_8 | 1;
    }
    return v6;
}

struct s_1406047a0_0 *sub_1406047a0(struct s_1406047a0_0 *a1, struct s_1406047a0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_1406047a0_1 *v1;
    uint128_t v2, v4, v5, v6, v9, v10;
    uint16_t v3;
    void *v7, *v8, *v11;
    uint128_t local_30;

    sub_140604910(a1);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    sub_140604900((void *)a1 + 80, (uint8_t)((a2->f0x24_32 & 8) >> 3));
    v1 = (struct s_1406047a0_1 *)a1->f0x0_64;
    v2 = v1->f0xec_32;
    v3 = v1->f0xea_16;
    __unknown("unlifted vcvtph2ps",   v1->f0xee_16,   &v4);
    __unknown("unlifted vcvtph2ps",   v2,   &v5);
    __unknown("unlifted vcvtph2ps",   v3,   &v6);
    sub_1406049a0(&local_30, v6, v5, v4);
    *(uint128_u *)&a1->f0xa0_32 = local_30;
    v7 = (void *)a1 + 16;
    *(uint128_t *)v7 = *(uint128_t *)((void *)v1 + 48);
    v8 = (void *)a1 + 32;
    *(uint128_t *)v8 = *(uint128_t *)((void *)v1 + 64);
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)v1 + 80);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)v1 + 96);
    v9 = a1->f0xa0_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(uint128_t *)v7 = v_fsub32x4(*(uint128_t *)v7, v10);
    *(uint128_t *)v8 = v_fadd32x4(v10, *(uint128_u *)v8);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v11 = (void *)&g_14abce29c;
    } else {
        v11 = *(ptr_u *)&g_14abce2a8;
    }
    a1->f0xc_32 = *(uint32_u *)v11 - 255;
    sub_1406048f0(a1);
    a1->f0xb4_32 = 0;
    a1->f0xc0_8 = (a1->f0xc0_8 & 0xfe) | a4;
    return a1;
}

void sub_1406048f0(struct s_1406048f0_0 *a1)
{
    a1->f0xb8_64 = 0;
    return;
}

void sub_140604900(struct s_140604900_0 *a1, uint8_t a2)
{
    a1->f0x4c_32 = (a1->f0x4c_32 & 0xfffffffe) | a2;
    return;
}

struct s_140604910_0 *sub_140604910(struct s_140604910_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 40) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 48) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 56) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 64) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 72) = 0xff7fffffff7fffff;
    sub_1406049c0((void *)a1 + 80);
    sub_1406049a0((void *)a1 + 160, 1000.0f, 0.0f, 1000.0f);
    a1->f0xb0_32 = 0x3f800000;
    a1->f0xc0_8 = 0;
    a1->f0xc1_8 = a1->f0xc1_8 & 0xfe;
    return a1;
}

struct s_1406049a0_0 *sub_1406049a0(struct s_1406049a0_0 *a1, float a2, float a3, float a4)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_32 = as_u32(a4);
    a1->f0xc_8 = 1;
    return a1;
}

struct s_1406049c0_0 *sub_1406049c0(struct s_1406049c0_0 *a1)
{
    uint128_t v1, v2, v4;
    void *v3;

    __unknown("unlifted vcvtps2ph",   -9.8f,   &v1);
    __unknown("unlifted vcvtps2ph",   -65504.0f,   &v2);
    v3 = (void *)a1 + 24;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_32 = ((uint32_t)v2 << 16) | (uint16_t)v1;
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0xff80800000000000;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14abce278,   &v4);
    a1->f0x3c_16 = v4;
    a1->f0x3e_16 = 0;
    a1->f0x0_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 4) = 0;
    a1->f0x14_32 = 0x3f800000;
    *(uint128_u *)v3 = 0;
    a1->f0x28_32 = 0x3f800000;
    return a1;
}
