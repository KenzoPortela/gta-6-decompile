#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e692a0.h"
#include "americas/src/sub_story/game/audio/audio_1446195a0.h"
#include "americas/src/sub_story/game/audio/audio_1446195e0.h"
#include "americas/src/sub_story/game/text/text_1457e48c0.h"

void sub_145e692a0(uint64_t a1, struct class_146648ad0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146640590 *)((struct class_146640590 *)a2))->ctor();
        a2->vt = ((struct class_146648ad0_vtbl *)((void *)&g_146648ad0));
    }
    return;
}
