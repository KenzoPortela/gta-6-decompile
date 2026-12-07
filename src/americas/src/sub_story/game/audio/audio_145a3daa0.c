#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3daa0.h"

int32_t sub_145a3daa0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 26) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)(g_1466c8228 + ((uint64_t)v1 << 2));
    }
    return v2;
}
