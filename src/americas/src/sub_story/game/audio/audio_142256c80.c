#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142256c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142256c80(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1 - 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    return v1;
}
