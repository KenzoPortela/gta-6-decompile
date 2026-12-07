#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141159590.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_141159590(uint32_t a1, uint8_t a2)
{
    if ((a2 & 2) != 0) {
        return 1;
    }
    return sub_1411595b0(a1, a2, 750);
}

int8_t sub_1411595b0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = sub_144dc06d0(a1, *(uint32_u *)&g_14a943768);
        v1 = (uint32_t)v2 <= a3;
    }
    return v1;
}
