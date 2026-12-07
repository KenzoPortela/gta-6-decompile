#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e5a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146621430 *sub_1443e5a90(void)
{
    struct class_146621430 *v1;

    v1 = (struct class_146621430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146621430;
    }
    return v1;
}
