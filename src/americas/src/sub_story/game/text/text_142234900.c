#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142234900.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_142234970.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_142234900(void)
{
    uint32_t v1;

    sub_140004b40(&g_147451410);
    sub_1406291f0();
    *(ptr_u *)&g_147451390 = (void *)sub_142234970;
    *(uint16_u *)&g_14745139c = 4096;
    *(uint32_u *)&g_147451398 = 0;
    *(uint8_t *)&g_14745139c = 6;
    *(ptr_u *)&g_1474513b0 = (void *)&g_147451400;
    v1 = atomic_add32((uint64_t)&g_147451400, 1);
    sub_1450f6bb0(&g_147451390);
    sub_144d9dab0(&g_147451410); return;
}
