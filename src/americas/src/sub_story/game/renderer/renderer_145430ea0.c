#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145430ea0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"

void sub_145430ea0(struct s_144f485a0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v23;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_98[48];

    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    v1 = a3 + 16;
    *(uint128_t *)v1 = 0;
    v2 = a3 + 32;
    *(uint64_u *)v2 = 0x3f8000003f800000;
    *(uint64_u *)(v2 + 8) = 0x3f8000003f800000;
    v3 = sub_144f485a0(a1);
    v4 = a2;
    while (v4 != -1) {
        sub_144f53410(a1, v4, local_98, a4);
        v5 = *(uint128_t *)&local_98[32];
        v6 = *(uint128_t *)local_98;
        v7 = *(uint32_u *)&local_98[8];
        v8 = v_fmul32x4(v5, *(uint128_u *)v2);
        v9 = v_fmul32x4(v5, *(uint128_u *)v1);
        v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v11 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
        v12 = v_fmuladd32x4(v11, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
        v13 = v_fadd32x4(v12, v12);
        v14 = *(uint32_u *)local_98;
        v15 = *(uint32_u *)&local_98[12];
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = *(uint32_u *)&local_98[4];
        v18 = v_fadd32x4(v_fmuladd32x4(v16, v13, v_fadd32x4(v9, *(uint128_u *)&local_98[16])), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10)));
        v19 = *(uint128_t *)a3;
        v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_shuffle32x4(v20, v19, 0, 5, 2, 7);
        v22 = v_shuffle32x4(v20, v19, 4, 1, 2, 7);
        a4 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle64x2(v19, v20, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 3, 2, 5, 4), v_fmul32x4(v19, v16))));
        *(uint128_t *)a3 = a4;
        *(uint128_t *)v1 = v18;
        *(uint128_t *)v2 = v8;
        v23 = (uint32_t)sub_144e2c200(*(uint64_u *)v3, v4);
        v4 = v23;
    }
    return;
}
