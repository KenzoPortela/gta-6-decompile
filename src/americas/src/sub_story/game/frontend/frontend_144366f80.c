#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144366f80.h"

int8_t sub_144366f80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(*(uint128_t *)a1, v_shuffle32x4(v1, v1, 0, 1, 0, 0));
    v4 = v_fmul32x4(v3, v2);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v6 = (uint64_t)v3;
        v7 = v_shuffle32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000), 1, 1, 4, 4);
        v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 2, 5, 7), v_shuffle64x2(v6, v6, 0, 0));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (v_fcmp_uge32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}
