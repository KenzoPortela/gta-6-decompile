#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14360a800.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"

void sub_14360a800(uint64_t a1, struct class_146479a30 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464856f0 *)((struct class_1464856f0 *)a2))->ctor();
        a2->vt = ((struct class_146479a30_vtbl *)((void *)&g_146479a30));
    }
    return;
}
