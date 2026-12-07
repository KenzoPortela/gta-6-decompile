#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c9000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140302e20.h"
#include "americas/src/sub_story/game/system/system_140b02730.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb30.h"
#include "americas/src/sub_story/game/audio/audio_1431b77b0.h"

void sub_1451c9000(struct s_1451c9000_0 *a1, struct s_1451c9000_1 *a2)
{
    uint8_t v1;
    void *v2;
    float v3, v4, v5;

    v1 = a2->f0x119_8;
    if ((v1 & 0x10) == 0 && ((a2->f0x116_8 == 0 && (a2->f0x11a_8 & 8) != 0) || (v1 & 8) != 0)) {
        v2 = (void *)a2 + 240;
        sub_140302e20(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56), v2);
        sub_1451c90b0(a1, v2);
    }
    v3 = a2->f0x108_f32;
    v4 = a2->f0x104_f32 * a2->f0x100_f32;
    if (__builtin_expect(!!(!(v3 >= v4)), 0)) {
        v5 = f32_min_x86(f32_max_x86(v4 - v3, 0.0f), *(float_u *)&g_14abbef4c) + v3;
    } else {
        v5 = v4;
    }
    a2->f0x108_f32 = v5;
    return;
}

void sub_1451c90b0(struct s_1451c90b0_0 *a1, struct s_1451c90b0_1 *a2)
{
    void *v1;
    uint64_t v2, v4;
    uint128_t v3, v5, v6, v10, v13;
    float v7, v8, v9, v11, v14, v15, v16, v17;
    uint32_t v12;
    uint8_t local_38[16];

    a2->f0x14_32 = 0x40000000;
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 88);
    if (__builtin_expect(!!(v2 != (uint64_t)class_14651e490__vf11), 0)) {
        ((fn_t)v2)(a1, local_38, v2, class_14651e490__vf11);
        v1 = (void *)a1->f0x0_64;
    } else if ((a1->f0x216_8 & 8) != 0) {
        *(uint128_t *)local_38 = 0;
    } else {
        *(uint128_t *)local_38 = *(uint128_t *)((void *)a1 + 16);
    }
    v3 = *(uint128_t *)local_38;
    v4 = *(uint64_u *)(v1 + 96);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8);
    v10 = insert128(0xbf000000, as_u32(v9), 0, 32);
    v11 = v9 * v7;
    v12 = -(int32_t)(1.1754944e-38f <= v7);
    v13 = insert128(0x800000, v12, 0, 32);
    if (__builtin_expect(!!(v4 != (uint64_t)class_14651e490__vf12), 0)) {
        ((fn_t)v4)(v13, local_38, v4, v10);
    } else if ((a1->f0x216_8 & 8) != 0) {
        *(uint128_t *)local_38 = 0;
    } else {
        *(uint128_t *)local_38 = *(uint128_t *)((void *)a1 + 32);
    }
    v14 = as_f32(v12 & as_u32(v11));
    v15 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_38[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (__builtin_expect(!!(v14 >= 0.5f), 1)) {
        v16 = f32_fma(f32_min_x86(f32_max_x86(v14, 0.5f), 2.0f), -0.16666667f, 1.3333334f);
        a2->f0x14_f32 = v16;
        v17 = v16;
    } else {
        v17 = a2->f0x14_f32;
    }
    if (v15 >= 0.05f) {
        if (v17 > 1.0f) {
            a2->f0x14_f32 = f32_min_x86(v17, f32_fma(v17 + -1.0f, f32_fma(f32_min_x86(f32_max_x86(v15, 0.05f), 1.571f), -0.16436554f, 1.2582183f) - v17, v17));
        }
    }
    return;
}
