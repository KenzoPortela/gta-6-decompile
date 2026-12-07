#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dc780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448dc780(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_149fed1aa != 0) {
        v1 = *(uint64_u *)&g_149fed1a0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_149fed19a != 0) {
        v2 = *(uint64_u *)&g_149fed190;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
