#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424931b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1424931b0(struct s_144fa32f0_0 *a1, struct s_144fa32f0_1 *a2, struct s_1424931b0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)((void *)a3 + 32);
    v3 = *(uint128_t *)((void *)a3 + 16);
    v4 = a3->f0x34_32;
    v5 = a3->f0x38_32;
    v6 = *(uint128_t *)&a3->f0x30_32;
    v7 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
    v12 = a3->f0x30_32;
    *(uint128_t *)((void *)a1 + 448) = v_shuffle32x4(v1, 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 464) = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 480) = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 496) = v_shuffle32x4(v6, 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 320) = v10;
    *(uint128_t *)((void *)a1 + 336) = v11;
    *(uint128_t *)((void *)a1 + 352) = v9;
    v13 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10)))), 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 368) = v13;
    *(uint128_t *)((void *)a1 + 896) = v10;
    *(uint128_t *)((void *)a1 + 912) = v11;
    *(uint128_t *)((void *)a1 + 928) = v9;
    v14 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), *(uint128_u *)&a3->f0x30_32);
    v15 = (uint32_t)v14;
    *(uint128_t *)((void *)a1 + 944) = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v13, 0, v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v11)))), 0x3f800000, 0, 1, 2, 4);
    sub_144fa32f0(a1, a2, 1); return;
}
