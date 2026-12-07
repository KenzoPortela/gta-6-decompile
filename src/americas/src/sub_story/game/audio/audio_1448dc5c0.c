#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dc5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448dc5c0(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_149fecf9a != 0) {
        v1 = *(uint64_u *)&g_149fecf90;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_149fecf8a != 0) {
        v2 = *(uint64_u *)&g_149fecf80;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
