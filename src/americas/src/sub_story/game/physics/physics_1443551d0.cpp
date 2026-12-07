#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443551d0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

void sub_1443551d0(uint64_t a1, struct class_14669b6b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
        a2->f0x10_32 = 1;
        a2->vt = ((struct class_14669b6b0_vtbl *)((void *)&g_14669b6b0));
    }
    return;
}
