#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143606d90.h"
#include "americas/src/sub_story/game/stats/stats_141cc6510.h"

void sub_143606d90(uint64_t a1, struct class_146479f50 *a2)
{
    if (a2 != NULL) {
        ((struct class_146485600 *)((struct class_146485600 *)a2))->ctor();
        a2->vt = ((struct class_146479f50_vtbl *)((void *)&g_146479f50));
    }
    return;
}
