#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144348d60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"
#include "americas/src/sub_story/game/system/system_141c7b5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9160 *sub_144348d60(void)
{
    struct class_1465e9160 *v1;

    v1 = (struct class_1465e9160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        ((struct class_1465e78a0 *)((struct class_1465e78a0 *)((uint64_t)v1 + 8)))->ctor();
        v1->vt = ((struct class_1465e9160_vtbl *)((void *)&g_1465e9160));
        v1->f0x50_64 = (uint64_t)&g_146723b00;
        v1->f0x60_64 = 8;
    }
    return v1;
}
