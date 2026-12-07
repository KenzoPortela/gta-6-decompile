#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d89f20.h"
#include "americas/src/sub_story/game/audio/audio_142047820.h"
#include "americas/src/sub_story/game/audio/audio_14371a600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f74f0 *sub_145d89f20(void)
{
    struct class_1464f74f0 *v1;

    v1 = (struct class_1464f74f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f74f0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
