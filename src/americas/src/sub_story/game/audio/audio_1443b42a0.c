#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b42a0.h"
#include "americas/src/sub_story/game/audio/audio_14061ca80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443b42a0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149c37798 == 1) {
        v1 = *(uint64_u *)&g_149c37788;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
