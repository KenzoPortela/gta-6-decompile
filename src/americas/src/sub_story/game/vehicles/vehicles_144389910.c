#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144389910.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

int8_t sub_144389910(void *a1, void *a2)
{
    struct s_144389910_32 *v1;
    void *v2;
    struct s_144f64640_0 *v3;
    struct s_144389910_34 *v4;
    uint64_t v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint8_t local_c8[64];

    v1 = *(ptr_u *)a1;
    v2 = (void *)sub_144e47e90(v1);
    v3 = (struct s_144f64640_0 *)VCALL(v2, 28)(v2);
    if (v3 == NULL) {
        v4 = (struct s_144389910_34 *)sub_144e47e90(v1);
        v5 = sub_14505bc80(v1->f0x50_32, v1->f0x58_64, local_c8, v4->f0x8_64, *(uint32_u *)(v1->f0x20_64 + 264));
        v6 = (uint64_t)local_c8;
    } else {
        v5 = sub_144e47e70(v1->f0x50_32, v1->f0x58_64, local_c8, v3, *(uint32_u *)(v1->f0x20_64 + 264));
        v6 = (uint64_t)local_c8;
    }
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(v6 + 16);
    v9 = v_fadd32x4(v7, v7);
    v10 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v12, v9, v_fmul32x4(v13, v10));
    v16 = v_fmuladd32x4(v_fneg32x4(v10), v14, v_fmul32x4(v11, v9));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v18 = v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_144e46ba0(v1->f0x20_64, local_c8);
    v19 = *(uint128_t *)&local_c8[16];
    v20 = *(uint128_t *)&local_c8[32];
    v21 = *(uint128_t *)local_c8;
    v22 = *(uint128_t *)&local_c8[48];
    v23 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v19, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
    v24 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    v29 = rcpps(v28);
    v30 = v_select32x4(v_fcmp_oeq32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29));
    v31 = v_fmul32x4(v18, v30);
    v32 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v30);
    v33 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v30);
    v34 = (uint32_t)v31;
    v35 = (uint32_t)v32;
    *(uint128_t *)a2 = v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v21)));
    v36 = (uint32_t)v33;
    v37 = (uint32_t)v23;
    v38 = v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v21, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v22)));
    v39 = v_shuffle32x4(v38, v22, 0, 1, 2, 7);
    v40 = v_fadd32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v21))), v40, 0, 1, 2, 4);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v21))), v40, 0, 1, 2, 6);
    v42 = v_fround_rtz32x4(v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41)));
    v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v22), 0, 1, 2, 7);
    return v5;
}
