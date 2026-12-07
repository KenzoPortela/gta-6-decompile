#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14360ab10.h"
#include "americas/src/sub_story/game/animation/animation_14110e4a0.h"
#include "americas/src/sub_story/game/audio/audio_141a43a30.h"

void sub_14360ab10(uint64_t a1, struct class_146479a00 *a2)
{
    if (a2 != NULL) {
        ((struct class_146479940 *)((struct class_146479940 *)a2))->ctor();
        a2->f0x78_32 = 0;
        a2->vt = ((struct class_146479a00_vtbl *)((void *)&g_146479a00));
    }
    return;
}
