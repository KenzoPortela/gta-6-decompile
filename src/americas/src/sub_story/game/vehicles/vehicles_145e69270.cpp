#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e69270.h"
#include "americas/src/sub_story/game/audio/audio_1446194c0.h"
#include "americas/src/sub_story/game/audio/audio_1458b60c0.h"

void sub_145e69270(uint64_t a1, struct class_146648af0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466405d0 *)((struct class_1466405d0 *)a2))->ctor();
        a2->vt = ((struct class_146648af0_vtbl *)((void *)&g_146648af0));
    }
    return;
}
