#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443c7a20.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443c7a20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149c60e18;
    *(uint64_u *)&g_149c60e18 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149c60e18 = 0;
    return;
}
