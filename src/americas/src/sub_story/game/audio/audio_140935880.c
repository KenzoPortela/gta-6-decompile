#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140935880.h"

uint64_t sub_140935880(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_147528d38;
    v2 = *(uint64_u *)&g_147528d40;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return ((fn_t)v2)(v1, a3, a3);
    }
    return ((fn_t)v2)(a3, a2, a3);
}
