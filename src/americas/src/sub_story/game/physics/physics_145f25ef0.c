#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f25ef0.h"
#include "americas/src/sub_story/game/audio/audio_14460a8d0.h"

void sub_145f25ef0(uint64_t a1, struct class_14664d7d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664d7d0;
    }
    return;
}
