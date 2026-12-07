#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457901e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/task/ai_145764cb0.h"

void sub_1457901e0(struct class_1466d89c0 *a1, struct s_145764e60_0 *a2)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_145764e60(a2) == 0) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        a1->f0x349_8 = 85.0f > (float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.003051851f;
    }
    return;
}
