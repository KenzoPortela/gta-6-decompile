#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141168470.h"

int8_t sub_141168470(void)
{
    if (*(uint8_t *)&g_1498c1931 == 0) {
        *(uint8_t *)&g_1498c1930 = 0;
        *(uint8_t *)&g_1498c1931 = 1;
    }
    return *(uint8_t *)&g_1498c1930 != 0;
}
