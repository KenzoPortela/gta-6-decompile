#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de5900.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

int32_t sub_144de5900(struct s_144de5900_0 *a1, struct s_144de5900_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a2->f0x0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)a4;
    v7 = *(uint128_t *)(a3 + 16);
    v8 = *(uint128_t *)(a4 + 16);
    v9 = a1->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a2->f0x4_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a1->f0x8_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = *(uint128_t *)(a3 + 32);
    v16 = *(uint128_t *)(a4 + 32);
    v17 = v_fcmp_olt32x4(v1, 0);
    v18 = v_fcmp_olt32x4(v6, 0);
    v19 = v_fcmp_olt32x4(v8, 0);
    v20 = v_fcmp_olt32x4(v7, 0);
    v21 = v_fcmp_olt32x4(v16, 0);
    v22 = v_fcmp_olt32x4(v15, 0);
    v23 = a2->f0x8_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)(a3 + 48);
    v26 = *(uint128_t *)(a4 + 48);
    return (((v_fcmp_olt32x4(v_fmuladd32x4(v6, v_select32x4(v18, v5, v3), v_fmuladd32x4(v8, v_select32x4(v19, v12, v10), v_fmuladd32x4(v16, v_select32x4(v21, v24, v14), v26))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v1, v_select32x4(v17, v5, v3), v_fmuladd32x4(v7, v_select32x4(v20, v12, v10), v_fmuladd32x4(v15, v_select32x4(v22, v24, v14), v25))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + (uint32_t)(((v_fcmp_olt32x4(v_fmuladd32x4(v6, v_select32x4(v18, v3, v5), v_fmuladd32x4(v8, v_select32x4(v19, v10, v12), v_fmuladd32x4(v16, v_select32x4(v21, v14, v24), v26))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v1, v_select32x4(v17, v3, v5), v_fmuladd32x4(v7, v_select32x4(v20, v10, v12), v_fmuladd32x4(v15, v_select32x4(v22, v14, v24), v25))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
