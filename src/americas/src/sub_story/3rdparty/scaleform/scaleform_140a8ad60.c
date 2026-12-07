#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad00.h"
#include "americas/src/sub_story/game/script/script_140c9a0e0.h"
#include "americas/src/sub_story/game/script/script_140c9a160.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void sub_140a8ad60(struct s_140a8ad60_0 *a1, struct s_140792c10_1 *a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v6;
    uint64_t v2, v7, v31;
    uint128_t v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v32, v33;
    uint32_t v8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (void *)a1->f0x0_64;
    if (v1 == a2) {
        if ((uint32_t)sub_140c9a160(v1, a1->f0x8_32, a3)   == (uint32_t)a3) {
            return;
        }
    }
    v2 = sub_14036b6c0(a1);
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)(v2 + 16);
    v5 = *(uint128_t *)(v2 + 32);
    sub_140792c10(a1, a2);
    v6 = (void *)a1->f0x0_64;
    if (v6 == NULL) {
        *(uint128_t *)((void *)a1 + 16) = v3;
        *(uint128_t *)((void *)a1 + 32) = v4;
        *(uint128_t *)((void *)a1 + 48) = v5;
        a1->f0xc_8 = 0;
        return;
    }
    a1->f0xc_8 = 1;
    v7 = VCALL(v6, 81)(v6);
    if ((uint32_t)a3 == -1 || (uint8_t)v7 == 0) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)(sub_144da1090(VCALL(v6, 21)(v6), (uint32_t)a3, local_98) + 28);
    }
    a1->f0x8_32 = v8;
    sub_140c9a0e0(a1, local_98, a4);
    v9 = *(uint128_t *)&local_98[16];
    local_a8 = v_sub16x8(v4, v9);
    v10 = v_shuffle32x4(v_fsub32x4(v4, v9), local_a8, 0, 1, 2, 7);
    v11 = *(uint128_t *)local_98;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
    v14 = *(uint128_t *)&local_98[32];
    v15 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v17));
    v20 = v_fadd32x4(v19, v19);
    v21 = *(uint32_u *)&local_98[12];
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)local_98;
    v24 = rcpps(v14);
    v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
    v26 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v22, v20, v13), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17))), v25);
    v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v28 = *(uint32_u *)&local_98[8];
    v29 = v_fround_rtz32x4(v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27)));
    v30 = *(uint32_u *)&local_98[4];
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    v32 = v_shuffle32x4(v15, v3, 0, 5, 2, 7);
    v33 = v_shuffle32x4(v15, v3, 4, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle64x2(v3, v15, 1, 2), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v22, v3))))));
    *(uint128_t *)((void *)a1 + 48) = v_fmul32x4(v25, v5);
    return;
}
