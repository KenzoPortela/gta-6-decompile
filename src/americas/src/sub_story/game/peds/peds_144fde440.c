#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"

int32_t sub_144fde440(struct s_144fde660_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v30, v31, v32, v33;
    uint32_t v26, v28, v29;
    uint8_t v27;
    uint8_t local_98[64];

    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[12] = 0x3f800000;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    sub_144fde660(a1, local_98, a3);
    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = *(uint128_t *)&local_98[32];
    v3 = *(uint128_t *)local_98;
    v4 = *(uint128_t *)&local_98[16];
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1), v2);
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v7));
    v10 = v_fadd32x4(v9, v9);
    v11 = *(uint32_u *)&local_98[12];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)&local_98[48] = v4;
    v13 = *(uint32_u *)local_98;
    v14 = *(uint32_u *)&local_98[8];
    v15 = *(uint32_u *)&local_98[4];
    v16 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v12, v10, v_fadd32x4(v6, v4)), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7))), *(uint128_u *)&local_98[48], 0, 1, 2, 7);
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v16));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    v20 = *(uint128_t *)a1;
    v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_shuffle32x4(v21, v20, 0, 5, 2, 7);
    v23 = v_shuffle32x4(v21, v20, 4, 1, 2, 7);
    v24 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle64x2(v20, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v20, v12))));
    *(uint128_t *)a2 = v24;
    v25 = v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 32));
    *(uint128_t *)(a2 + 32) = v25;
    v26 = movemask32x4(v_fcmp_oeq32x4(v25, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v27 = ~(uint8_t)v26;
    if ((v27 & 7) == 0) {
        v28 = ((uint64_t)v26 & 0xffffffffffffff00) | v27;
    } else {
        v29 = movemask32x4(v_fcmp_une32x4(v24, 0));
        if ((uint8_t)v29 == 0) {
            v28 = v29;
        } else {
            v30 = v_fmul32x4(v24, v24);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v24);
            v28 = v29;
        }
    }
    return v28;
}
