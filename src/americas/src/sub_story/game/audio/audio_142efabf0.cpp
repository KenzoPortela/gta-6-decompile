#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efabf0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1414ead30.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

void sub_142efabf0(uint64_t a1, struct class_1463ade30 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a25f0 *)((struct class_1463a25f0 *)a2))->ctor();
        a2->vt = ((struct class_1463ade30_vtbl *)((void *)&g_1463ade30));
        a2->f0x48_64 = 0;
    }
    return;
}
