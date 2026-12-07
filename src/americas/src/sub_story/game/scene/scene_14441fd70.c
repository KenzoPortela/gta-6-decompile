#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14441fd70.h"
#include "americas/src/sub_story/game/audio/audio_1420ea820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466073d0 *sub_14441fd70(void)
{
    struct class_1466073d0 *v1;

    v1 = (struct class_1466073d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1466073d0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
