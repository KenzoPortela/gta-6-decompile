#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144603130.h"
#include "americas/src/sub_story/game/network/network_142102850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c3360.h"

struct class_146646420 *sub_144603130(void)
{
    struct class_146646420 *v1;

    v1 = (struct class_146646420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146646420 *)(v1))->ctor();
    }
    return v1;
}
