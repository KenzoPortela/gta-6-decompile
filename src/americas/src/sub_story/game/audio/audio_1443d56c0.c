#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d56c0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443d56c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149ce1dc4 = 0;
    v1 = *(uint64_u *)&g_149ce1dc8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149ce1dc0 = 0;
    *(uint64_u *)&g_149ce1dc8 = 0;
    return;
}
