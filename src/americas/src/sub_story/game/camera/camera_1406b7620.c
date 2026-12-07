#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406b7620.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"

void sub_1406b7620(void *a1, uint128_t a2, struct s_140c74080_1 *a3, struct s_140c74080_2 *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a6;
    v2 = a5;
    v3 = a1 + 48;
    v4 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    *(uint128_t *)v3 = 0;
    sub_1406b77c0(v4, a3, a4, a1, v2, v1);
    v5 = *(uint128_t *)((void *)a3 + 48);
    local_48 = *(uint128_t *)((void *)a4 + 48);
    local_38 = v5;
    sub_1406b76f0(v3, v4, &local_38, &local_48);
    return;
}

void sub_1406b76f0(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = (uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2));
    v4 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), v1), v1, 0, 1, 2, 7);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    return;
}

void sub_1406b77c0(uint128_t a1, struct s_140c74080_1 *a2, struct s_140c74080_2 *a3, void *a4, uint8_t a5, uint64_t a6)
{
    v256_t v1;
    void *v2, *v6;
    uint8_t v3;
    uint64_t v4;
    uint128_t v5;
    uint8_t local_48[48];

    v1 = *(v256_u *)a4;
    v2 = a4 + 16;
    v3 = a5;
    v4 = a6;
    *(v256_u *)&local_48[16] = *(v256_u *)v2;
    *(v256_u *)local_48 = v1;
    sub_140c74080(a1, a2, a3, local_48, v3, v4);
    *(uint128_t *)a4 = *(uint128_t *)local_48;
    v5 = *(uint128_t *)&local_48[32];
    *(uint128_t *)v2 = v_shuffle32x4(*(uint128_t *)&local_48[16], *(uint128_u *)v2, 0, 1, 2, 7);
    v6 = a4 + 32;
    *(uint128_t *)v6 = v_shuffle32x4(v5, *(uint128_u *)v6, 0, 1, 2, 7);
    return;
}
