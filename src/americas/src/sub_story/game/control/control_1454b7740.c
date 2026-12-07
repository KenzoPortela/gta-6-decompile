#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b7740.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int32_t sub_1454b7740(struct s_144eb6c10_0 *a1, void *a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v7, v9, v19;
    int32_t v3, v4, v5;
    uint128_t v8, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v10;
    bool v18;

    v1 = a5;
    v2 = (uint32_t)sub_144eb6c10(a1);
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = v2 - 1;
    v4 = a3 > -1 ? (a3 < v3 ? a3 : v3) : 0;
    v5 = v4 > a4 ? v4 : (a4 < v3 ? a4 : v3);
    if (v4 > v5) {
        return 0xffffffff;
    }
    v6 = v5 + 1;
    v7 = v4;
    v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v9 = 0xffffffff;
    do {
        v10 = sub_144eb7050(a1, v7);
        if (v10 == 0) break;
        v11 = v_fsub32x4(*(uint128_u *)v10, *(uint128_u *)a2);
        v12 = v_fmul32x4(v11, v11);
        v13 = v_shuffle32x4(v11, v11, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rsqrtps(v15);
        v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
        if (v_fcmp_olt32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), v13) != 0) {
            v17 = v_fmuladd32x4(v13, u128(0x42c8000042c80000, 0x42c8000042c80000), v17);
        }
        v18 = (v_fcmp_uge32x4(v17, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (v18) {
            v8 = v17;
        }
        v9 = v18 ? v7 : v9;
        v19 = v7 + 1;
        v7 = v19;
    } while (v6 != v7);
    return v9;
}
