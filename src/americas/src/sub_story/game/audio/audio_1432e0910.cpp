#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432e0910.h"
#include "americas/src/sub_story/game/audio/audio_1413504d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c2a90.h"

struct class_1463e10a0 *sub_1432e0910(void)
{
    struct class_1463e10a0 *v1;

    v1 = (struct class_1463e10a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e10a0 *)(v1))->ctor();
    }
    return v1;
}
