#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9bd90.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a710.h"
#include "americas/src/sub_story/game/scene/scene_1422ce410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a6e20 *sub_145c9bd90(void)
{
    struct class_1461a6e20 *v1;

    v1 = (struct class_1461a6e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6e20;
    }
    return v1;
}
