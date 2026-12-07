#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d948b0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1ab0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_145d948b0(uint64_t a1, struct class_14650a5d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)a2))->ctor();
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_14650a5d0_vtbl *)((void *)&g_14650a5d0));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}
