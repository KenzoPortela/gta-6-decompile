#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264b850.h"
#include "americas/src/sub_story/game/audio/audio_141168770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14264b850(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149dc6240;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    *(uint64_u *)&g_149dc6240 = 0;
    return;
}
