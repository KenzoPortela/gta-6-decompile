#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b360.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void class_1462feb60::sub_14536b360(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v11, v22, v33;
    uint32_t v2, v5, v7, v10, v13, v24, v30;
    uint128_t v3, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v23, v25, v26, v27, v28, v29, v31, v32;
    uint16_t v4;
    struct class_146696f80 *v6;
    struct s_14536b360_32 *v12;
    uint16_t local_1fa;
    uint8_t local_1f8[48];
    uint8_t local_1c8[12];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[20];
    uint8_t local_180[20];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[32];

    *(uint64_u *)&local_1f8[16] = a3;
    *(uint64_u *)&local_1f8[24] = a4;
    *(ptr_u *)&local_1f8[32] = this;
    local_1b8 = 0;
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_1c8)), 0);
    v1 = VCALL(a2, 5)(a2, 0);
    if ((int16_t)v1 >= 1) {
        *(ptr_u *)&local_1f8[40] = a2;
        local_1fa = v1;
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            VCALL(a2, 6)(a2, &local_1a8, v2);
            *(uint128_t *)local_1f8 = local_1a8;
            if ((uint8_t)sub_144f8a830(((struct s_14001cf40_32 *)(local_1c8)), ((struct s_14001cf40_32 *)(local_1f8))) == 0) goto continue_b10;
            v5 = *(uint32_u *)&local_1f8[8];
            if (*(uint32_u *)&local_1c8[8] == v5) goto continue_b10;
            v6 = ((struct class_146696f80 *)(*(ptr_u *)local_1f8));
            v7 = (uint32_t)sub_14536b190(v6, v5);
            if (v7 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v10 = 0;
                v9 = 0;
                v8 = 0;
                do {
                    sub_1451e9330(v6, v5, ((struct s_14031f560_33 *)(local_198)), v10);
                    v11 = *(uint64_u *)&local_198[8];
                    v12 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_198));
                    v13 = *(uint32_u *)&local_198[16];
                    *(ptr_u *)local_180 = v12;
                    *(uint64_u *)&local_180[8] = v11;
                    *(uint32_u *)&local_180[16] = v13;
                    sub_14536b780(v11, &local_168);
                    v14 = local_168;
                    sub_1406a1d70(((struct s_1400e24b0_2 *)(local_180)), &local_158);
                    v15 = local_158;
                    sub_14536b740(v12, v11, ((struct s_14029a420_1 *)(local_148)));
                    v16 = *(uint128_t *)local_148;
                    v17 = *(uint128_t *)&local_148[16];
                    v18 = *(uint128_t *)&local_148[32];
                    v19 = *(uint128_t *)&local_148[48];
                    if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
                        v20 = u128(0x3f80000000000000, 0x0);
                        v21 = 0;
                    } else {
                        v22 = VCALL(v12, 30)(v12, v13);
                        VCALL(v12, 33)(v12, (uint32_t)v22, local_148);
                        v20 = *(uint128_t *)local_148;
                        v21 = *(uint128_t *)&local_148[16];
                    }
                    v23 = (uint32_t)v15;
                    v9 = v_fadd32x4(v14, v9);
                    v24 = v10 + 1;
                    v25 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                    v26 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v18, v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v17, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16, v19)));
                    v27 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                    v28 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
                    v29 = v_fadd32x4(v28, v28);
                    v8 = v_fmuladd32x4(v_fneg32x4(v14), v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v27))), v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v26, v21)))), v8);
                    v10 = v24;
                } while (v7 != v10);
            }
            v4 = local_1fa;
            a2 = *(ptr_u *)&local_1f8[40];
            v3 = v_fadd32x4(v3, v_shuffle32x4(v8, v9, 0, 1, 2, 7));
            local_1b8 = v3;
        continue_b10:
            v30 = v2 + 1;
            v2 = v30;
        } while ((uint16_t)v2 != v4);
    }
    v31 = *(uint128_u *)*(uint64_u *)&local_1f8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
    *(ptr_u *)local_108 = local_148;
    v32 = v_fmul32x4(v31, *(uint128_u *)&g_146dd5290);
    *(ptr_u *)local_148 = &local_1b8;
    v33 = *(uint64_u *)&local_1f8[24];
    *(ptr_u *)&local_148[8] = a2;
    *(uint64_u *)&local_148[16] = v33;
    *(ptr_u *)&local_108[8] = (void *)sub_14435d300;
    *(ptr_u *)&local_108[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
    *(uint128_t *)&local_148[32] = v32;
    sub_1408ca900(((struct class_14669edf0 *)(*(uint64_u *)&local_1f8[32])), ((uint64_t)(local_108)));
    return;
}
