#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dc2c0.h"
#include "americas/src/sub_story/game/audio/audio_1409381e0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2f60.h"
#include "americas/src/sub_story/game/network/network_141a3e740.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4c20.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0d970.h"

int8_t class_1465ff6f0::vf4()
{
    struct s_1420dc2c0_32 *v1;
    uint64_t v2;
    float v3, v4, v5, v7, v8;
    uint128_t v6;
    uint8_t v9;

    v1 = (struct s_1420dc2c0_32 *)sub_1409381e0(this->f0x10_32);
    if (v1 == NULL || v1->f0x130_32 != this->f0x14_32) {
        return 0;
    }
    v2 = sub_142ad5250(v1);
    v3 = this->f0x18_f32;
    v4 = (float)(int64_t)(uint64_t)(uint32_t)v2 * 0.001f;
    if (!(0.0f > v3) && !(v4 >= v3)) {
        return 0;
    }
    v5 = this->f0x1c_f32;
    if (!(0.0f > v5) && !(v5 >= v4)) {
        return 0;
    }
    v6 = sub_142b0d970(v1);
    v7 = this->f0x20_f32;
    if (0.0f > v7 || as_f32((uint32_t)v6) >= v7) {
        v8 = this->f0x24_f32;
        v9 = 1;
        if (0.0f > v8) {
            return v9;
        }
        if (v8 >= as_f32((uint32_t)v6)) {
            return v9;
        }
    }
    return 0;
}
