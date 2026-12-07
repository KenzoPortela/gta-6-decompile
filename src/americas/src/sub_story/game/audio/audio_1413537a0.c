#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413537a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0f90.h"
#include "americas/src/sub_story/game/audio/audio_1413539f0.h"
#include "americas/src/sub_story/game/peds/peds_141353ae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

uint64_t sub_1413537a0(void *a1, uint32_t a2, struct s_1413539f0_0 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v25, v27;
    uint64_t v4, v6;
    uint32_t v5, v14, v21;
    float v23, v24, v26;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[20];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a7;
    v3 = *(uint128_t *)a6;
    if (sub_144d9f7c0(a2) == 0) {
        v4 = 0;
    } else {
        v5 = a5;
        v6 = a8;
        local_c8 = v1;
        sub_144dc3790(&local_c8, &local_b8);
        v7 = local_b8;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[16] = 0;
        v8 = v_fsub32x4(v7, v3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
        sub_141353ae0(local_a8, v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        v14 = *(uint32_u *)&local_a8[16];
        local_d8 = *(uint128_t *)local_a8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v14, 1,   &v15);
        v16 = v_fmul32x4(v2, v2);
        *(uint32_u *)&local_a8[16] = 0;
        *(uint128_t *)local_a8 = 0;
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
        sub_141353ae0(local_a8, v20, v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        v21 = *(uint32_u *)&local_a8[16];
        local_e8 = *(uint128_t *)local_a8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v21, 1,   &v22);
        v23 = as_f32((uint32_t)v15) - as_f32((uint32_t)v22);
        v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v25 = fmodf(v24 + v23, 6.2831855f);
        v26 = as_f32((uint32_t)v25) - v24;
        v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
        ((void (*)(FD_ANYARGS))sub_1413539f0)(a3, a4, v5, f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v27)), 0, 0x3f800000, v6, 0,   &v4);
    }
    return v4;
}
