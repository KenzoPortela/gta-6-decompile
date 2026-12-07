#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe9210.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aa7e0 *sub_141fe9210(void)
{
    struct class_1463aa7e0 *v1;

    v1 = (struct class_1463aa7e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463aa7e0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x18_8 = 0;
    }
    return v1;
}
