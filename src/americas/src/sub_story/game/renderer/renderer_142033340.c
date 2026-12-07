#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142033340.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0840.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"

int32_t sub_142033340(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    int32_t v7, v8, v9, v10;
    uint32_t v11, v12;
    void *v13;
    uint64_t v14, v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint64_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_14877dee0 << 3)) == 0) {
        return 0;
    }
    local_78 = *(uint128_t *)a1;
    sub_1450312c0(&local_58, &local_78);
    v1 = local_58;
    sub_145031360(&local_68, 0);
    v2 = local_68;
    v3 = rcpps(v2);
    v4 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a2, 0, 1, 4, 4), u128(0xbf000000bf000000, 0xbf000000bf000000)), v_fmuladd32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v3, v_fneg32x4(v3)));
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v1, v4), u128(0x437f0000437f0000, 0x437f0000437f0000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000));
    v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v1, v4), u128(0x437f0000437f0000, 0x437f0000437f0000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000));
    v7 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)));
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
    if (v7 > v8) {
        return 0;
    }
    v9 = f32_to_i32_trunc(as_f32((uint32_t)v5));
    v10 = f32_to_i32_trunc(as_f32((uint32_t)v6));
    if (v9 > v10) {
        return 0;
    }
    v11 = v8 + 1;
    v12 = v10 - v9 + 1;
    v13 = (void *)(((int64_t)v7 << 8) + v9 + *(uint64_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_14877dee0 << 3)));
    v14 = v7;
    do {
        v15 = 0;
        do {
            if (*(int8_t *)(v13 + v15) > -1) {
                return 1;
            }
            v15 = v15 + 1;
        } while (v12 != (uint32_t)v15);
        v14 = v14 + 1;
        v13 = v13 + 256;
    } while (v11 != (uint32_t)v14);
    return 0;
}
