#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c92a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/peds/peds_140e49d00.h"
#include "americas/src/sub_story/game/audio/audio_141f8cde0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425c92a0(void)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)&g_14957f178;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14957f1ac = 0;
    v2 = *(uint64_u *)&g_14957f1b0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14957f1a8 = 0;
    *(uint64_u *)&g_14957f1b0 = 0;
    *(uint32_u *)&g_14957f19c = 0;
    v3 = *(uint64_u *)&g_14957f1a0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14957f198 = 0;
    *(uint64_u *)&g_14957f1a0 = 0;
    *(uint32_u *)&g_14957f18c = 0;
    v4 = *(uint64_u *)&g_14957f190;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14957f188 = 0;
    *(uint64_u *)&g_14957f190 = 0;
    return;
}
