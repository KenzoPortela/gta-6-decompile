#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e48e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"

int32_t sub_142e48e80(struct s_142e48e80_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    uint32_t v11;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_88 = *(uint128_t *)a2;
    sub_144dc3790(&local_88, &local_68);
    VCALL(a1, 138)(a1, &local_78, 0);
    v1 = local_68;
    v2 = v_fsub32x4(v1, local_78);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmul32x4(v6, v6), v5);
    v8 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    VCALL(a1, 142)(a1, local_98, 0, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)local_98), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
        v11 = 0;
    } else {
        v12 = *(uint128_t *)((void *)a1 + 112);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmul32x4(v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v12))), *(uint128_u *)((void *)a1 + 64));
        *(uint32_u *)local_98 = 0;
        local_9c = 0;
        v15 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        sub_144fe3300(a1, local_98, &local_9c);
        v11 = *(float_u *)local_98 + 1.0f > f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17));
    }
    return v11;
}
