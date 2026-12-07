#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146343220 *sub_142c29fa0(void)
{
    struct class_146343220 *v1;

    v1 = (struct class_146343220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146343220;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
    }
    return v1;
}
