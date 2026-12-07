#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c3020.h"
#include "americas/src/sub_story/game/audio/audio_14181b110.h"
#include "americas/src/sub_story/game/audio/audio_14430b030.h"
#include "americas/src/sub_story/game/renderer/renderer_1459c3050.h"

void sub_1459c3020(uint64_t a1, struct class_1465d4350 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465c9020 *)((struct class_1465c9020 *)a2))->ctor();
        a2->vt = ((struct class_1465d4350_vtbl *)((void *)&g_1465d4350));
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}
