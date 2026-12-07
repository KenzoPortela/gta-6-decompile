#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa3270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_144aa3270(struct s_144aa3270_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v8, v11;
    struct s_144aa3270_32 *v3;
    struct s_144aa3270_33 *v4;
    struct s_144aa3270_35 *v6;
    struct s_144aa3270_34 *v7;
    float v9, v10;
    uint128_t v12;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3270_32 *)sub_140d35050(local_48);
    if (v3 == NULL || v3->f0xfa_8 > 6) {
        return;
    }
    v4 = (struct s_144aa3270_33 *)sub_144f1bf10(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144ed5a70(v3, 9);
    if ((int32_t)v5 < 0) {
        v6 = NULL;
        v7 = (struct s_144aa3270_34 *)sub_14099b8c0(v4->f0x24_32, v4->f0x30_64, 5);
    } else {
        v7 = (struct s_144aa3270_34 *)sub_14096f9f0(v3, (uint32_t)v5);
        v6 = (struct s_144aa3270_35 *)sub_1400729e0(v4, (uint32_t)v5);
        if (v7 == NULL) {
            v7 = (struct s_144aa3270_34 *)sub_14099b8c0(v4->f0x24_32, v4->f0x30_64, 5);
        }
    }
    if (a4 != 1 && v7 != NULL) {
        if ((uint8_t)a3 == 0) {
            v8 = (uint32_t)a2 << 1;
            *(uint32_u *)local_48 = 0;
            sub_141aba480(v7, 1.0f, v8, local_48, 0, 1);
            if (a4 == 0) {
                return;
            }
            if (v6 != NULL) goto L_b23;
            return;
        }
        sub_1405d2e20(v7);
        if (a2 == 0) {
            *(uint32_u *)local_48 = 0;
            v9 = *(float_u *)(v7->f0x8_64 + 8);
            sub_141aba480(v7, ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32), 0, local_48, 0, 1);
        }
    }
    if (a4 == 0 || v6 == NULL) {
        return;
    }
    if ((uint8_t)a3 != 0) {
        sub_1405d2e20(v6);
        if (a2 != 0) {
            return;
        }
        *(uint32_u *)local_48 = 0;
        v10 = *(float_u *)(v6->f0x8_64 + 8);
        local_50 = 1;
        local_58 = 0;
        v11 = 0;
        v12 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        sub_141aba480(v6, v12, v11, local_48, local_58, local_50);
        return;
    }
    v8 = (uint32_t)a2 << 1;
L_b23:
    local_50 = 1;
    local_58 = 0;
    *(uint32_u *)local_48 = 0;
    v11 = (uint32_t)v8;
    v12 = 0x3f800000;
    sub_141aba480(v6, v12, v11, local_48, local_58, local_50);
    return;
}
