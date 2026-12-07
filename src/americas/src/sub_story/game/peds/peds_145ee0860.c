#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ee0860.h"
#include "americas/src/sub_story/game/audio/audio_14363da70.h"

void sub_145ee0860(uint64_t a1, struct class_1464841f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = (void *)&g_1464841f0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
