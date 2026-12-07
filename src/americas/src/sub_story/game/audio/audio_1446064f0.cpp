#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446064f0.h"
#include "americas/src/sub_story/game/scene/scene_142102ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b73f0.h"

struct class_1466452c0 *sub_1446064f0(void)
{
    struct class_1466452c0 *v1;

    v1 = (struct class_1466452c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466452c0 *)(v1))->ctor();
    }
    return v1;
}
