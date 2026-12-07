#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba9070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcb60.h"

int32_t sub_141ba9070(struct class_1466cd260 *a1)
{
    struct s_141ba9070_32 *v1;
    uint64_t v2;
    float v3;
    struct s_141ba9070_33 *v4;
    uint32_t v5, v7;
    struct s_141ba9070_34 *v6;
    struct s_141ba9070_35 *v8;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = (struct s_141ba9070_32 *)a1->f0x8_64;
    v2 = sub_144e24670(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0xb0_32 >= 1) {
        local_38 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_38, local_28);
        v3 = a1->f0x58_f32 - *(float_u *)&local_28[8];
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3) > 4.5f) {
            return 0;
        }
        if (a1->f0x98_f32 > 60.0f) {
            return 0;
        }
        v1 = NULL;
    }
    v4 = (struct s_141ba9070_33 *)sub_140008bd0(v2 + 96, 17);
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_141ba9070_34 *)sub_144e24670(v4->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x130_32;
        if (!((v7 >> 24) & 1)) {
            return v5;
        }
        v8 = (struct s_141ba9070_35 *)sub_1456dcb60(v7, v6->f0x200_64);
        if (v8 != NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v8->f0x80_32 != a1->f0x80_32);
        }
    }
    return 0;
}
