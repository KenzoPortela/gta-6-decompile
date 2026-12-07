#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433dcda0.h"
#include "americas/src/sub_story/game/frontend/frontend_1413907e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae300.h"

struct class_1463fe820 *sub_1433dcda0(void)
{
    struct class_1463fe820 *v1;

    v1 = (struct class_1463fe820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463fe820 *)(v1))->ctor_2();
    }
    return v1;
}
