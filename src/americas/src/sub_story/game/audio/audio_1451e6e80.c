#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e6e80.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/task/ai_144e50d50.h"

void sub_1451e6e80(void *a1, struct s_1451e6e80_1 *a2, uint32_t a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    float v4;
    uint32_t v5;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if (__builtin_expect(!!((int32_t)a3 > -1), 0)) {
        v1 = a3;
        v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        local_98 = v_fmul32x4(v_sitof32x4(insert128(v2, a3 >> 8, 32, 32) & 0xff000000ff), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_144e50d50(local_b8, &local_98);
        *(uint128_t *)a1 = *(uint128_t *)local_b8;
        local_a8 = v_fmul32x4(v_sitof32x4(v_lshrv32x4(v2, 0x1700000010) & u128(0x7f0000007f, 0x7f0000007f)), u128(0x3c0102043c010204, 0x3c0102043c010204));
        sub_144e50d50(local_78, &local_a8);
        v3 = (uint64_t)local_78;
    } else {
        sub_1451e6fe0(local_b8, a3);
        local_88 = *(uint64_u *)local_b8;
        sub_144e50d50(&local_48, &local_88);
        *(uint128_t *)a1 = local_48;
        v4 = f32_fma(*(float_u *)&local_b8[8], 6.2831855f, -3.1415927f);
        local_68 = *(uint128_t *)a1;
        sub_1451e7030(local_58, v4, &local_68);
        v3 = (uint64_t)local_58;
    }
    v5 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)!((a3 >> 30) & 1) << 2));
    *(uint128_t *)a2 = *(uint128_t *)v3;
    a2->f0xc_32 = v5;
    return;
}

void sub_1451e6fe0(void *a1, uint32_t a2)
{
    uint128_t v1, v2;

    v1 = a2;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(insert128(insert128(v2, a2 >> 10, 32, 32), a2 >> 20, 64, 32) & u128(0x3ff000003ff, 0x3ff000003ff), v_lshr32x4(v2, 30), 0, 1, 2, 7)), u128(0x3eaaaaab3a802008, 0x3a8020083a802008));
    return;
}

void sub_1451e7030(void *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)a3;
    sub_1451e70b0(&local_68, &local_48, &local_58);
    v1 = cosf(a2);
    v2 = (uint32_t)as_u128(sinf(a2));
    v3 = (uint32_t)v1;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_48, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), local_58)));
    return;
}

void sub_1451e70b0(struct s_1451e70b0_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v10;
    uint128_t v8, v9;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_f32;
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
    v5 = 1.0f / (v3 + v1);
    v6 = v5 * a1->f0x4_f32;
    v7 = v6 * v2;
    v4 = v2 * v3;
    v8 = insert128(0x3f800000, as_u32(v7), 0, 32);
    v9 = (uint128_t)as_u32(f32_fma(v5, v4 * v2, -1.0f));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, insert128(0x3f800000, as_u32(v7 * v3), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(v4), 0, 1, 4, 3), v9, 0, 1, 2, 4);
    v10 = a1->f0x4_f32;
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, insert128(0x3f800000, as_u32(f32_fma(v10, v6, -v3)), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(v10), 0, 1, 4, 3), v8, 0, 1, 2, 4);
    return;
}
