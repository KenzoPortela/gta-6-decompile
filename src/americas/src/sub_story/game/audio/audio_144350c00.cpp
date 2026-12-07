#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144350c00.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"
#include "americas/src/sub_story/game/audio/audio_144350bc0.h"

void sub_144350c00(uint64_t a1, struct class_1465e9180 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7900 *)((struct class_1465e7900 *)a2))->ctor();
        a2->vt = ((struct class_1465e9180_vtbl *)((void *)&g_1465e9180));
    }
    return;
}
