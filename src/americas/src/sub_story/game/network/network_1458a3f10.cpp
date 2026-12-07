#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a3f10.h"
#include "americas/src/sub_story/game/audio/audio_144619130.h"
#include "americas/src/sub_story/game/network/network_1458a3f40.h"

void sub_1458a3f10(uint64_t a1, struct class_146648b10 *a2)
{
    if (a2 != NULL) {
        ((struct class_146640658 *)((struct class_146640658 *)a2))->ctor();
        a2->vt = ((struct class_146648b10_vtbl *)((void *)&g_146648b10));
    }
    return;
}
