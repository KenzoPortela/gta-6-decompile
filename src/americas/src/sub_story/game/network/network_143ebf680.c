#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebf680.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_1420a1aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_143ebf680(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1498fa198 != 0) {
        v1 = *(uint64_u *)&g_1498fa188;
        if (v1 != 0) {
            sub_140093420(sub_144fc99c0(0, 0), v1); return;
        }
    }
    return;
}
