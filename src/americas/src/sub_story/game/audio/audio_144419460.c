#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144419460.h"
#include "americas/src/sub_story/game/camera/camera_1420e83c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660a730 *sub_144419460(void)
{
    struct class_14660a730 *v1;

    v1 = (struct class_14660a730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660a730;
    }
    return v1;
}
