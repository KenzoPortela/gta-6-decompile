#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460eb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12770.h"

struct class_146643310 *sub_14460eb10(void)
{
    struct class_146643310 *v1;

    v1 = (struct class_146643310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146643310 *)(v1))->ctor();
    }
    return v1;
}
