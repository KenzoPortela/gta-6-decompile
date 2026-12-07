#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145930110.h"
#include "americas/src/sub_story/game/audio/audio_1446192f0.h"
#include "americas/src/sub_story/game/animation/animation_145930140.h"

void sub_145930110(uint64_t a1, struct class_146648b20 *a2)
{
    if (a2 != NULL) {
        ((struct class_146640600 *)((struct class_146640600 *)a2))->ctor();
        a2->vt = ((struct class_146648b20_vtbl *)((void *)&g_146648b20));
    }
    return;
}
