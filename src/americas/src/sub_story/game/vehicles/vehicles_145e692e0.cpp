#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e692e0.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_14461a060.h"

void sub_145e692e0(uint64_t a1, struct class_146648ab0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146640048 *)((struct class_146640048 *)a2))->ctor();
        a2->vt = ((struct class_146648ab0_vtbl *)((void *)&g_146648ab0));
    }
    return;
}
