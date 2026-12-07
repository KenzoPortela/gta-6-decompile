#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9c000.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/scene/scene_1422d13d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a63d0 *sub_145c9c000(void)
{
    struct class_1461a63d0 *v1;

    v1 = (struct class_1461a63d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a63d0;
    }
    return v1;
}
