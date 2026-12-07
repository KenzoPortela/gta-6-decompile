#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432be9c0.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432be9c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485625b4 = 0;
    v1 = *(uint64_u *)&g_1485625b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485625b0 = 0;
    *(uint64_u *)&g_1485625b8 = 0;
    return;
}
