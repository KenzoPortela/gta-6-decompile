#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c38090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ab1c10.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_143c38090(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1;
    uint32_t v2;
    v256_t v3;
    uint128_t local_818;
    uint128_t local_808;
    uint8_t local_7f8[78];
    uint8_t local_7a8[32];
    uint8_t local_788[1840];

    v1 = a5;
    v2 = a6;
    sub_1451d17a0(local_788);
    v3 = *(v256_t *)&g_146159ba0;
    *(uint64_u *)local_7f8 = 0xffffffffffffffff;
    *(uint64_u *)&local_7f8[8] = 0x7fff0000007f;
    *(uint32_u *)&local_7f8[16] = 0;
    *(v256_u *)&local_7f8[20] = v3;
    *(uint32_u *)&local_7f8[52] = 0x3f800000;
    *(uint16_u *)&local_7f8[56] = 500;
    *(uint32_u *)&local_7f8[58] = 0x1000101;
    *(uint16_u *)&local_7f8[62] = 257;
    *(uint32_u *)&local_7f8[64] = 0;
    *(uint8_t *)&local_7f8[68] = 1;
    *(uint32_u *)&local_7f8[69] = 0;
    *(uint32_u *)&local_7f8[72] = 0;
    *(uint16_u *)&local_7f8[76] = 259;
    local_808 = *(uint128_t *)a3;
    local_818 = *(uint128_t *)a2;
    sub_143c381c0(&local_818, &local_808, a4, v1, v2, local_7a8);
    sub_143c38370(5000, local_7f8);
    *(uint64_u *)a1 = sub_141ab1c10(local_7a8, local_7f8);
    return;
}

int32_t sub_143c381c0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_143c381c0_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v20;
    uint8_t local_98[64];

    v1 = a5;
    v2 = (struct s_143c381c0_32 *)a6;
    v3 = (void *)v2 + 32;
    memcpy(v3, *(uint64_u *)&g_1499fecd8 + 1136, 1840);
    sub_1451d15d0(v3, a3, v2->f0x6fc_32, a4, v1, 0);
    v4 = *(uint128_t *)a2;
    v5 = v_fmul32x4(v4, v4);
    if (!(0.001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        v6 = u128(0x3f800000, 0x0);
    } else {
        v6 = u128(0x3f80000000000000, 0x3f800000);
    }
    *(uint128_t *)&local_98[48] = *(uint128_t *)a1;
    v7 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000))), v10, v_fneg32x4(v10)), v4);
    v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    *(uint128_t *)&local_98[32] = v11;
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    *(uint128_t *)local_98 = v19;
    *(uint128_t *)&local_98[16] = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v13));
    v20 = sub_144fa32f0(v3, local_98, 0);
    *(uint128_t *)v2 = *(uint128_t *)a1;
    *(uint128_t *)((void *)v2 + 16) = *(uint128_t *)a2;
    return v20;
}

void sub_143c38370(uint64_t a1, struct s_143c38370_1 *a2)
{
    a2->f0x4c_8 = *(uint8_t *)&g_1492d7938 ^ 3;
    a2->f0x4d_8 = 2;
    a2->f0x44_32 = 0x1010101;
    a2->f0x0_64 = a1;
    return;
}

void sub_143c38390(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v3;
    uint32_t v2;
    int64_t v4;
    uint64_t v5;
    v256_t v6;
    uint128_t local_818;
    uint128_t local_808;
    uint8_t local_7f8[78];
    uint8_t local_7a8[32];
    uint8_t local_788[1840];

    v1 = as_f32(a6);
    v2 = a5;
    v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(60.0f, v1) * 1000.0f));
    v4 = f32_to_i64_trunc(v3);
    v5 = (f32_to_i64_trunc(v3 - 9.223372e18f) & (v4 >> 63)) | v4;
    sub_1451d17a0(local_788);
    v6 = *(v256_t *)&g_146159ba0;
    *(uint64_u *)local_7f8 = 0xffffffffffffffff;
    *(uint64_u *)&local_7f8[8] = 0x7fff0000007f;
    *(uint32_u *)&local_7f8[16] = 0;
    *(v256_u *)&local_7f8[20] = v6;
    *(uint32_u *)&local_7f8[52] = 0x3f800000;
    *(uint16_u *)&local_7f8[56] = 500;
    *(uint32_u *)&local_7f8[58] = 0x1000101;
    *(uint16_u *)&local_7f8[62] = 257;
    *(uint32_u *)&local_7f8[64] = 0;
    *(uint8_t *)&local_7f8[68] = 1;
    *(uint32_u *)&local_7f8[69] = 0;
    *(uint16_u *)&local_7f8[73] = 0;
    *(uint16_u *)&local_7f8[76] = 259;
    local_808 = *(uint128_t *)a2;
    local_818 = *(uint128_t *)a1;
    sub_143c381c0(&local_818, &local_808, a3, a4, v2, local_7a8);
    sub_143c38370(v5, local_7f8);
    *(uint8_t *)&local_7f8[75] = 1;
    sub_141ab1c10(local_7a8, local_7f8);
    return;
}
