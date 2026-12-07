#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144db8680.h"
#include "americas/src/sub_story/game/audio/audio_14439e080.h"

void *sub_144db8680(uint32_t a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 <= a3), 1)) {
        return (void *)&g_149ab1c38;
    }
    return a2 + (uint64_t)a3 * 48;
}
