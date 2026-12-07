#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e952a0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"

void sub_143e952a0(uint8_t a1)
{
    *(uint8_t *)&g_14a1e8940 = (a1 << 7) | (*(uint8_t *)&g_14a1e8940 & 0x7f);
    return;
}
