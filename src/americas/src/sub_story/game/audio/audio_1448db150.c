#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448db150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448db150(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_149fec692 != 0) {
        v1 = *(uint64_u *)&g_149fec688;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_149fec682 != 0) {
        v2 = *(uint64_u *)&g_149fec678;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
