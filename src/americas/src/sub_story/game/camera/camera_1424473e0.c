#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1424473e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"

void sub_1424473e0(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    struct s_1424473e0_32 *v2;
    float v9;
    uint128_t local_68;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[40];

    v1 = ((uint128_t)a8 << 64) | a7;
    v2 = (struct s_1424473e0_32 *)a9;
    v3 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a4);
    *(uint64_u *)&local_28[32] = v2->f0x20_64;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)) & as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6)) & 0x7fffffff) + as_f32(a6);
    *(v256_u *)local_28 = *(v256_u *)v2;
    local_38 = *(uint128_t *)a4;
    local_48 = v_fmul32x4(v8, v3);
    local_68 = v1;
    sub_1424474d0(a1, a2, a3, &local_38, &local_48, v9, __unset(stack_38), __unset(stack_40), local_28);
    return;
}

void sub_1424474d0(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v4;
    struct s_1424474d0_32 *v3;
    v256_t v5;
    uint128_t local_60;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[40];

    v1 = a6;
    v2 = ((uint128_t)a8 << 64) | a7;
    v3 = (struct s_1424474d0_32 *)a9;
    v4 = v_fmuladd32x4(*(uint128_t *)a5, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    *(uint64_u *)&local_28[32] = v3->f0x20_64;
    v5 = *(v256_u *)v3;
    local_38 = v4;
    *(v256_u *)local_28 = v5;
    local_48 = *(uint128_t *)a4;
    local_60 = v2;
    sub_14242a590(a1, a2, a3, &local_48, &local_38, __unset(stack_30), __unset(stack_38), local_28);
    return;
}
