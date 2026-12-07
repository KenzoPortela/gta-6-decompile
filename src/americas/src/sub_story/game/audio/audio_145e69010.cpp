#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e69010.h"
#include "americas/src/sub_story/game/audio/audio_141cbba10.h"
#include "americas/src/sub_story/game/weapons/weapons_144216a90.h"
#include "americas/src/sub_story/game/audio/audio_144617070.h"

void sub_145e69010(uint64_t a1, struct class_146648cb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466418d0 *)((struct class_1466418d0 *)a2))->ctor();
        a2->vt = ((struct class_146648cb0_vtbl *)((void *)&g_146648cb0));
    }
    return;
}
