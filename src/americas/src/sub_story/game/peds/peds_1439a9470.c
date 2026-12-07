#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a9470.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_1439a9470(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144e59150(a1) + 20;
    v2 = atomic_and32(v1, 0xfffffffd);
    return;
}
