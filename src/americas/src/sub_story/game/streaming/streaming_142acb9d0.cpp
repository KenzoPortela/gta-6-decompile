#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb9d0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_141fc2450.h"

void sub_142acb9d0(uint64_t a1, struct class_14632eea0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632eea0_vtbl *)((void *)&g_14632eea0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}
