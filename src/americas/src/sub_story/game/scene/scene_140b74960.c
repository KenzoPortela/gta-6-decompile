#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140b74960.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"

int32_t sub_140b74960(struct s_140b74960_0 *a1)
{
    uint32_t v1;
    struct s_140529610_0 *v2;
    struct s_140b74960_32 *v3;
    struct s_140b74960_34 *v4;
    float v5, v6, v7;
    uint128_t v8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140529610_0 *)sub_144d9f7c0(v1);
    v3 = (struct s_140b74960_32 *)sub_144e63d10(v1);
    if (v2 == NULL || v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145126e40((void *)v2 + 8144) == 0) {
        v4 = (struct s_140b74960_34 *)sub_144e23bb0(v1);
        if (v4 != NULL) {
            return (uint32_t)((v4->f0x10_8 & 4) >> 2);
        }
    } else {
        if ((uint8_t)sub_1452effe0(v1, 0) != 0) {
            return 1;
        }
        if ((uint8_t)sub_1452f00f0(a1, 0) != 0) {
            return 1;
        }
        if ((int8_t)v3->f0x234_8 >= 0) {
            if ((uint8_t)sub_144eadc30(a1) == 0) {
                local_98 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_98, local_88);
                v5 = *(float_u *)&local_88[8];
                v6 = a1->f0x68_f32;
                class_1462e6510__vf70((struct class_1462e6510 *)a1, local_78);
                v7 = v3->f0x5ec_f32;
                if (0.5f > f32_fma(v6, *(float_u *)&local_78[8], v5) + v7 - v3->f0x5f4_f32) {
                    return 1;
                }
                v8 = sub_140529610(v2, 0);
                return (uint32_t)(as_f32((uint32_t)v8) * 1.1f > f32_min_x86(v3->f0x5a8_f32, v7));
            }
        }
    }
    return 0;
}
