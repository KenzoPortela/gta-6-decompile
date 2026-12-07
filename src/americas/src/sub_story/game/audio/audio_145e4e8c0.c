#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4e8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc51b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6760.h"

struct class_146607550 *sub_145e4e8c0(void)
{
    struct class_146607550 *v1;

    v1 = (struct class_146607550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146607550;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
