#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb1d0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_141fc21b0.h"

void sub_142acb1d0(uint64_t a1, struct class_14632efa0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632efa0_vtbl *)((void *)&g_14632efa0));
        a2->f0x10_64 = 0;
    }
    return;
}
