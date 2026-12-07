#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a56f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_1451a56f0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a2);
        v1 = (uint32_t)v2 < a3;
    }
    return v1;
}
