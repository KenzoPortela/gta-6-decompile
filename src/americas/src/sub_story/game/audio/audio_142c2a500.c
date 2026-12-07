#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2a500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146343130 *sub_142c2a500(void)
{
    struct class_146343130 *v1;

    v1 = (struct class_146343130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146343130;
        v1->f0x8_32 = 0;
        v1->f0x14_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return v1;
}
