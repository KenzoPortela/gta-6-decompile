#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a3fed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"

int32_t sub_144a3fed0(struct class_1466cb1e0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint64_t v24, v27;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[80];

    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0x3f80000000000000;
    *(uint128_t *)&local_148[16] = 0;
    *(uint64_u *)&local_148[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_148[40] = 0x3f8000003f800000;
    sub_1452290f0(local_118, local_148, 0, 0xffffffff);
    sub_144fde390(local_118, local_148, 0);
    v1 = *(uint128_t *)local_148;
    v2 = *(uint128_t *)&local_148[32];
    v3 = *(uint128_t *)&local_148[16];
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    v6 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v7 = rcpps(v2);
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_select32x4(v_fcmp_oeq32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7));
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v3);
    v12 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8));
    v14 = v_fadd32x4(v13, v13);
    v15 = *(uint32_u *)&local_148[12];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v8)), v_fmuladd32x4(v16, v14, v11));
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
    v22 = v_fround_rtz32x4(v_fmul32x4(v4, v21));
    v23 = v_fround_rtz32x4(v_fmul32x4(v21, v19));
    v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v25 = *(uint32_u *)local_148;
    v26 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
    v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v_fneg32x4(v17)), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
    v30 = *(uint32_u *)&local_148[4];
    v31 = *(uint32_u *)&local_148[8];
    local_158 = v29;
    v32 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v26), v9);
    v33 = v_fmuladd32x4(v12, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v8));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v16, v34, v_fadd32x4(v32, v29)), v_fmuladd32x4(v12, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v8))), local_158, 0, 1, 2, 7);
    v36 = v_fround_rtz32x4(v_fmul32x4(v35, v21));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    *(uint128_t *)&local_148[16] = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35), 0, 1, 2, 7);
    v38 = v_shuffle32x4(v20, v5, 0, 5, 2, 7);
    v39 = v_shuffle32x4(v20, v5, 4, 1, 2, 7);
    *(uint128_t *)local_148 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle64x2(v5, v20, 1, 2), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v5, v16))))));
    *(uint128_t *)&local_148[32] = v9;
    return sub_140380fd0(a1, local_148, 0, 0xffffffff);
}
