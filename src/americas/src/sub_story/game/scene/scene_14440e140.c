#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14440e140.h"
#include "americas/src/sub_story/game/audio/audio_1420e5f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660ef30 *sub_14440e140(void)
{
    struct class_14660ef30 *v1;

    v1 = (struct class_14660ef30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660ef30;
    }
    return v1;
}
