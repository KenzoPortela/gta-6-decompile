#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c25ec0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/renderer/renderer_142080950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143c25ec0(struct s_143c25ec0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v22;
    struct s_143c25ec0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21;
    v256_t v18;
    uint8_t v23, v24;
    struct s_141a57520_0 *v25;
    struct s_142080950_0 *v26;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_a8 = v1;
    *(uint64_u *)&local_a8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c25ec0_32 *)sub_140350170(local_a8);
    if (v3 == NULL) {
        return;
    }
    v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
        return;
    }
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v11, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v10, 0x3f800000));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f800000);
    local_c8 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v18 = *(v256_u *)((void *)v3 + 96);
    v19 = local_b8;
    *(v256_u *)local_a8 = *(v256_u *)((void *)v3 + 64);
    *(v256_u *)&local_a8[32] = v18;
    *(uint128_t *)local_a8 = v17;
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v19));
    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v9, *(uint128_u *)&local_a8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v11)), *(uint128_u *)&local_a8[32], 0, 1, 2, 7);
    VCALL(v3, 46)(v3, local_a8, 1, 1, a4);
    v23 = v3->f0x30_8;
    if (v23 != 2) {
        v24 = v23;
    } else {
        v25 = (struct s_141a57520_0 *)sub_140a6dda0(v3->f0x9c_32);
        if (v25 == NULL) {
            v24 = 2;
        } else {
            sub_141a57510(v25);
            v24 = v3->f0x30_8;
        }
    }
    if (((uint32_t)28 >> ((uint32_t)v24 & 0x1f)) & 1) {
        v26 = (struct s_142080950_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v26 != NULL) {
            sub_142080950(v26);
        }
    }
    return;
}
