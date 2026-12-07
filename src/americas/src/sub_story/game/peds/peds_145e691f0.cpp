#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e691f0.h"
#include "americas/src/sub_story/game/camera/camera_140d9d290.h"
#include "americas/src/sub_story/game/audio/audio_144618e20.h"
#include "americas/src/sub_story/game/audio/audio_144618ea0.h"
#include "americas/src/sub_story/game/audio/audio_1458f7010.h"

void sub_145e691f0(uint64_t a1, struct class_146648b30 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466406a0 *)((struct class_1466406a0 *)a2))->ctor();
        a2->vt = ((struct class_146648b30_vtbl *)((void *)&g_146648b30));
    }
    return;
}
