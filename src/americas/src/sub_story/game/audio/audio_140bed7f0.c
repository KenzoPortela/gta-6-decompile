#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"

int32_t sub_140bed7f0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 14) {
        v1 = 166;
    } else {
        v1 = *(uint32_u *)(g_146195940 + ((uint64_t)a1 << 2));
    }
    return v1;
}
