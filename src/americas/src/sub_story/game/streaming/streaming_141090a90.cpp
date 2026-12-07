#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141090a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/camera/camera_141090b40.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"

uint128_t sub_141090a90(void *a1, struct s_1452206a0_0 *a2)
{
    float v1;
    struct s_141090a90_32 *v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = 0;
    if ((uint8_t)sub_140b1c5d0(a1, 4, &local_2c) != 0) {
        v1 = as_f32(local_2c);
        return ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_28))->ctor_30();
    if (a2 == NULL) {
        v1 = as_f32(local_2c);
        return ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    }
    if ((uint8_t)sub_141090b40(a2, *(uint8_t *)&local_28[16]) != 0) {
        v2 = (struct s_141090a90_32 *)sub_144eb0860();
        if (sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10()))) != 0 && (int8_t)v2->f0x154_8 <= -1) {
            local_2c = as_u32(f32_round_floor(v2->f0x104_f32 * 100.0f) * 0.01f);
        }
    }
    v1 = as_f32(local_2c);
    return ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}
