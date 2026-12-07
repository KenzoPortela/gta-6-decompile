#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432eb8b0.h"

void *sub_1432eb8b0(void *a1)
{
    return (void *)(sub_1432eb8d0(a1) + 16);
}

uint64_t sub_1432eb8d0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xce47c434)   != 0 ? (uint64_t)a1 : 0;
}
