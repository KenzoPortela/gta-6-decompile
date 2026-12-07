#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"

void *sub_144d9f6a0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 0xfffe), 1)) {
        return NULL;
    }
    return a1 + ((uint64_t)(a2 << 8) << 2);
}
