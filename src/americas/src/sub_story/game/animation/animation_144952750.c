#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144952750.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14669ff80 *sub_144952750(void)
{
    struct class_14669ff80 *v1;

    v1 = (struct class_14669ff80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669ff80;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}
