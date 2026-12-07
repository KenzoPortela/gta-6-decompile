#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144608c40.h"
#include "americas/src/sub_story/game/network/network_142103650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c35a0.h"

struct class_146644540 *sub_144608c40(void)
{
    struct class_146644540 *v1;

    v1 = (struct class_146644540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146644540 *)(v1))->ctor();
    }
    return v1;
}
