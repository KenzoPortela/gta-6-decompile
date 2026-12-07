#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144047be0.h"
#include "americas/src/sub_story/game/audio/audio_140a30530.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144047be0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14999b0cc = 0;
    v1 = *(uint64_u *)&g_14999b0d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14999b0c8 = 0;
    *(uint64_u *)&g_14999b0d0 = 0;
    return;
}
