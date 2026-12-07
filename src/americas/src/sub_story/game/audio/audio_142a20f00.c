#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a20f00.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/frontend/frontend_140a31520.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142991dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a20f00(uint32_t a1)
{
    uint64_t v1, v2, v3, v4;

    if (a1 != 1) {
        return;
    }
    sub_14087d240(&g_147bc5d00);
    sub_142992790();
    v1 = *(uint64_u *)&g_147bc5d18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bc5d18 = 0;
    *(uint32_u *)&g_147bc5d10 = 0;
    sub_14087d240(&g_147bc5d20);
    sub_1429920a0();
    v2 = *(uint64_u *)&g_147bc5d48;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147bc5d48 = 0;
    *(uint32_u *)&g_147bc5d40 = 0;
    sub_142991f10();
    v3 = *(uint64_u *)&g_147bc5d58;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147bc5d58 = 0;
    *(uint32_u *)&g_147bc5d50 = 0;
    sub_142992340();
    v4 = *(uint64_u *)&g_147bc5d38;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147bc5d38 = 0;
    *(uint32_u *)&g_147bc5d30 = 0;
    return;
}
