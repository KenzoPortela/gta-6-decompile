#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d08c30.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/audio/audio_142ce0720.h"

void sub_145d08c30(uint64_t a1, struct class_14635c6d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_14635c6d0_vtbl *)((void *)&g_14635c6d0));
        a2->f0x20_16 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}
