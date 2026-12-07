#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"

int8_t sub_144e98fc0(struct s_144e98fc0_0 *a1)
{
    uint8_t v1;
    struct s_144e98fc0_32 *v2;

    v1 = a1->f0x30_8 - 2;
    if (__builtin_expect(!!(v1 > 2), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)*(uint64_u *)(g_146566fd8 + ((uint64_t)v1 << 3));
    return *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9b3db0 - (uint64_t)((uint32_t)v1 << 4) * 3 + 1976) + ((uint64_t)(uint16_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 1)) != 0xffff;
}
