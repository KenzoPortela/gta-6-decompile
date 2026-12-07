#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa300.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fa300(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1478b0b80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1478b0b80 = 0;
    sub_14257f370(&g_1478b0b70); return;
}
