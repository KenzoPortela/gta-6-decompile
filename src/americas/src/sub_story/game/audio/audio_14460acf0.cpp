#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460acf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141289f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7720.h"

struct class_1466440c0 *sub_14460acf0(void)
{
    struct class_1466440c0 *v1;

    v1 = (struct class_1466440c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466440c0 *)(v1))->ctor();
    }
    return v1;
}
