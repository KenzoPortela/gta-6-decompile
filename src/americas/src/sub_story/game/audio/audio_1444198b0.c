#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444198b0.h"
#include "americas/src/sub_story/game/camera/camera_1420e8560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660a4f0 *sub_1444198b0(void)
{
    struct class_14660a4f0 *v1;

    v1 = (struct class_14660a4f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660a4f0;
        v1->f0x14_64 = 0;
        v1->f0x1c_32 = 0;
    }
    return v1;
}
