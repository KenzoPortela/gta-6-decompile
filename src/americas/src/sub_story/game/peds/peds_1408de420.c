#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408de420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428270.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a760.h"
#include "americas/src/sub_story/game/task/ai_1405e2740.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/audio/audio_141fb4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5cd0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"

int8_t sub_1408de420(void)
{
    sub_1408de430();
    return 1;
}

void sub_1408de430(void)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_14abce284;
    v2 = *(uint32_u *)&g_1476aaacc;
    *(uint8_t *)&g_1476af262 = 1;
    v3 = 1 - v2;
    *(uint32_u *)(g_1476af1f0 + ((uint64_t)v2 << 2)) = v1;
    sub_141fb4f70();
    sub_141fb4f10();
    *(uint32_u *)&g_1476aaacc = v3;
    sub_14043a760();
    sub_1405e2740();
    sub_141fb5cd0();
    if ((uint8_t)sub_140428270() == 0) {
        *(uint32_u *)&g_1476af388 = 1 - *(uint32_u *)&g_1476af388;
    }
    sub_140849e70();
    sub_142e77ef0();
    sub_140fbe6f0(); return;
}
