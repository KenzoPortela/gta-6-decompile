#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"

void *sub_144d9fb90(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return NULL;
    }
    return a2 + ((uint64_t)a3 << 4);
}
