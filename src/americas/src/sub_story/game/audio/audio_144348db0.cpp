#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144348db0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"
#include "americas/src/sub_story/game/system/system_141c7b5f0.h"

void sub_144348db0(uint64_t a1, struct class_1465e9160 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e78a0 *)((struct class_1465e78a0 *)((uint64_t)a2 + 8)))->ctor();
        a2->vt = ((struct class_1465e9160_vtbl *)((void *)&g_1465e9160));
        a2->f0x50_64 = (uint64_t)&g_146723b00;
        a2->f0x60_64 = 8;
    }
    return;
}
