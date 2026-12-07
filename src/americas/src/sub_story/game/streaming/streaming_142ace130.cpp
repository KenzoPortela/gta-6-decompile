#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace130.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/system/system_141fc25d0.h"

void sub_142ace130(uint64_t a1, struct class_14632eb20 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632eb20_vtbl *)((void *)&g_14632eb20));
        a2->f0x10_32 = 0;
    }
    return;
}
