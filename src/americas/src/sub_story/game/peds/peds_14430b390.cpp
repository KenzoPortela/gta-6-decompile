#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430b390.h"
#include "americas/src/sub_story/game/audio/audio_14181b110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1459c3050.h"

struct class_1465c9020 *sub_14430b390(void)
{
    struct class_1465c9020 *v1;

    v1 = (struct class_1465c9020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9020 *)(v1))->ctor();
    }
    return v1;
}
