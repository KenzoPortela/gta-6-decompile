#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14224dc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b060.h"

void sub_14224dc90(uint64_t a1, struct class_14619a160 *a2)
{
    if (a2 != NULL) {
        ((struct class_146196a10 *)((struct class_146196a10 *)a2))->ctor(2, 3);
        a2->vt = ((struct class_14619a160_vtbl *)((void *)&g_14619a160));
    }
    return;
}
