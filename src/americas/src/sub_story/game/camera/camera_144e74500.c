#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e74500.h"
#include "americas/src/sub_story/game/peds/peds_1450b3c40.h"

void sub_144e74500(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)));
    if (__builtin_expect(!!((~(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v3) & v_eq32x4(v3, v3)) != 0), 0)) {
        v4 = v_fmul32x4(v1, v2);
        v5 = *(uint128_t *)a4;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v7 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0), v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
        v8 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
        v9 = (uint32_t)v7;
        v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = v_shuffle32x4(v10, v8, 0, 5, 2, 7);
        v12 = v_shuffle32x4(v10, v8, 4, 1, 2, 7);
        local_58 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v12, v12, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle64x2(v8, v10, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v8))));
        sub_1450b3c40(&local_48, &local_58);
        v13 = v_fmul32x4(v5, local_48);
    } else {
        v13 = 0;
    }
    *(uint128_t *)a1 = v13;
    return;
}
