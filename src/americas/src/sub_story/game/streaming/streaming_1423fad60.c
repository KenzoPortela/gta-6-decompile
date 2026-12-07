#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fad60.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423fad60(void)
{
    uint64_t v1, v2;

    sub_14259ed20(&g_1475a09d0);
    *(uint32_u *)&g_1475a09c4 = 0;
    v1 = *(uint64_u *)&g_1475a09c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1475a09c0 = 0;
    *(uint64_u *)&g_1475a09c8 = 0;
    sub_14259ed20(&g_1475a09b0);
    *(uint32_u *)&g_1475a09a4 = 0;
    v2 = *(uint64_u *)&g_1475a09a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1475a09a0 = 0;
    *(uint64_u *)&g_1475a09a8 = 0;
    return;
}
