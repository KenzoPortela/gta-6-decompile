#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eeaf80.h"
#include "americas/src/sub_story/game/stats/stats_1404e25e0.h"
#include "americas/src/sub_story/game/audio/audio_145d88320.h"

void sub_145eeaf80(uint64_t a1, struct class_1464fc0b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1464fc0b0;
    }
    return;
}
