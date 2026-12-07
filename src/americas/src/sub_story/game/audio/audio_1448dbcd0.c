#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dbcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448dbcd0(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_149fecc5a != 0) {
        v1 = *(uint64_u *)&g_149fecc50;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_149fecc4a != 0) {
        v2 = *(uint64_u *)&g_149fecc40;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
