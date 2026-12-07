#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/task/ai_144f11e30.h"

int32_t sub_144e98420(uint64_t a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint16_t v4;

    v1 = *(uint64_u *)&g_14a92ea38;
    v2 = v1 + 0x212f60;
    if (__builtin_expect(!!(v1 > a1), 1)) {
        v3 = 0;
    } else {
        v3 = v2 >= a1;
    }
    if (v3 == 0) {
        return 0;
    }
    v4 = ((int64_t)(a1 - v1) >> 5) * 1386973238624778317;
    return sub_144f11e30(v4, *(uint16_u *)(*(uint64_u *)&g_14a92ea20 + ((uint64_t)v4 << 1)));
}
