#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143680930.h"
#include "americas/src/sub_story/game/audio/audio_1412cc490.h"
#include "americas/src/sub_story/game/audio/audio_1412cc4d0.h"
#include "americas/src/sub_story/game/camera/camera_14203f0e0.h"

void sub_143680930(uint64_t a1, struct class_146488870 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484ad0 *)((struct class_146484ad0 *)a2))->ctor();
        a2->vt = ((struct class_146488870_vtbl *)((void *)&g_146488870));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
