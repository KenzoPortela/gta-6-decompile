#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1ce80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/animation/animation_141abb820.h"

void sub_141a1ce80(void *a1)
{
    struct s_141a1ce80_32 *v1;
    uint64_t v2, v4, v5, v11, v12;
    struct s_141a1ce80_33 *v3;
    uint32_t v6, v7, v8;
    uint128_t v9;
    void *v10;
    struct s_141a1d020_1 *v13;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141a1ce80_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_141a1ce80_33 *)local_30;
        }
    }
    v6 = v1->f0x50_32;
    v7 = v1->f0x48_32;
    v8 = v1->f0x40_32;
    v9 = *(uint128_u *)((void *)v1 + 48);
    v10 = (void *)v3->f0x10_64;
    v11 = v1->f0x18_32;
    v12 = v1->f0x10_32;
    v13 = (struct s_141a1d020_1 *)v1->f0x8_64;
    local_18 = *(uint128_u *)((void *)v1 + 32);
    local_28 = v9;
    sub_141a1cf60(v10, v13, v12, v11, &local_18, &local_28, v8, v7, v6);
    return;
}

void sub_141a1cf60(void *a1, struct s_141a1d020_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint128_t v1, v2, v4, v5;
    float v3;
    uint8_t local_48[60];

    if (a2 != NULL) {
        v1 = a8;
        v2 = a7;
        v3 = as_f32(a9);
        v4 = *(uint128_t *)a6;
        v5 = *(uint128_t *)a5;
        *(ptr_u *)local_48 = (void *)&g_14669b968;
        *(uint128_t *)&local_48[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v5, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_48[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v4, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_48[48] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v1, 0, 4, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(float_u *)&local_48[56] = f32_min_x86(f32_max_x86(v3, 0.0f), 1.0f);
        sub_141a1d020(a1, a2, a3, a4, local_48);
    }
    return;
}

void sub_141a1d020(void *a1, struct s_141a1d020_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct class_14669b968 *v1;
    void *v2;
    uint8_t local_38[24];

    v1 = (struct class_14669b968 *)a5;
    if (a3 == -1) {
        sub_141abb820(a1, a2->f0x10_64, a4, v1); return;
    }
    v2 = (void *)a2->f0x10_64;
    VCALL(v2, 9)(v2, local_38);
    sub_141489c90(a1, local_38, a4, v1, 0x3f800000, 0x3f800000);
    return;
}
