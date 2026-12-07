#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_144e3cac0.h"

int32_t sub_14525b7d0(struct s_14525b7d0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t v1, v3;
    uint128_t v2, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    uint32_t v4, v5, v12;
    uint16_t v6;
    void *v27;
    uint8_t local_c8[48];
    uint8_t local_98[48];

    sub_144e3cac0(a1, a2, local_c8, a4);
    v1 = a1->f0x0_64;
    v2 = *(uint128_t *)local_c8;
    v3 = v1 == 0 ? v1 : v1 + 32;
    v4 = (uint32_t)*(uint16_u *)(v3 + (uint64_t)a2 * 12 + 6) & 0x7ff;
    if ((uint16_t)v4 == 2047) {
        v5 = v4;
    } else {
        v6 = v4;
        v7 = __clobbered_xmm3;
        v8 = *(uint128_t *)&local_c8[32];
        v9 = *(uint128_t *)&local_c8[16];
        do {
            sub_144e3cac0(a1, v6, local_98, v7);
            v10 = *(uint128_t *)&local_98[32];
            v11 = *(uint128_t *)local_98;
            v12 = (uint32_t)*(uint16_u *)(v3 + (uint64_t)v6 * 12 + 6) & 0x7ff;
            v8 = v_fmul32x4(v10, v8);
            v13 = v_fmul32x4(v9, v10);
            v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v15 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
            v16 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
            v17 = v_fadd32x4(v16, v16);
            v18 = *(uint32_u *)&local_98[8];
            v19 = *(uint32_u *)&local_98[12];
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint32_u *)&local_98[4];
            v7 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v9 = v_fadd32x4(v_fmuladd32x4(v20, v17, v_fadd32x4(v13, *(uint128_u *)&local_98[16])), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
            v22 = *(uint32_u *)local_98;
            v23 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v24 = v_shuffle32x4(v23, v2, 0, 5, 2, 7);
            v25 = v_shuffle32x4(v23, v2, 4, 1, 2, 7);
            v2 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fmuladd32x4(v7, v_shuffle64x2(v2, v23, 1, 2), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 3, 2, 5, 4), v_fmul32x4(v2, v20))));
            v6 = v12;
        } while (v12 != 2047);
        *(uint128_t *)&local_c8[32] = v8;
        *(uint128_t *)&local_c8[16] = v9;
        v5 = v12;
    }
    v26 = *(uint128_u *)&local_c8[16];
    *(uint128_t *)local_c8 = v2;
    v27 = a3 + 16;
    *(uint128_u *)v27 = v26;
    *(uint128_u *)(a3 + 32) = *(uint128_u *)&local_c8[32];
    *(uint128_u *)a3 = *(uint128_u *)local_c8;
    *(uint128_u *)v27 = *(uint128_u *)&local_c8[16];
    return v5;
}
