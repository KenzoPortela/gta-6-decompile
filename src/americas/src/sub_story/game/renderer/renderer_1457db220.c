#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db220.h"
#include "americas/src/sub_story/game/renderer/renderer_141900df0.h"

void sub_1457db220(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_8d[1];
    uint32_t local_8c;
    uint8_t local_88[16];

    sub_141900df0(a1, local_88, &local_8c, local_8d, a4);
    v1 = local_8c;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(*(uint128_u *)&g_149aa335c, (uint128_t)*(uint32_u *)&g_149aa3364, 0, 4, 2, 3);
    v4 = *(uint8_t *)a4;
    v5 = v_shl32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 31);
    v6 = v_select32x4(v5, v3, v_shuffle32x4(*(uint128_u *)&g_149aa334c, (uint128_t)*(uint32_u *)&g_149aa3354, 0, 4, 2, 3));
    v7 = v_fmuladd32x4(v2, v_fsub32x4(v_select32x4(v5, v_shuffle32x4(*(uint128_u *)&g_149aa336c, (uint128_t)*(uint32_u *)&g_149aa3374, 0, 4, 2, 3), v3), v6), v6);
    v8 = v_shuffle32x4(*(uint128_u *)&g_149aa3380, (uint128_t)*(uint32_u *)&g_149aa3388, 0, 4, 2, 3);
    v9 = v_shuffle32x4(*(uint128_u *)&g_149aa3384, (uint128_t)*(uint32_u *)&g_149aa338c, 0, 4, 2, 3);
    v10 = v_select32x4(v_fcmp_olt32x4(v7, v8), v8, v_fmin_x86_32x4(v9, v7));
    v11 = v_shuffle32x4(*(uint128_u *)&g_149aa3360, (uint128_t)*(uint32_u *)&g_149aa3368, 0, 4, 2, 3);
    v12 = v_shuffle32x4(*(uint128_u *)&g_149aa3350, (uint128_t)*(uint32_u *)&g_149aa3358, 0, 4, 2, 3);
    v13 = v_shuffle32x4(*(uint128_u *)&g_149aa3370, (uint128_t)*(uint32_u *)&g_149aa3378, 0, 4, 2, 3);
    *(uint128_t *)a2 = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
    v14 = v_select32x4(v5, v11, v12);
    v15 = v_fmuladd32x4(v2, v_fsub32x4(v_select32x4(v5, v13, v11), v14), insert128(v14, as_u32(as_f32((uint32_t)v14) + (1.0f - as_f32((uint32_t)v2))), 0, 32));
    v16 = v_select32x4(v_fcmp_olt32x4(v15, v8), v8, v_fmin_x86_32x4(v9, v15));
    *(uint128_t *)a3 = v_shuffle32x4(v16, v16, 0, 1, 4, 4);
    return;
}
