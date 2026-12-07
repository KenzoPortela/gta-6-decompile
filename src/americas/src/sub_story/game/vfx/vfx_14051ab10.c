#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab10.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_142009510.h"

int32_t sub_14051ab10(void)
{
    if (*(uint8_t *)&g_149a62df8 == 1) {
        return sub_14051ab20();
    }
    return 0;
}

int8_t sub_14051ab20(void)
{
    uint8_t local_9[1];
    uint8_t local_8[8];

    return sub_142009510(local_8, local_9);
}
