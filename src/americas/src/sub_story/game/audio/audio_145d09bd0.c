#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09bd0.h"
#include "americas/src/sub_story/game/task/ai_14204beb0.h"
#include "americas/src/sub_story/game/task/ai_142ce9930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146358c60 *sub_145d09bd0(void)
{
    struct class_146358c60 *v1;

    v1 = (struct class_146358c60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146358c60;
    }
    return v1;
}
