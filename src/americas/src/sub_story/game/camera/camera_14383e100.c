#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383e100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/camera/camera_14383e4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"

void sub_14383e100(struct s_14383e100_0 *a1, struct s_14383e100_1 *a2, void *a3, void *a4)
{
    struct s_14383e100_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint128_t v6, v8, v10;
    float v7, v9;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[8];

    v1 = (struct s_14383e100_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL || a2->f0x30_8 != 2) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_14510e7b0(v2) == 0) {
        return;
    }
    v3 = v1->f0x5f4_32;
    if ((uint8_t)sub_14092e5d0(a2, v3) != 0) {
        v4 = v3;
    } else {
        v4 = v1->f0x5f0_32;
    }
    if ((uint8_t)sub_14092e5d0(a2, v4) == 0) {
        return;
    }
    v5 = (uint32_t)sub_140ea5850(v2, v4);
    if (v5 == 3) {
        *(uint32_u *)a3 = 0x40490fdb;
    } else {
        if (v5 != 0) {
            *(uint128_t *)local_b8 = 0;
            local_a8 = u128(0x3f80000000000000, 0x0);
            if ((uint8_t)sub_14383e4a0(a1, a2, local_b8, &local_a8) == 0) {
                sub_14096d100(a2, a1, local_b8, &local_a8, v4, 2);
            }
            local_98 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_98, local_88);
            v6 = sub_145334cc0(*(uint32_u *)local_b8, *(uint32_u *)&local_b8[4], *(uint32_u *)local_88, *(uint32_u *)&local_88[4]);
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v8 = fmodf(v7 + as_f32((uint32_t)v6), 6.2831855f);
            v9 = as_f32((uint32_t)v8) - v7;
            v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
            *(uint32_u *)a3 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v6)), v6, v10), v10);
            return;
        }
        *(uint32_u *)a3 = 0;
    }
    *(uint8_t *)a4 = 0;
    return;
}
