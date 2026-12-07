#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eeaf00.h"
#include "americas/src/sub_story/game/stats/stats_142044e50.h"
#include "americas/src/sub_story/game/audio/audio_1437114c0.h"

void sub_145eeaf00(uint64_t a1, struct class_1464fc290 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1464fc290;
    }
    return;
}
