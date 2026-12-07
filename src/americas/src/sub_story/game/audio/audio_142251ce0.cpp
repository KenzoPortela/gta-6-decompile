#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142251ce0.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#include "americas/src/sub_story/game/audio/audio_1422517e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146196140 *sub_142251ce0(struct class_146196140 *a1, uint32_t a2)
{
    ((struct class_146196140 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}
