#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142078270.h"
#include "americas/src/sub_story/game/audio/audio_1406352c0.h"
#include "americas/src/sub_story/game/audio/audio_140635310.h"

void sub_142078270(uint64_t a1, struct class_14652b778 *a2)
{
    if (a2 != NULL) {
        ((struct class_14652a428 *)((struct class_14652a428 *)a2))->ctor();
        a2->vt = ((struct class_14652b778_vtbl *)((void *)&g_14652b778));
        a2->f0x30_32 = 0;
        a2->f0x38_64 = 0;
    }
    return;
}
