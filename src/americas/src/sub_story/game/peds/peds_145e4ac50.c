#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e4ac50.h"
#include "americas/src/sub_story/game/audio/audio_1444021a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146614f90 *sub_145e4ac50(void)
{
    struct class_146614f90 *v1;

    v1 = (struct class_146614f90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146614f90;
        v1->f0x14_64 = 0x3f8147ae00000000;
    }
    return v1;
}
