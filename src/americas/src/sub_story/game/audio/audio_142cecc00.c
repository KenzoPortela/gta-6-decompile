#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cecc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146356500 *sub_142cecc00(void)
{
    struct class_146356500 *v1;

    v1 = (struct class_146356500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146356500;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
