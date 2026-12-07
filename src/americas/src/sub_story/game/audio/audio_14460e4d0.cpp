#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460e4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14060eca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c3620.h"

struct class_1466434f0 *sub_14460e4d0(void)
{
    struct class_1466434f0 *v1;

    v1 = (struct class_1466434f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466434f0 *)(v1))->ctor();
    }
    return v1;
}
