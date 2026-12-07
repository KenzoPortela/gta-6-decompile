#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144048800.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144048800(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14999e594 = 0;
    v1 = *(uint64_u *)&g_14999e598;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14999e590 = 0;
    *(uint64_u *)&g_14999e598 = 0;
    return;
}
