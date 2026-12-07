#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e754c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/task/ai_143be3410.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e741c0.h"
#include "americas/src/sub_story/game/camera/camera_144e741d0.h"
#include "americas/src/sub_story/game/camera/camera_144e74220.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

int32_t sub_145e754c0(struct s_145e754c0_0 *a1, void *a2, struct s_145e754c0_2 *a3)
{
    uint32_t v1, v6;
    struct s_145e754c0_32 *v2;
    bool v3;
    struct s_145e754c0_33 *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v50, v51, v52, v53;
    uint64_t v14;
    v256_t v49;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_e8[64];

    *(uint128_t *)a2 = 0;
    *(uint128_t *)a3 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_145e754c0_32 *)sub_1450bb780(v1);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_144e741c0(v2->f0x160_32) != 0) {
            sub_144fbe900(v2, local_198);
            *(uint128_t *)a2 = *(uint128_t *)local_198;
            sub_143be3410(v2, local_198);
            *(uint128_t *)a3 = *(uint128_t *)local_198;
            return 0;
        }
    }
    v4 = (struct s_145e754c0_33 *)sub_1450ed6c0(v1);
    if (v4 == NULL || v4->f0x14c_8 == 0) {
        sub_145404590(v1, local_198);
        *(uint128_t *)a2 = *(uint128_t *)local_198;
        ((void (*)(FD_ANYARGS))sub_140b026f0)(a1->f0x9c_32,   &v5);
        a3->f0x8_32 = v5;
        return 0;
    }
    if (v3) {
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        sub_14012c540(local_118, v4->f0x10_64, (uint32_t)(int16_t)v4->f0x148_16, 1);
        v7 = *(uint128_t *)((void *)v4 + 80);
        v8 = *(uint128_t *)local_118;
        v9 = *(uint128_t *)&local_118[16];
        v10 = *(uint128_t *)((void *)v4 + 96);
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
        v13 = v_fround_rtz32x4(v_fmul32x4(v12, v7));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        v15 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
        v16 = *(uint128_t *)&local_118[32];
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v15), v16);
        v19 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v20 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
        v21 = v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v19));
        v22 = v_fadd32x4(v21, v21);
        v23 = *(uint32_u *)&local_118[12];
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        local_1b8 = v9;
        v25 = *(uint32_u *)local_118;
        v26 = *(uint32_u *)&local_118[8];
        v27 = *(uint32_u *)&local_118[4];
        v28 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19)), v_fmuladd32x4(v24, v22, v_fadd32x4(v9, v18))), local_1b8, 0, 1, 2, 7);
        v29 = v_fround_rtz32x4(v_fmul32x4(v28, v12));
        v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28), 0, 1, 2, 7);
        v32 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v33 = v_shuffle32x4(v32, v10, 0, 5, 2, 7);
        v34 = v_shuffle32x4(v32, v10, 4, 1, 2, 7);
        v35 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle64x2(v10, v32, 1, 2), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v24, v10))));
        v36 = v_fadd32x4(v35, v35);
        v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
        v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
        v42 = v_fmuladd32x4(v39, v36, v_fmul32x4(v40, v37));
        v43 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v38, v36));
        v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v45 = *(uint32_u *)&g_14abbef54;
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        *(uint128_t *)local_198 = v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3), v16);
        *(uint128_t *)&local_198[16] = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), v16);
        *(uint128_t *)&local_198[32] = v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), v16);
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v31);
        *(uint128_t *)&local_198[48] = v48;
        v49 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_e8 = v49;
        v50 = *(uint128_t *)((void *)a1 + 112);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v50);
        *(uint128_t *)&local_e8[48] = v52;
        local_148 = v48;
        local_138 = v52;
        local_158 = v46;
        sub_144e741d0(&local_1a8, &local_138, &local_148, &local_158);
        *(uint128_t *)a2 = local_1a8;
        local_128 = v46;
        sub_144e74220(&local_1a8, local_e8, local_198, &local_128);
        v53 = local_1a8;
    } else {
        sub_144e40a00(v2, local_198);
        *(uint128_t *)a2 = *(uint128_t *)local_198;
        sub_144fe4920(v2, local_198);
        v53 = *(uint128_t *)local_198;
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    *(uint128_t *)a3 = v53;
    return v6;
}
