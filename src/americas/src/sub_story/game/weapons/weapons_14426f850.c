#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426f850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t sub_14426f850(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14426f850_32 *v1;
    struct s_14426f850_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14426f850_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_14426f850_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x1cc_32 == 2) {
            sub_144fa06a0((void *)v2 + 7280, &local_38);
            local_58 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_58, &local_48);
            v3 = v_fsub32x4(local_38, local_48);
            *(uint128_t *)a3 = v3;
            v4 = *(uint128_t *)((void *)v1 + 80);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4));
            return 1;
        }
    }
    return 0;
}
