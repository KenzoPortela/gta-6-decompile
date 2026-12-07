#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/physics/physics_1401128b0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void sub_140372640(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    struct s_140372640_32 *v2;
    int16_t v3, v18;
    struct s_140372640_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_4c[4];

    v1 = (void *)VCALL(a1, 21)(a1);
    if (v1 != NULL) {
        v2 = (struct s_140372640_32 *)sub_144da1090(v1, a2, local_4c);
        *(uint128_t *)a3 = *(uint128_t *)((void *)v2 + 16);
        v3 = v2->f0x46_16;
        if (v3 >= 0) {
            v4 = (void *)v2 + (v3 - (uint64_t)v2->f0x48_16) * 80;
            v5 = *(uint128_t *)a3;
            do {
                v6 = *(uint128_t *)v4;
                v7 = v4->f0xc_32;
                v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                v9 = v_fadd32x4(v6, v6);
                v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v8));
                v15 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v10, v9));
                v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v17 = (uint32_t)v5;
                v5 = v_fmuladd32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 16))));
                *(uint128_t *)a3 = v5;
                v18 = v4->f0x46_16;
                v4 = (void *)v4 + (v18 - (uint64_t)v4->f0x48_16) * 80;
            } while (v18 > -1);
        }
    }
    return;
}
