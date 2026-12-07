#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14360a500.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"

void sub_14360a500(uint64_t a1, struct class_146479a60 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464856a0 *)((struct class_1464856a0 *)a2))->ctor();
        a2->vt = ((struct class_146479a60_vtbl *)((void *)&g_146479a60));
    }
    return;
}
