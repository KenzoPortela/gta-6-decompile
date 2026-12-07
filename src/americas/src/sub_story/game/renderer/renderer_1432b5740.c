#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b5740.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

uint64_t sub_1432b5740(struct class_1463de130 *a1)
{
    int8_t v1;
    struct s_1432b5740_33 *v2;
    struct s_145051b60_1 *v3;
    uint128_t v4, v7, v8, v9, v10, v11;
    uint32_t v5, v12, v15;
    void *v6;
    struct s_1432b5740_32 *v13;
    uint64_t v14;
    uint8_t local_95;
    uint8_t local_94[4];
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0xb01_8;
    if (v1 < 0) {
        v2 = *(ptr_u *)&g_149f148d8;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_145051b60_1 *)v2->f0xc8_64;
        }
        v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&g_14a02cf00 + 1968) + 48);
        sub_145051b60(&local_7c, v3, *(uint32_u *)&g_149e5813c);
        v5 = local_7c;
        local_90 = 0;
        local_95 = 0;
        *(uint32_u *)local_94 = v5;
        v6 = (void *)a1 + 2832;
        v7 = v_fsub32x4(*(uint128_t *)v6, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            return 0;
        }
        if (v3 == NULL) {
            v10 = *(uint128_t *)v6;
            local_68 = v4;
            local_58 = v10;
            sub_14021ef50(local_78, 0, &local_68, &local_58, 0, local_94, &local_95, &local_90, 0);
        } else {
            v11 = *(uint128_t *)v6;
            local_48 = v4;
            local_38 = v11;
            sub_142669d40(&local_48, &local_38, v5, local_94, &local_95, &local_90);
        }
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_94, *(uint16_u *)&local_94[2]) == 0) {
            return *(uint64_u *)&g_149e52030;
        }
        v12 = *(uint32_u *)local_94;
        v13 = (struct s_1432b5740_32 *)sub_144f57850(v12);
        if ((int8_t)v13->f0x3fc_8 >= 0) {
            return 0;
        }
        sub_144d9d8a0((uint16_t)(v12 >> 16), &local_80);
        v14 = local_80;
    } else {
        v15 = *(uint32_u *)(g_148552260 + (int64_t)*(int32_u *)&g_14a210d10 * 5120 + (int64_t)v1 * 320 + 256);
        v13 = (struct s_1432b5740_32 *)sub_144f57850(v15);
        if (v13 == NULL || (int8_t)v13->f0x3fc_8 > -1) {
            return 0;
        }
        sub_144d9d8a0((uint16_t)(v15 >> 16), &local_84);
        v14 = local_84;
    }
    return *(uint64_u *)(v13->f0x118_64 + v14 * 80 + 32);
}
