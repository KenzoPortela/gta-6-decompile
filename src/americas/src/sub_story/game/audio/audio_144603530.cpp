#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144603530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a0abd0.h"

struct class_146646120 *sub_144603530(void)
{
    struct class_146646120 *v1;

    v1 = (struct class_146646120 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146646120 *)(v1))->ctor();
    }
    return v1;
}
