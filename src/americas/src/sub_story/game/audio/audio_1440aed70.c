#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aed70.h"
#include "americas/src/sub_story/game/audio/audio_1440ae940.h"

void sub_1440aed70(void)
{
    if (*(uint8_t *)&g_1499a7a30 != 1) {
        return;
    }
    *(uint8_t *)&g_1499a7a30 = 0;
    sub_1440ae940(); return;
}
