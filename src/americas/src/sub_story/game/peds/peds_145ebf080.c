#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ebf080.h"
#include "americas/src/sub_story/game/audio/audio_1404ffca0.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"

void sub_145ebf080(void)
{
    uint32_t v1;

    *(uint32_u *)&g_147bb9730 = ~*(uint32_u *)&g_147bb9730 & 0x12;
    v1 = ~*(uint32_u *)&g_147bb9734 & 0xd;
    *(uint32_u *)&g_147bb9734 = v1;
    return;
}
