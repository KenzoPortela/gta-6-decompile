#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14355d380.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"

void sub_14355d380(struct s_14355d380_0 *a1)
{
    uint64_t v1;
    float v2, v3, v4, v9;
    uint128_t v5, v6, v7, v8;

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v2 = *(float_u *)(g_14a94c280 + v1);
    v3 = *(float_u *)(g_14a94c284 + v1);
    v4 = v3 - v2;
    if (__builtin_expect(!!(*(uint8_t *)(g_14a94c2c4 + v1) != 1), 0)) {
        v5 = *(uint128_t *)(g_14a94c100 + v1);
        v6 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v5, v5, 1, 2, 6, 7), v_shuffle32x4(v5, v5, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v7 = (uint128_t)as_u32(v2);
        v8 = (uint128_t)as_u32(v4);
    } else {
        v9 = v3 / v4;
        v6 = *(uint64_u *)(g_14a94c2a0 + v1);
        v7 = (uint128_t)as_u32(v9 * as_f32(as_u32(v2) ^ 0x80000000));
        v8 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v6, v7, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    a1->f0x20_64 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x28_64 = 0x3f8000003f800000;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    return;
}
