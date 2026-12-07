#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f330.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/system/system_145122010.h"
#include "americas/src/sub_story/game/system/system_145122560.h"

int32_t sub_14025f330(struct s_14025f330_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6, v7;
    void *v8;
    uint32_t v9;

    v1 = (uint32_t)sub_1451224f0(a1);
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (a1->f0x5c_8 == 0) {
        return 0;
    }
    v4 = f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (void *)(a1->f0x8_64 + v5);
        if (*(uint8_t *)(v8 + 24) != 2) goto continue_b4;
        if ((uint8_t)sub_145122560(v8) != 0) goto continue_b4;
        if (sub_144eae890(*(uint32_u *)(v8 + 4)) != 0) goto continue_b4;
        if ((uint32_t)v6 == (uint32_t)v4) {
            v9 = (v6 & 0xffffffffffffff00) | 1;
            sub_14025f410(v8, 1);
            return v9;
        }
        v6 = (uint32_t)v6 + 1;
    continue_b4:
        v7 = v7 + 1;
        v5 = v5 + 28;
    } while (v7 < a1->f0x5c_8);
    return 0;
}
