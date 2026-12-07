#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1453fe5d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3cac0.h"

int32_t sub_1453fe5d0(struct s_1453fe5d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    uint128_t v2, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v4, v5, v11;
    uint16_t v6;
    uint8_t local_a8[32];
    uint8_t local_88[48];

    sub_144e2af10(a1, a2, local_a8);
    v1 = a1->f0x0_64;
    v2 = *(uint128_t *)local_a8;
    v3 = v1 == 0 ? v1 : v1 + 32;
    v4 = (uint32_t)*(uint16_u *)(v3 + (uint64_t)a2 * 12 + 6) & 0x7ff;
    if ((uint16_t)v4 == 2047) {
        v5 = v4;
    } else {
        v6 = v4;
        v7 = __clobbered_xmm3;
        v8 = *(uint128_t *)&local_a8[16];
        do {
            sub_144e3cac0(a1, v6, local_88, v7);
            v9 = v_fmul32x4(v8, *(uint128_u *)&local_88[32]);
            v10 = *(uint128_t *)local_88;
            v11 = (uint32_t)*(uint16_u *)(v3 + (uint64_t)v6 * 12 + 6) & 0x7ff;
            v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v13 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
            v14 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
            v15 = v_fadd32x4(v14, v14);
            v16 = *(uint32_u *)&local_88[8];
            v17 = *(uint32_u *)&local_88[12];
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = *(uint32_u *)&local_88[4];
            v7 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v8 = v_fadd32x4(v_fmuladd32x4(v18, v15, v_fadd32x4(v9, *(uint128_u *)&local_88[16])), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
            v20 = *(uint32_u *)local_88;
            v21 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_shuffle32x4(v21, v2, 0, 5, 2, 7);
            v23 = v_shuffle32x4(v21, v2, 4, 1, 2, 7);
            v2 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v7, v_shuffle64x2(v2, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v2, v18))));
            v6 = v11;
        } while (v11 != 2047);
        *(uint128_t *)&local_a8[16] = v8;
        v5 = v11;
    }
    *(uint128_t *)local_a8 = v2;
    *(uint128_u *)a3 = *(uint128_u *)local_a8;
    *(uint128_u *)(a3 + 16) = *(uint128_u *)&local_a8[16];
    return v5;
}
