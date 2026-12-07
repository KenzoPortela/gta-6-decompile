#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f5d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/scene/scene_1418f9cc0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"

void sub_1420f5d50(struct class_146627a50 *a1, struct s_1420f5d50_1 *a2)
{
    uint64_t v1, v5, v6;
    void *v2;
    struct s_144dd33e0_1 *v3;
    int32_t v4, v7;
    struct s_144dd3390_0 *v8;

    *(uint128_u *)a2 = 0;
    v1 = sub_144ddb100(2);
    if ((uint8_t)sub_145171e80(v1, a1->f0x88_32, a2) == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    if ((uint8_t)sub_144dd33e0(v2, v3, 2, 2) == 0) {
        return;
    }
    if ((uint8_t)sub_144dd33e0(v2, v3, 2, 2) != 0 && v2 != NULL) {
        v4 = *(uint32_u *)(v2 + 8);
        if (v4 != 0 && a1->f0x8c_32 - 7 <= 1) {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            v7 = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
            v8 = (struct s_144dd3390_0 *)((void * (*)(FD_ANYARGS))sub_144ddb100)(2, (uint8_t)v6);
            sub_144ffdf80(v8, *(uint32_u *)(v2 + ((int64_t)v7 << 2) + 12), a2); return;
        }
    }
    return;
}
