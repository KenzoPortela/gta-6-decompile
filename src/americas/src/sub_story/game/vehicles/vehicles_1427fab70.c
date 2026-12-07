#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fab70.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fab70(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1478b2218 != 0) {
        v1 = *(uint64_u *)&g_1478b2208;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
