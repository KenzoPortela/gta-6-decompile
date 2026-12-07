#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b4c020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t sub_140b4c020(struct s_140b4c020_0 *a1, struct s_140b4c020_1 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint8_t v2, v3;
    struct s_140b4c020_32 *v4;
    float v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_58;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140b4c1d0(a2) == 0) {
        return 0;
    }
    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2->f0x30_8 != 2), 0)) {
        return v1;
    }
    v2 = *(uint8_t *)&g_149e393a1;
    v3 = *(uint8_t *)&g_149e393a2;
    v4 = (struct s_140b4c020_32 *)sub_140b4c180(a2);
    if (__builtin_expect(!!(v4 != NULL && v4->f0x20_8 == 1), 0)) {
        v2 = v4->f0x21_8;
        v3 = v4->f0x22_8;
        v5 = v4->f0x24_f32;
    } else {
        v5 = 0.0f;
    }
    if (v2 != 0) {
        return v1;
    }
    if (v3 == 0) {
        sub_145225c60(sub_144fa1020(a1->f0x9c_32), &local_58, 14);
        v6 = *(uint128_t *)((void *)a2 + 64);
        v7 = *(uint128_t *)((void *)a2 + 112);
        v8 = *(uint128_t *)((void *)a2 + 80);
        v9 = *(uint128_t *)((void *)a2 + 96);
        v10 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), local_58);
        v13 = v_shuffle32x4(v6, v9, 0, 4, 1, 5);
        v14 = (uint32_t)v12;
        v15 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v6, v9, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v13, v10, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v10, 0, 4, 1, 5))));
        return ((uint64_t)&local_58 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) > v5 + *(float_u *)(a2->f0x20_64 + 40));
    }
    return 0;
}

void *sub_140b4c180(struct s_140b4c180_0 *a1)
{
    struct s_140b4c180_32 *v1;
    uint16_t v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = (struct s_140b4c180_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = *(uint16_u *)&g_149e39188;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v1->f0x1e8_32;
    v4 = *(ptr_u *)&g_149e39180;
    v5 = (uint64_t)((uint32_t)v2 << 3) * 5;
    v6 = 0;
    for (;;) {
        v7 = v4 + v6;
        if (*(uint32_u *)v7 == v3) break;
        v6 = v6 + 40;
        if (v5 == v6) {
            v7 = NULL;
            break;
        }
    }
    return v7;
}

int32_t sub_140b4c1d0(struct s_140b4c1d0_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(!(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1)), 1)) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 2) {
        return v2;
    }
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v3 = a1->f0x9c_32;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e72530)(v3, 28)   != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141924ff0)(*(uint64_u *)(((void * (*)(FD_ANYARGS))sub_144fab120)(v3, 28)   + 8), 28)   != 0) {
                return v2;
            }
        }
    }
    return 0;
}
