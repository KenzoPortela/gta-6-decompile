#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9bca0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a6e0.h"
#include "americas/src/sub_story/game/scene/scene_1422ce360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a6fb0 *sub_145c9bca0(void)
{
    struct class_1461a6fb0 *v1;

    v1 = (struct class_1461a6fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6fb0;
    }
    return v1;
}
