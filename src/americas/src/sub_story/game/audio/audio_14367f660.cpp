#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14367f660.h"
#include "americas/src/sub_story/game/audio/audio_1412cc490.h"
#include "americas/src/sub_story/game/audio/audio_1412cc4d0.h"

void sub_14367f660(uint64_t a1, struct class_146488930 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484ad0 *)((struct class_146484ad0 *)a2))->ctor();
        a2->vt = ((struct class_146488930_vtbl *)((void *)&g_146488930));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
