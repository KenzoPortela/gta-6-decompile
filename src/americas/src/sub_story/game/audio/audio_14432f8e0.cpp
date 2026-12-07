#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14432f8e0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459471b0.h"

struct class_1465c47b0 *sub_14432f8e0(void)
{
    struct class_1465c47b0 *v1;

    v1 = (struct class_1465c47b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c47b0 *)(v1))->ctor();
    }
    return v1;
}
