#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235c110.h"
#include "americas/src/sub_story/game/peds/peds_140432210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/script/script_14089a1c0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/physics/physics_140c572c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddd320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14235c110(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint32_u *)&g_14a4a0434 = 0;
    v1 = *(uint64_u *)&g_14a4a0438;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a4a0430 = 0;
    *(uint64_u *)&g_14a4a0438 = 0;
    *(uint32_u *)&g_14a4a0424 = 0;
    v2 = *(uint64_u *)&g_14a4a0428;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a4a0420 = 0;
    *(uint64_u *)&g_14a4a0428 = 0;
    *(uint32_u *)&g_14a4a040c = 0;
    v3 = *(uint64_u *)&g_14a4a0410;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14a4a0408 = 0;
    *(uint64_u *)&g_14a4a0410 = 0;
    *(uint32_u *)&g_14a4a03f4 = 0;
    v4 = *(uint64_u *)&g_14a4a03f8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14a4a03f0 = 0;
    *(uint64_u *)&g_14a4a03f8 = 0;
    return;
}
