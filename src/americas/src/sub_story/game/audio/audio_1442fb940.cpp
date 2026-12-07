#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442fb940.h"
#include "americas/src/sub_story/game/animation/animation_1420c26b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1daf0.h"

struct class_1465c9da0 *sub_1442fb940(void)
{
    struct class_1465c9da0 *v1;

    v1 = (struct class_1465c9da0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9da0 *)(v1))->ctor();
    }
    return v1;
}
