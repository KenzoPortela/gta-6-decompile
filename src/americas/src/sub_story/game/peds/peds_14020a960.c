#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14020a960.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/network/network_140091680.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

void sub_14020a960(struct class_1465f9760 *a1, uint32_t a2, uint8_t a3, uint128_t a4)
{
    sub_144edcae0((void *)a1 + 312, sub_14020aa50(a1, __noarg, a3, a4));
    a1->f0x1e0_16 = ~a1->f0x1e0_16;
    a1->f0x100_32 = (uint32_t)sub_14020a9b0(a1, a2, __noarg, __noarg);
    if (__builtin_expect(!!(a1->f0x1e4_8 == 1), 0)) {
        a1->f0x1e5_8 = 1;
    }
    return;
}

int32_t sub_14020a9b0(struct class_1465f9760 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint32_t v3, v6;
    uint64_t v7, v8;
    int64_t v9, v10, v11;

    v1 = a1->f0x108_16;
    v2 = (void *)a1->f0x128_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v1 + (uint32_t)(uint16_t)f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, v2, (uint8_t)a3, a4)));
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    } else {
        v3 = v1;
    }
    v4 = a1->f0x10a_16;
    v5 = (void *)a1->f0x130_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v4 + (uint32_t)(uint16_t)f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, v5, a3, a4)));
    } else {
        v6 = v4;
    }
    v7 = *(uint64_u *)&g_14ab7ef38;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v8;
    v9 = (uint32_t)v8 & 0x7fffffff;
    v10 = (int32_t)(v6 - v3 + 1);
    v11 = v9 / v10;
    if ((int32_t)v11 != v11) __trap("de");
    return a2 + v3 + (uint32_t)(v9 % v10);
}

uint128_t sub_14020aa50(struct class_1465f9760 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v3;
    float v2, v4, v7;
    uint64_t v5, v6;

    v1 = (void *)a1->f0x118_64;
    v2 = (float)(int32_t)(uint32_t)a1->f0x104_16;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = as_f32((uint32_t)sub_144ddfdc0(a1, v1, (uint8_t)a3, a4)) + v2;
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    }
    v3 = (void *)a1->f0x120_64;
    v4 = (float)(int32_t)(uint32_t)a1->f0x106_16;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = as_f32((uint32_t)sub_144ddfdc0(a1, v3, a3, a4)) + v4;
    }
    v5 = *(uint64_u *)&g_14ab7ef38;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    v7 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v4 - v2) * 1.1920929e-7f, v2);
    return v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v7), 0, 32), insert128(0x3f800000, as_u32(1.0f / v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
}
