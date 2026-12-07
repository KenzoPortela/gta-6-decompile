#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c6c50.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void *class_1465e5b10::vf7(void *a2, void *a3)
{
    uint128_t v1, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29;
    void *v2, *v4, *v7;
    uint8_t local_c8[64];

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 26))(a3)   == 3) {
        this->vf6(a2);
    } else {
        VCALL(a3, 37)(a3, a2);
        this->vt->vf5(this, local_c8, a3);
        v1 = *(uint128_t *)local_c8;
        v2 = ((char *)(a2)) + 16;
        v3 = *(uint128_t *)v2;
        v4 = ((char *)(a2)) + 32;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)a2;
        v7 = ((char *)(a2)) + 48;
        v8 = *(uint128_t *)v7;
        v9 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11);
        v14 = rcpps(v13);
        v15 = v_select32x4(v_fcmp_oeq32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14));
        v16 = v_fmul32x4(v15, *(uint128_u *)&local_c8[16]);
        v17 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v5, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_c8[48]);
        v18 = v_fmul32x4(v15, v1);
        v19 = v_fmul32x4(v15, *(uint128_u *)&local_c8[32]);
        v20 = (uint32_t)v18;
        v21 = (uint32_t)v16;
        *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v6)));
        v22 = (uint32_t)v19;
        v23 = (uint32_t)v17;
        v24 = v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v8)));
        v25 = v_shuffle32x4(v24, v8, 0, 1, 2, 7);
        v26 = v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)v2 = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v6))), v26, 0, 1, 2, 4);
        *(uint128_t *)v4 = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v6))), v26, 0, 1, 2, 6);
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fround_rtz32x4(v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27)));
        v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
        *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    }
    return a2;
}
