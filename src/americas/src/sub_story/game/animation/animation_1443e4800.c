#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443e4800.h"
#include "americas/src/sub_story/game/audio/audio_1420dc610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146621e50 *sub_1443e4800(void)
{
    struct class_146621e50 *v1;

    v1 = (struct class_146621e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146621e50;
    }
    return v1;
}
