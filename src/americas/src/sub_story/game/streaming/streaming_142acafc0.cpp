#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acafc0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_141fc2050.h"

void sub_142acafc0(uint64_t a1, struct class_14632f060 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632f060_vtbl *)((void *)&g_14632f060));
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}
