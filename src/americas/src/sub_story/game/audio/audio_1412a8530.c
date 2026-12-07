#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a8530.h"
#include "americas/src/sub_story/game/network/network_141bfda20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1412a8530(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 0x4120;
    v2 = sub_144e6e9f0(a1);
    sub_141bfda20(v1, a2, a3, a4, v2);
    return;
}
