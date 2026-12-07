#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81020.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_144f7b010.h"

void sub_140c81020(struct s_140c81020_0 *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_68[44];

    sub_144f7b010(a2, &g_14929c440, local_68);
    v1 = *(uint32_u *)local_68;
    v2 = *(uint128_t *)&g_14929c440;
    v3 = *(uint32_u *)&local_68[16];
    v4 = *(uint128_t *)&g_14929c450;
    v5 = *(uint32_u *)&local_68[32];
    v6 = *(uint32_u *)&local_68[20];
    v7 = *(uint32_u *)&local_68[36];
    v8 = *(uint32_u *)&local_68[40];
    v9 = *(uint128_t *)&g_14929c460;
    v10 = *(uint32_u *)&local_68[4];
    v11 = *(uint32_u *)&local_68[8];
    v12 = *(uint32_u *)&local_68[24];
    v13 = a1->f0x0_32;
    v14 = a1->f0x4_32;
    v15 = a1->f0x8_32;
    v16 = v_fmuladd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0)))), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0)))), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0)))))));
    *(uint128_t *)a1 = v16;
    *(uint128_t *)a1 = v_fadd32x4(v16, *(uint128_u *)&g_14929c470);
    return;
}
