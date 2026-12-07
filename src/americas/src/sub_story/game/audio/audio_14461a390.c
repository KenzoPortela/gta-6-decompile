#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a390.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14461a390(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149e384d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_149e384e0;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
