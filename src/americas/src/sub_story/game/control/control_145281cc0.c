#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/control/control_145281db0.h"

int32_t sub_145281cc0(struct s_144f64640_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_78[44];

    v1 = sub_145281db0(a1, (uint32_t)a2, local_78);
    v2 = *(uint128_t *)local_78;
    v3 = *(uint32_u *)&local_78[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fadd32x4(v2, v2);
    v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    *(uint128_t *)(a3 + 48) = *(uint128_t *)&local_78[16];
    v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v8 = *(uint32_u *)&local_78[32];
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v7, v5, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v6, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v7, v_fneg32x4(v_fmuladd32x4(v6, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = *(uint32_u *)&local_78[36];
    v15 = *(uint32_u *)&local_78[40];
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(a3 + 16) = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(a3 + 32) = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3));
    return v1;
}
