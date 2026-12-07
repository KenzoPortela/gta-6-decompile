#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d89e20.h"
#include "americas/src/sub_story/game/task/ai_140c4c730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f7670 *sub_145d89e20(void)
{
    struct class_1464f7670 *v1;

    v1 = (struct class_1464f7670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f7670;
    }
    return v1;
}
