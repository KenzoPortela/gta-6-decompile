#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ead370.h"

void *sub_144ead370(uint8_t a1)
{
    uint8_t v1;

    v1 = a1 + 1;
    if (__builtin_expect(!!(v1 > 33), 0)) {
        return NULL;
    }
    return *(ptr_u *)(g_146187838 + ((uint64_t)v1 << 3));
}
