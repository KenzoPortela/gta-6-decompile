#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_1414064a0(struct s_1414064a0_0 *a1, struct s_1414064a0_1 *a2, uint128_t a3, uint64_t a4)
{
    struct s_1414064a0_32 *v1;
    struct s_1414064a0_33 *v2;
    uint128_t v3, v4, v7, v10, v11, v12, v13, v14, v16;
    uint32_t v5, v8;
    struct s_1414064a0_34 *v6;
    uint8_t v9;
    float v15, v17, v18;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[17];

    v1 = (struct s_1414064a0_32 *)sub_145238e00(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414064a0_33 *)sub_144d9f7c0(a2->f0x9c_32);
    ((uint64_t (*)(FD_ANYARGS))sub_1404f9630)(a2, a3, a1->f0x1e0_32, (a4 & 0xffffffffffffff00) | a1->f0x20a_8, (void *)a1 + 512, (void *)a1 + 521,   &v3);
    a1->f0x1e0_32 = v3;
    if (__builtin_expect(!!((uint8_t)sub_144eada80(v2, 4) != 0), 0)) {
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1->f0x340_64, 52,   &v4);
        v5 = v4;
    } else {
        v5 = (uint32_t)sub_1404f8ea0(a2, a3, a1->f0x20a_8);
    }
    a1->f0x204_32 = v5;
    *(uint128_t *)local_78 = 0;
    *(uint8_t *)&local_78[16] = 1;
    v6 = (struct s_1414064a0_34 *)a1->f0x10_64;
    sub_141406730(v6->f0x9c_32, local_78);
    sub_141406780(v6, local_98);
    v7 = *(uint128_t *)((void *)a2 + 80);
    v9 = a1->f0x209_8;
    v8 = a1->f0x1e0_32;
    v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    local_a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v7);
    sub_1404f90f0(&local_88, a2, a3, &local_a8, v9, v8, local_78, local_98);
    *(uint128_t *)((void *)a1 + 496) = local_88;
    if (a1->f0x200_8 != 1) {
        v14 = 0;
    } else {
        v15 = a1->f0x1e0_f32;
        v16 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = f32_max_x86(as_f32((uint32_t)v16), v15);
        v14 = ~insert128(v16, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v17)), 0, 32);
    }
    sub_1414066e0(a1, v14);
    v18 = a1->f0x204_f32;
    v2->f0x165c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < -20.0f), u128(0xc1a00000c1a00000, 0xc1a00000c1a00000), insert128(0x41a00000, as_u32(f32_min_x86(20.0f, v18)), 0, 32));
    v2->f0x1708_8 = v2->f0x1708_8 | 0x20;
    return;
}

void sub_1414066e0(void *a1, uint128_t a2)
{
    uint8_t local_20[16];

    *(uint32_u *)local_20 = a2;
    *(uint64_u *)&local_20[8] = 0x500000000;
    sub_1409c7a60(local_20, a2);
    *(uint32_u *)&local_20[4] = 0x3f000000;
    VCALL(a1, 137)(a1, local_20);
    return;
}

void sub_141406730(uint32_t a1, struct s_141406730_1 *a2)
{
    struct s_141406730_33 *v1;
    struct s_141406730_34 *v2;

    v1 = *(ptr_u *)(sub_144d9f7c0(a1) + 3792);
    if (v1 != NULL) {
        v2 = (struct s_141406730_34 *)v1->f0x48_64;
        if (v2 != NULL) {
            a2->f0x0_32 = v2->f0x4_32;
            a2->f0x4_32 = v2->f0x8_32;
            a2->f0x8_32 = v2->f0xc_32;
            a2->f0xc_32 = v2->f0x10_32;
        }
    }
    return;
}

void sub_141406780(struct s_141406780_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1452e3580(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(v1 + 768);
        if ((uint8_t)sub_145311e80(v2) != 0) {
            sub_144fa06a0(v2, &local_28);
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, &local_38);
            v3 = v_fsub32x4(local_38, local_28);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3);
            return;
        }
    }
    v7 = *(uint128_t *)((void *)a1 + 80);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    return;
}
