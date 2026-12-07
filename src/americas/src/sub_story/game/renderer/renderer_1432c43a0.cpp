#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c43a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14597f9a0.h"

struct class_1463e5680 *sub_1432c43a0(void)
{
    struct class_1463e5680 *v1;

    v1 = (struct class_1463e5680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e5680 *)(v1))->ctor();
    }
    return v1;
}
