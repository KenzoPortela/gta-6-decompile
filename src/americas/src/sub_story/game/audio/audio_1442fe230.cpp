#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442fe230.h"
#include "americas/src/sub_story/game/network/network_141a5bf90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b6f20.h"

struct class_1465c9a10 *sub_1442fe230(void)
{
    struct class_1465c9a10 *v1;

    v1 = (struct class_1465c9a10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9a10 *)(v1))->ctor();
    }
    return v1;
}
