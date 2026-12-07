#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4e780.h"
#include "americas/src/sub_story/game/network/network_1420e9f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146607af0 *sub_145e4e780(void)
{
    struct class_146607af0 *v1;

    v1 = (struct class_146607af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146607af0;
    }
    return v1;
}
