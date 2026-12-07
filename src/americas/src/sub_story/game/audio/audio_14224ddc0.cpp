#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14224ddc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b060.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68df0.h"

void sub_14224ddc0(uint64_t a1, struct class_14619a080 *a2)
{
    if (a2 != NULL) {
        ((struct class_146196a10 *)((struct class_146196a10 *)a2))->ctor(2, 3);
        a2->vt = ((struct class_14619a080_vtbl *)((void *)&g_14619a080));
    }
    return;
}
