#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e4fce0.h"
#include "americas/src/sub_story/game/task/ai_140e4fa50.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

uint128_t sub_140e4fce0(struct s_140e4fce0_0 *a1)
{
    uint128_t v1, v7;
    uint64_t v2, v4, v5;
    int32_t v3;
    uint32_t v6;
    float v8, v9, v10;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_1451acce0(local_58);
    v1 = sub_140e4fdb0(local_58);
    v2 = sub_145351df0(local_58, 1970);
    v3 = (uint32_t)sub_145351df0((void *)a1 + 164, 1970);
    if ((int32_t)v2 < v3) {
        return 0;
    }
    v4 = sub_144ebb890(local_48);
    v5 = sub_144ebb890((void *)a1 + 180);
    v6 = (uint32_t)v2 - v3;
    if ((((uint32_t)v2 == (uint32_t)v3) & ((int32_t)v4 < (int32_t)v5)) != 0) {
        v7 = 0;
    } else {
        v8 = a1->f0xc4_f32;
        v9 = (float)(int32_t)((uint32_t)v4 + v6 * 0x15180 - (uint32_t)v5);
        if (v9 > v8) {
            v7 = 0x3f800000;
        } else {
            v10 = v9 / v8;
            v7 = ~insert128(v1, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        }
    }
    return v7;
}
