#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142be8720.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_14172f710.h"
#include "americas/src/sub_story/game/task/ai_14172f750.h"

void sub_142be8720(uint64_t a1, struct class_146340920 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633fa80 *)((struct class_14633fa80 *)a2))->ctor();
        a2->vt = ((struct class_146340920_vtbl *)((void *)&g_146340920));
    }
    return;
}
