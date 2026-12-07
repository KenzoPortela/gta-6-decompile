#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a96110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a96110(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147bc7fe0;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        *(uint64_u *)&g_147bc7fe0 = 0;
    }
    return;
}
