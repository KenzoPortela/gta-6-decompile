#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d8a8d0.h"
#include "americas/src/sub_story/game/animation/animation_142048a00.h"
#include "americas/src/sub_story/game/audio/audio_143721fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f4490 *sub_145d8a8d0(void)
{
    struct class_1464f4490 *v1;

    v1 = (struct class_1464f4490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f4490;
    }
    return v1;
}
