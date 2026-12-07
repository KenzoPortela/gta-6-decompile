#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14426fe20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_14426fe20(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14426fe20_32 *v1;
    struct s_14399c030_0 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_14426fe20_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_14399c030_0 *)sub_145226dc0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v1 + 80;
            *(uint128_t *)a3 = *(uint128_t *)v3;
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_14421c440;
            local_38 = (uint64_t)a3;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_14399c030(v2, local_30);
            v4 = *(uint128_t *)a3;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), *(uint128_t *)v3);
            return 1;
        }
    }
    return 0;
}
