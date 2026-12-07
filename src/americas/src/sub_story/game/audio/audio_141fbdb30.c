#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbdb30.h"
#include "americas/src/sub_story/game/scene/scene_141558fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319e90 *sub_141fbdb30(void)
{
    struct class_146319e90 *v1;

    v1 = (struct class_146319e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319e90;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x18_8 = 0;
    }
    return v1;
}
