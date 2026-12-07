#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144284230.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144284230(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149a631fc = 0;
    v1 = *(uint64_u *)&g_149a63200;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a631f8 = 0;
    *(uint64_u *)&g_149a63200 = 0;
    return;
}
