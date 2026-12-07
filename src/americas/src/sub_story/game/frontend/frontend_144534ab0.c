#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144534ab0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_144534ab0(struct class_1462e6510 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    sub_144ec37c0(&local_78);
    v1 = *(uint128_t *)((void *)a1 + 80);
    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, &local_88);
    class_1462e6510__vf70(a1, local_68);
    v2 = *(uint128_u *)&local_68[16];
    v3 = *(uint128_u *)local_68;
    v4 = local_88;
    v5 = v_fmuladd32x4(v1, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 1, 1), u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148)), v4);
    v6 = v_fsub32x4(v_fmuladd32x4(v1, v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 1, 1), u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148)), v4), v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_78, v5), v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = rcpps(v11);
    *(uint128_t *)a2 = v_fmuladd32x4(v6, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    return;
}
