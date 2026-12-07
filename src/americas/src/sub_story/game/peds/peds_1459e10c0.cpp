#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e10c0.h"
#include "americas/src/sub_story/game/audio/audio_141cbba10.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/audio/audio_144616ee0.h"

void sub_1459e10c0(uint64_t a1, struct class_146648cd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466418d0 *)((struct class_1466418d0 *)a2))->ctor();
        a2->vt = ((struct class_146648cd0_vtbl *)((void *)&g_146648cd0));
    }
    return;
}
