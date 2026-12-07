#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96260.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"

void sub_143e96260(uint8_t a1)
{
    *(uint8_t *)&g_14a1e8940 = (a1 << 6) | (*(uint8_t *)&g_14a1e8940 & 0xbf);
    return;
}
