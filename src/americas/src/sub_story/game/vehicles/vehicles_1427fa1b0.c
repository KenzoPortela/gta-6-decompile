#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa1b0.h"
#include "americas/src/sub_story/game/audio/audio_14101df80.h"
#include "americas/src/sub_story/game/audio/audio_14156e140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fa1b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478b0584 = 0;
    v1 = *(uint64_u *)&g_1478b0588;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478b0580 = 0;
    *(uint64_u *)&g_1478b0588 = 0;
    return;
}
