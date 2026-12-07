#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3be40.h"

struct class_146641600 *sub_144617c90(void)
{
    struct class_146641600 *v1;

    v1 = (struct class_146641600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146641600 *)(v1))->ctor();
    }
    return v1;
}
