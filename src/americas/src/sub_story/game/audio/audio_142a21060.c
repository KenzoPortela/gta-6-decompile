#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a21060.h"
#include "americas/src/sub_story/game/control/control_141a1ce50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a21060(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147bc67f2 != 0) {
        v1 = *(uint64_u *)&g_147bc67e8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
