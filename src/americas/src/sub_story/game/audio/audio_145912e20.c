#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145912e20.h"

void sub_145912e20(void)
{
    if (*(uint8_t *)&g_149ab1c04 == 0) {
        sub_145912e30(); return;
    }
    return;
}

void sub_145912e30(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149ab1c04 == 0), 1)) {
        *(uint8_t *)&g_149ab1c04 = 1;
    }
    return;
}
