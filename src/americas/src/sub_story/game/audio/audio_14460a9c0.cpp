#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460a9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b76f0.h"

struct class_146644180 *sub_14460a9c0(void)
{
    struct class_146644180 *v1;

    v1 = (struct class_146644180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146644180 *)(v1))->ctor();
    }
    return v1;
}
