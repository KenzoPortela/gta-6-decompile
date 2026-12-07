#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbab20.h"

uint64_t sub_141cbab20(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = 0x1f9cdc;
    } else {
        v2 = *(uint32_u *)(g_14633decc + ((uint64_t)v1 << 2));
    }
    return v2;
}
