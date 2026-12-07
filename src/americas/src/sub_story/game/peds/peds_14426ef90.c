#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14426ef90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t sub_14426ef90(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14426ef90_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_68[48];

    v1 = (struct s_14426ef90_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_14520f7a0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (void *)(v2 + 3008);
            if ((uint8_t)sub_144fde3f0(v3) != 0) {
                sub_144fde390(v3, local_68, 0);
                v4 = *(uint128_t *)local_68;
                v5 = *(uint32_u *)&local_68[12];
                v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                v7 = v_fadd32x4(v4, v4);
                v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
                v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
                v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7)), v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_68[32]);
                return 1;
            }
        }
    }
    return 0;
}
