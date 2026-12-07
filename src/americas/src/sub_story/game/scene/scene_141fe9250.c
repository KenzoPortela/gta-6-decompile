#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe9250.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a7b60 *sub_141fe9250(void)
{
    struct class_1463a7b60 *v1;

    v1 = (struct class_1463a7b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a7b60;
        v1->f0x8_64 = 0;
        v1->f0xd_64 = 0;
    }
    return v1;
}
