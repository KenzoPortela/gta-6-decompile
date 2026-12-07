#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1441178a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1441178a0(void *a1, struct s_1441178a0_1 *a2, void *a3)
{
    void *v1, *v5;
    uint128_t v2, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    bool v3, v7;
    uint64_t v4, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 + 112;
    v2 = *(uint128_t *)v1;
    v3 = v2 == 0;
    *(uint128_t *)v1 = v3 ? 0 : v2;
    v4 = v3 ? 0 : (uint64_t)v2;
    v5 = a1 + 96;
    v6 = *(uint128_t *)v5;
    v7 = v6 == 0;
    *(uint128_t *)v5 = v7 ? 0 : v6;
    v8 = v7 ? 0 : (uint64_t)v6;
    v9 = v7 ? 0 : (uint64_t)(v6 >> 64);
    v10 = v_shuffle64x2((uint128_t)v4, (uint128_t)(v3 ? 0 : (uint64_t)(v2 >> 64)), 0, 2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
        *(uint128_t *)a3 = v10;
    } else {
        v11 = v_shuffle64x2((uint128_t)v8, (uint128_t)v9, 0, 2);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
            v12 = *(uint128_t *)((void *)a2 + 112);
            v13 = (uint32_t)v11;
            v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64), v12)));
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_shuffle32x4(v14, v12, 0, 1, 2, 7);
            v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v16));
            v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
            v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12), 0, 1, 2, 7);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        } else {
            if (a2->f0x20_64 == 0) {
                local_48 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_48, &local_58);
            } else {
                VCALL(a2, 65)(a2, &local_58, a1, v4);
            }
            *(uint128_t *)a3 = local_58;
            sub_144fa12d0(&local_38, a2);
            *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, local_38);
        }
    }
    return;
}
