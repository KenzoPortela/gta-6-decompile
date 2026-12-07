#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14426f280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796e20.h"
#include "americas/src/sub_story/game/system/system_1409dd520.h"
#include "americas/src/sub_story/game/system/system_1409dd570.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/scene/scene_14591f300.h"

int8_t sub_14426f280(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1;
    struct s_1409dd570_0 *v2;
    struct s_14426f280_34 *v3;
    uint32_t v4;
    struct s_145310bd0_0 *v5;
    uint128_t v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_140796e20(*(uint64_u *)(sub_144fd3950() + 80));
    if (v1 == NULL) {
        v2 = (struct s_1409dd570_0 *)sub_14520d610();
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_14426f280_34 *)sub_1409dd570(v2);
        if (v3 == NULL) {
            return 0;
        }
        v1 = (void *)v3->f0x368_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    if (VCALL(v1, 1)(v1)   == 0) {
        return 0;
    }
    v4 = *(uint32_u *)(VCALL(v1, 1)(v1)   + 156);
    v5 = (struct s_145310bd0_0 *)sub_144fbbe70(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint128_t *)&g_14a02cf70;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_38 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    sub_14591f300(v5, &local_28, &local_38);
    *(uint128_t *)a3 = local_28;
    return 1;
}
