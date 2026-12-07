#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9bcd0.h"
#include "americas/src/sub_story/game/scene/scene_1422ce380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a6f60 *sub_145c9bcd0(void)
{
    struct class_1461a6f60 *v1;

    v1 = (struct class_1461a6f60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6f60;
    }
    return v1;
}
