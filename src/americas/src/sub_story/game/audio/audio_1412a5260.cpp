#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a5260.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0580.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void *class_146699e40::vf19(void *a2, uint64_t a3)
{
    uint32_t v1, v5;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18;
    struct s_1412a5260_33 *v4;
    uint64_t v12;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_90[20];

    if ((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(this->f0x3b30_64 + 16)))) == 0) {
        this->vt->vf6(this, local_f8, 0);
        v1 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_f8)), *(uint32_u *)&local_f8[8]);
        if (v1 == 0) {
            v2 = 0;
        } else {
            if (v1 != 1) {
                sub_1406a1720(((struct s_14001cf40_32 *)(local_f8)), a2);
                return a2;
            }
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_f8)), *(uint32_u *)&local_f8[8], ((struct s_14031f560_33 *)(local_90)), 0);
            sub_1406a1d70(((struct s_1400e24b0_2 *)(local_90)), &local_e8);
            v3 = local_e8;
            v4 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_90));
            v5 = *(uint32_u *)&local_90[16];
            sub_14536b740(v4, *(uint64_u *)&local_90[8], ((struct s_14029a420_1 *)(local_d8)));
            v6 = *(uint128_t *)local_d8;
            v7 = *(uint128_t *)&local_d8[16];
            v8 = *(uint128_t *)&local_d8[32];
            v9 = *(uint128_t *)&local_d8[48];
            if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
                v10 = u128(0x3f80000000000000, 0x0);
                v11 = 0;
            } else {
                v12 = VCALL(v4, 30)(v4, v5);
                VCALL(v4, 33)(v4, (uint32_t)v12, local_d8);
                v10 = *(uint128_t *)local_d8;
                v11 = *(uint128_t *)&local_d8[16];
            }
            v13 = (uint32_t)v3;
            v14 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v8, v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v7, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6, v9)));
            v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v16 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
            v17 = v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
            v18 = v_fadd32x4(v17, v17);
            v2 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v10, v10, 3, 3, 7, 7), v_fadd32x4(v11, v14)), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)));
        }
    } else {
        if ((this->f0x3b40_8 & 1) == 0 || (uint8_t)a3 == 0) {
            sub_1415b1050(this, a2, (uint8_t)a3);
            return a2;
        }
        this->vt->vf20(this, local_d8, 1);
        v2 = *(uint128_t *)&local_d8[48];
    }
    *(uint128_t *)a2 = v2;
    return a2;
}
