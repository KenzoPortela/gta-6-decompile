#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2540.h"
#include "americas/src/sub_story/game/audio/audio_1400175a0.h"
#include "americas/src/sub_story/game/peds/peds_14042e750.h"

void sub_1425a2540(void)
{
    uint32_t v1, v2;

    if (*(uint32_u *)&g_14ab73a90 != 0) {
        v1 = 0;
        do {
            sub_1400175a0(v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < *(uint32_u *)&g_14ab73a90);
    }
    return;
}
