#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44ed0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a777d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ce90.h"

void sub_142a44ed0(uint64_t a1, struct class_146316bd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630fb60 *)((struct class_14630fb60 *)a2))->ctor_2();
        a2->vt = ((struct class_146316bd0_vtbl *)((void *)&g_146316bd0));
        a2->f0x8_64 = (uint64_t)&g_146316bb8;
    }
    return;
}
