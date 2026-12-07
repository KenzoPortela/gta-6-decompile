#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400389e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

void sub_1400389e0(struct s_1400389e0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_28;

    VCALL(a1, 11)(a1, &local_28);
    v1 = (void *)a1->f0x8_64;
    v2 = VCALL(v1, 17)(v1);
    v3 = local_28;
    v4 = (uint32_t)v2;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = rcpps(v10);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(v5, v10), v_fmul32x4(v_fmul32x4(v5, v3), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11)), v3);
    return;
}
