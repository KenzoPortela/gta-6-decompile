#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d098d0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/stats/stats_142ce7170.h"

void sub_145d098d0(uint64_t a1, struct class_146359f50 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_146359f50_vtbl *)((void *)&g_146359f50));
        a2->f0x20_32 = 0;
    }
    return;
}
