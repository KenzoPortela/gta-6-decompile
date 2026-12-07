#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14266ba40.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/task/ai_14139dd40.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d9d0.h"
#include "americas/src/sub_story/game/camera/camera_141b8dd20.h"

void sub_14266ba40(struct s_14266ba40_0 *a1, struct s_14266ba40_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    *(uint32_u *)&g_147c26374 = 2;
    *(uint128_t *)&g_147c263b0 = *(uint128_t *)a1;
    *(uint128_t *)&g_147c263c0 = *(uint128_t *)a2;
    *(uint128_t *)&g_147c263d0 = *(uint128_t *)a1;
    *(uint128_t *)&g_147c263e0 = *(uint128_t *)a2;
    if (a1->f0x8_f32 > 250.0f) {
        *(uint32_u *)&g_147c263d8 = 0x437a0000;
    }
    if (a2->f0x8_f32 > 250.0f) {
        *(uint32_u *)&g_147c263e8 = 0x437a0000;
    }
    v1 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 6, 3);
    *(uint128_t *)&g_147c262c0 = v1;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v1, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    v9 = rcpps(v8);
    v10 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v3), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9)), 0), v2), v8, 0, 1, 2, 7), v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_fcmp_olt32x4(v10, v1);
    *(uint128_t *)&g_147c262c0 = v_select32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v1, v10);
    v12 = *(uint128_t *)&g_147c262c0;
    *(uint128_t *)&g_147c262d0 = v12;
    *(uint128_t *)&g_147c262e0 = v12;
    sub_141b8dd20(&g_147c262b0, ((uint64_t)a2 & 0xffffffffffff0000) | 1, 0, 0); return;
}

void sub_14266bba0(void *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint8_t *)&g_147c262b0 == 1), 0)) {
        sub_141b0d9d0(1);
    }
    local_28 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    sub_14266ba40(&local_38, &local_28);
    return;
}
