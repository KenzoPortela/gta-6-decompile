#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2b0.h"

int32_t sub_144f1e280(uint32_t a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        v1 = a1;
    } else {
        v2 = (uint32_t)sub_144f1e2b0(a1, (uint32_t)a2);
        v1 = v2 < a3 ? 0 : v2 - a3;
    }
    return v1;
}
