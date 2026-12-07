#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8810.h"

int32_t sub_1451d8810(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 7) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146682648 + ((uint64_t)v1 << 2));
    }
    return v2;
}
