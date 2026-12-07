#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ac7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1da0.h"
#include "americas/src/sub_story/game/task/ai_142670f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433ac7e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14875b6c4 = 0;
    v1 = *(uint64_u *)&g_14875b6c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14875b6c0 = 0;
    *(uint64_u *)&g_14875b6c8 = 0;
    return;
}
