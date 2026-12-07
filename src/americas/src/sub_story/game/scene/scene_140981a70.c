#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140981a70.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_140981a70(struct s_140981a70_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a1->f0x80_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0x84_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x88_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fmuladd32x4(v6, *(uint128_u *)((void *)a1 + 240), v_fmuladd32x4(v4, *(uint128_u *)((void *)a1 + 224), v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 208))));
    v8 = rcpps(v7);
    *(uint128_t *)((void *)a1 + 480) = v_select32x4(v_fcmp_oeq32x4(v7, 0), u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20), v_fmuladd32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)));
    v9 = v_fmuladd32x4(v6, *(uint128_u *)((void *)a1 + 304), v_fmuladd32x4(v4, *(uint128_u *)((void *)a1 + 288), v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 272))));
    v10 = rcpps(v9);
    *(uint128_t *)((void *)a1 + 496) = v_select32x4(v_fcmp_oeq32x4(v9, 0), u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20), v_fmuladd32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)));
    v11 = v_fmuladd32x4(v6, *(uint128_u *)((void *)a1 + 368), v_fmuladd32x4(v4, *(uint128_u *)((void *)a1 + 352), v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 336))));
    v12 = rcpps(v11);
    *(uint128_t *)((void *)a1 + 512) = v_select32x4(v_fcmp_oeq32x4(v11, 0), u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20), v_fmuladd32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)));
    v13 = v_fmuladd32x4(v6, *(uint128_u *)((void *)a1 + 432), v_fmuladd32x4(v4, *(uint128_u *)((void *)a1 + 416), v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 400))));
    v14 = rcpps(v13);
    *(uint128_t *)((void *)a1 + 528) = v_select32x4(v_fcmp_oeq32x4(v13, 0), u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20), v_fmuladd32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)));
    return;
}
