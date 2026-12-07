#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144349800.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/system/system_141c7b5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146723b00 *sub_144349800(void)
{
    struct class_146723b00 *v1;

    v1 = (struct class_146723b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146723b00;
        v1->f0x10_64 = 8;
    }
    return v1;
}
